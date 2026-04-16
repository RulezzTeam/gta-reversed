# Function: `TestForStandUp`

> **Qualified Name:** `CTaskSimpleClimb::TestForStandUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x748c88` |
| **Signature** | `bool TestForStandUp(CTaskSimpleClimb * this, CPed * pPed, CVector * vecHoldPos, float fHoldHeading)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x748c88` .. `0x748d3b` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3096
DWARF DIE: ffd6ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TestForStandUp(CTaskSimpleClimb * this, CPed * pPed, CVector * vecHoldPos, float fHoldHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x748c88
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: bool TestForStandUp(CTaskSimpleClimb * this, CPed * pPed, CVector * vecHoldPos, float fHoldHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ScanToGrab @ 0x749244 | CTaskSimpleClimb
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3096
   DWARF DIE: ffd6ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TestForStandUp(CTaskSimpleClimb * this, CPed * pPed, CVector *
   vecHoldPos, float fHoldHeading) */

bool __thiscall
CTaskSimpleClimb::TestForStandUp
          (CTaskSimpleClimb *this,CPed *pPed,CVector *vecHoldPos,float fHoldHeading)

{
  float fVar1;
  CEntity *pCVar2;
  float fVar3;
  RwV3d local_50;
  CVector CStack_40;
  uint8 auStack_18 [4];
  float fStack_14;
  
                    /* Unresolved local var: CVector vecTargetPos@[???]
                       Unresolved local var: uint8 nTemp@[???]
                       Unresolved local var: float fTemp@[???]
                       Unresolved local var: CVector vecTemp@[???] */
  local_50.x = (vecHoldPos->super_RwV3d).x;
  local_50.y = (vecHoldPos->super_RwV3d).y;
  local_50.z = (vecHoldPos->super_RwV3d).z;
  fVar3 = sinf(fHoldHeading);
  fVar1 = ms_fAtEdgeOffsetHorz;
  local_50.x = local_50.x - ms_fAtEdgeOffsetHorz * fVar3;
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(fHoldHeading);
  local_50.y = local_50.y + fVar1 * fVar3;
  local_50.z = ms_fAtEdgeOffsetVert + local_50.z;
  pCVar2 = ScanToGrab(pPed,&CStack_40,&fStack_14,auStack_18,false,true,false,(CVector *)&local_50);
  return pCVar2 == (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748c88` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x748c9c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x748c9c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x748c9c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x748c9c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x748c9c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 6 | `0x748c9c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 7 | `0x748c9c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 8 | `0x748cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x748cac` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x748cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x748cb4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 12 | `0x748cb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x748cb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x748cb4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x748cb4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x748cb4` | **COPY** | `(unique, 0x1000009b, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 17 | `0x748cc0` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x748cc8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x98ce14, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x748cc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 20 | `0x748ccc` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x748cd4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 22 | `0x748cd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x748cd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000a3, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x748cd4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000009f, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x748cd4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x748cd4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x748cd4` | **COPY** | `(unique, 0x1000009f, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 28 | `0x748cd4` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 29 | `0x748ce4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x748ce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000009b, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x748ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x748cec` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 33 | `0x748cec` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 34 | `0x748cf8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x748cfc` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x748d04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd9f4f0, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 37 | `0x748d1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 38 | `0x748d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x748d1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x748d1c` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x748d1c` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x748d1c` | **CAST** | `(unique, 0x100000a7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 43 | `0x748d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x748d38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x748d38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 46 | `0x748d38` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 47 | `0x748d38` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000009b, 4) | ? | — | 75 | 364 | 289 |
| vecHoldPos | (register, 0x4010, 8) | ? | — | 350 | 358 | 8 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 108 | 132 | 24 |
| pPed | (register, 0x4008, 8) | ? | — | 108 | 108 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 34 | 50 | 16 |
| fVar3 | (register, 0x5000, 4) | ? | — | 58 | 75 | 17 |
| fHoldHeading | (register, 0x5000, 4) | ? | — | 34 | 58 | 24 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_50 | (register, 0x4040, 8) | ? | — | 315 | 360 | 45 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 309 | 315 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 314 | 317 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 317 | 317 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecHoldPos | CVector * | 1 |
| pPed | CPed * | 1 |
| fHoldHeading | float | 1 |
| this | CTaskSimpleClimb * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 22

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x748c88 | — |
| stmt_0 | StmtNode | assignment | 0x748c88 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x748c9c | 1 |
| expr_3 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x748c9c | 2 |
| expr_5 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x748c9c | 3 |
| expr_7 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x748c9c | 4 |
| expr_9 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x748c9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | load | 0x748c9c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_14 | StmtNode | load | 0x748c9c | 7 |
| expr_15 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_16 | StmtNode | load | 0x748cac | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x748cac | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x748cac | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x748cb4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x748cb4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x748cb4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x748cb4 | 14 |
| expr_29 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x748cb4 | 15 |
| expr_31 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x748cb4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009b, 4) (ram, 0x98ce14, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x748cc0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x748cc8 | 18 |
| expr_37 | ExprNode | (unique, 0x190f00, 4) (ram, 0x98ce14, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x748cc8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x748ccc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | call | 0x748cd4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x748cd4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x748cd4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100000a3, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x748cd4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000009f, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x748cd4 | 25 |
| expr_51 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x748cd4 | 26 |
| expr_53 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x748cd4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009f, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x748cd4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a3, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x748ce4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x748ce8 | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000009b, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x748ce8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x748cec | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_66 | StmtNode | assignment | 0x748cec | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x748cf8 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x748cfc | 35 |
| expr_71 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x748d04 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (ram, 0xd9f4f0, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_74 | StmtNode | call | 0x748d1c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x748d1c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x748d1c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x6c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x748d1c | 40 |
| expr_81 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x6c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x748d1c | 41 |
| expr_83 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x6c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x748d1c | 42 |
| expr_85 | ExprNode | (unique, 0x100000a7, 8) (register, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x748d2c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | return | 0x748d38 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x748d38 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x748d38 | 46 |
| expr_93 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x748d38 | 47 |
| expr_95 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x748c88 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x748c9c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x748c9c | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 3 | 0x748c9c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x748c9c | (unique, 0x10000093, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x4, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (const, 0x4, 8) | inferred |
| 5 | 0x748c9c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 6 | 0x748c9c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 7 | 0x748c9c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 8 | 0x748cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x748cac | (unique, 0x1000004b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x748cac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0x8, 8) | inferred |
| 11 | 0x748cb4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x748cb4 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x22, 4) | inferred |
| 13 | 0x748cb4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x22, 4) | inferred |
| 14 | 0x748cb4 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x22, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x22, 4) | inferred |
| 15 | 0x748cb4 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x22, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x22, 4) | inferred |
| 16 | 0x748cb4 | (unique, 0x1000009b, 4) = copy((ram, 0x98ce14, 4)) | (unique, 0x1000009b, 4) | (ram, 0x98ce14, 4) | inferred |
| 17 | 0x748cc0 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x748cc8 | (unique, 0x190f00, 4) = float_mult((ram, 0x98ce14, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0x98ce14, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x748cc8 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (unique, 0x190f00, 4) | inferred |
| 20 | 0x748ccc | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 21 | 0x748cd4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x748cd4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x748cd4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000a3, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000a3, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x748cd4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000009f, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000009f, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x748cd4 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x3a, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x748cd4 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x3a, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x3a, 4) | inferred |
| 27 | 0x748cd4 | (unique, 0x1000009f, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000009f, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 28 | 0x748cd4 | (unique, 0x100000a3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000a3, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x748ce4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 30 | 0x748ce8 | (unique, 0x176400, 4) = float_mult((unique, 0x1000009b, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000009b, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x748ce8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x748cec | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 33 | 0x748cec | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x748cf8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 35 | 0x748cfc | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 36 | 0x748d04 | (register, 0x5000, 4) = float_add((ram, 0xd9f4f0, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (ram, 0xd9f4f0, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 37 | 0x748d1c | (register, 0x4000, 8) = (ram, 0x749244, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4018, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (unique, 0x100000a7, 8)) | (register, 0x4000, 8) | (ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 38 | 0x748d1c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6c, 4) | inferred |
| 39 | 0x748d1c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x6c, 4) | inferred |
| 40 | 0x748d1c | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x6c, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x6c, 4) | inferred |
| 41 | 0x748d1c | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x6c, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x6c, 4) | inferred |
| 42 | 0x748d1c | (unique, 0x100000a7, 8) = cast((register, 0x8, 8)) | (unique, 0x100000a7, 8) | (register, 0x8, 8) | inferred |
| 43 | 0x748d2c | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x748d38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x748d38 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 46 | 0x748d38 | (ram, 0x98ce14, 4) = copy((ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4) | inferred |
| 47 | 0x748d38 | (ram, 0xd9f4f0, 4) = copy((ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x748c88\n0x748d38"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x748c88 | 0x748d38 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x748c88\n0x748d3b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x748c88 | 0x748d3b | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecHoldPos | CVector * |
| parameter | pPed | CPed * |
| parameter | fHoldHeading | float |
| parameter | this | CTaskSimpleClimb * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x749244, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForStandUp["TestForStandUp"]
    sinf_callee["sinf"]
    TestForStandUp -->|"call"| sinf_callee
    cosf_callee["cosf"]
    TestForStandUp -->|"call"| cosf_callee
    ScanToGrab_callee["ScanToGrab"]
    TestForStandUp -->|"call"| ScanToGrab_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x748cb4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x748cd4` | No | Yes | cosf |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` | `0x748d1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883688` | — | — | INDIRECTION | No | Yes |
| `0x8fd938` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleClimb`

```mermaid
classDiagram
    class CTaskSimpleClimb {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bChangeAnimation
        bool m_bChangePosition
        bool m_bForceClimb
        GetCameraStickModifier()
        GetCameraTargetPos()
        CTaskSimpleClimb()
        Shutdown()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a648`
