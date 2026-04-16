# Function: `TestForVault`

> **Qualified Name:** `CTaskSimpleClimb::TestForVault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x748bb4` |
| **Signature** | `bool TestForVault(CTaskSimpleClimb * this, CPed * pPed, CVector * vecHoldPos, float fHoldHeading)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleClimb` |
| **Class** | `CTaskSimpleClimb` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x748bb4` .. `0x748c87` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:3077
DWARF DIE: ffd645
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TestForVault(CTaskSimpleClimb * this, CPed * pPed, CVector * vecHoldPos, float fHoldHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x748bb4
 * Qualified namespace: CTaskSimpleClimb
 * Class / struct (namespace): CTaskSimpleClimb
 * Signature: bool TestForVault(CTaskSimpleClimb * this, CPed * pPed, CVector * vecHoldPos, float fHoldHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ScanToGrab @ 0x749244 | CTaskSimpleClimb
 * TYPE: float | float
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
 * TYPE: CVector * | CVector
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:3077
   DWARF DIE: ffd645
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TestForVault(CTaskSimpleClimb * this, CPed * pPed, CVector *
   vecHoldPos, float fHoldHeading) */

bool __thiscall
CTaskSimpleClimb::TestForVault
          (CTaskSimpleClimb *this,CPed *pPed,CVector *vecHoldPos,float fHoldHeading)

{
  float fVar1;
  CEntity *pCVar2;
  float fVar3;
  RwV3d local_50;
  uint8 auStack_44 [4];
  CVector CStack_40;
  float fStack_34;
  
                    /* Unresolved local var: uint8 nTemp@[???]
                       Unresolved local var: float fTemp@[???]
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: CVector vecTargetPos@[???] */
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
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((((byte)this->m_pClimbEnt->m_info & 7) != 2) &&
     (pCVar2 = ScanToGrab(pPed,&CStack_40,&fStack_34,auStack_44,false,false,true,
                          (CVector *)&local_50), pCVar2 == (CEntity *)0x0)) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748bb4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x748bc8` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x748bc8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x748bc8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x748bc8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x748bc8` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 6 | `0x748bc8` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 7 | `0x748bc8` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 8 | `0x748bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x748bdc` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x748bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x748be4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 12 | `0x748be4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x748be4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x748be4` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x748be4` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x748be4` | **COPY** | `(unique, 0x10000098, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 17 | `0x748bf0` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x748bf8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(ram, 0x98ce14, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 19 | `0x748bf8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 20 | `0x748bfc` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x748c04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 22 | `0x748c04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x748c04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000a0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x748c04` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000009c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x748c04` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x748c04` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x748c04` | **COPY** | `(unique, 0x1000009c, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 28 | `0x748c04` | **COPY** | `(unique, 0x100000a0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 29 | `0x748c14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000098, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 30 | `0x748c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x748c18` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 32 | `0x748c18` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 33 | `0x748c24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd9f4f0, 4), (stack, 0xffffffffffffffb8, 4)` | Floating-point addition |
| 34 | `0x748c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x748c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x748c30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x748c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x748c34` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100000a4, 1), (const, 0x7, 1)` | Bitwise AND |
| 39 | `0x748c34` | **CAST** | `(unique, 0x100000a4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 40 | `0x748c38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 41 | `0x748c3c` | **CBRANCH** | `` | `(ram, 0x748c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x748c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x748c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x748c48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x748c64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 46 | `0x748c64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x748c64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x748c64` | **INDIRECT** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x748c64` | **INDIRECT** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x748c64` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 51 | `0x748c68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x748c68` | **CBRANCH** | `` | `(ram, 0x748c70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x748c6c` | **MULTIEQUAL** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4), (ram, 0x98ce14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x748c6c` | **MULTIEQUAL** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x748c70` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 56 | `0x748c70` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |
| 57 | `0x748c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 58 | `0x748c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x748c84` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 60 | `0x748c84` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |
| 61 | `0x748c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0x748c84` | **COPY** | `(ram, 0x98ce14, 4)` | `(ram, 0x98ce14, 4)` | Direct copy/assignment of a value |
| 63 | `0x748c84` | **COPY** | `(ram, 0xd9f4f0, 4)` | `(ram, 0xd9f4f0, 4)` | Direct copy/assignment of a value |
| 64 | `0x748c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fHoldHeading | (register, 0x5000, 4) | ? | — | 39 | 63 | 24 |
| local_50 | (register, 0x4040, 8) | ? | — | 433 | 516 | 83 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 427 | 433 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 432 | 435 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 435 | 435 | 0 |
| vecHoldPos | (register, 0x4010, 8) | ? | — | 504 | 514 | 10 |
| this | (register, 0x4000, 8) | ? | — | 506 | 506 | 0 |
| fVar1 | (unique, 0x10000098, 4) | ? | — | 73 | 520 | 447 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 144 | 145 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 39 | 55 | 16 |
| fVar3 | (register, 0x5000, 4) | ? | — | 63 | 73 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 144 | 144 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fHoldHeading | float | 1 |
| vecHoldPos | CVector * | 1 |
| this | CTaskSimpleClimb * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 23

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x748bb4 | — |
| block_1 | BlockNode | B1 | 0x748c40 | — |
| block_2 | BlockNode | B2 | 0x748c70 | — |
| block_3 | BlockNode | B3 | 0x748c6c | — |
| stmt_0 | StmtNode | assignment | 0x748bb4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x748bc8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000078, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x748bc8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x748bc8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000088, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x748bc8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x748bc8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | load | 0x748bc8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_14 | StmtNode | load | 0x748bc8 | 7 |
| expr_15 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_16 | StmtNode | load | 0x748bdc | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x748bdc | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x748bdc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x748be4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x748be4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x748be4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x748be4 | 14 |
| expr_29 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x748be4 | 15 |
| expr_31 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x748be4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000098, 4) (ram, 0x98ce14, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x748bf0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x748bf8 | 18 |
| expr_37 | ExprNode | (unique, 0x190f00, 4) (ram, 0x98ce14, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x748bf8 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x748bfc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | call | 0x748c04 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x748c04 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x748c04 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100000a0, 4), (const, 0x3f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x748c04 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000009c, 4), (const, 0x3f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x748c04 | 25 |
| expr_51 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x3f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x748c04 | 26 |
| expr_53 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x3f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x748c04 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009c, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x748c04 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a0, 4) (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x748c14 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000098, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x748c14 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x748c18 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_64 | StmtNode | assignment | 0x748c18 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x748c24 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0xd9f4f0, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_68 | StmtNode | load | 0x748c2c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x748c2c | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | load | 0x748c30 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x748c30 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x748c34 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x100000a4, 1), (const, 0x7, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x748c34 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x748c38 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x748c3c | 41 |
| expr_83 | ExprNode | None (ram, 0x748c6c, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x748c40 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x748c44 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x748c48 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_90 | StmtNode | call | 0x748c64 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_92 | StmtNode | assignment | 0x748c64 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x748c64 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5000, 4), (const, 0x90, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x748c64 | 48 |
| expr_97 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (const, 0x90, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x748c64 | 49 |
| expr_99 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (const, 0x90, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x748c64 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a5, 8) (register, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x748c68 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x748c68 | 52 |
| expr_105 | ExprNode | None (ram, 0x748c70, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x748c6c | 53 |
| expr_107 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x748c6c | 54 |
| expr_109 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x748c70 | 55 |
| expr_111 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x748c70 | 56 |
| expr_113 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4) | — | — |
| stmt_114 | StmtNode | return | 0x748c84 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x748c84 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x748c84 | 59 |
| expr_119 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x748c84 | 60 |
| expr_121 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x748c84 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x748c84 | 62 |
| expr_125 | ExprNode | (ram, 0x98ce14, 4) (ram, 0x98ce14, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x748c84 | 63 |
| expr_127 | ExprNode | (ram, 0xd9f4f0, 4) (ram, 0xd9f4f0, 4) | — | — |
| stmt_128 | StmtNode | return | 0x748c84 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x748bb4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x748bc8 | (unique, 0x10000078, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x748bc8 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 3 | 0x748bc8 | (unique, 0x10000088, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x748bc8 | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 5 | 0x748bc8 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 6 | 0x748bc8 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 7 | 0x748bc8 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 8 | 0x748bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x748bdc | (unique, 0x10000038, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x748bdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8), (const, 0x8, 8) | inferred |
| 11 | 0x748be4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 12 | 0x748be4 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x27, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x27, 4) | inferred |
| 13 | 0x748be4 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x27, 4) | inferred |
| 14 | 0x748be4 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x27, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x27, 4) | inferred |
| 15 | 0x748be4 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x27, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x27, 4) | inferred |
| 16 | 0x748be4 | (unique, 0x10000098, 4) = copy((ram, 0x98ce14, 4)) | (unique, 0x10000098, 4) | (ram, 0x98ce14, 4) | inferred |
| 17 | 0x748bf0 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x748bf8 | (unique, 0x190f00, 4) = float_mult((ram, 0x98ce14, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (ram, 0x98ce14, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x748bf8 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (unique, 0x190f00, 4) | inferred |
| 20 | 0x748bfc | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 21 | 0x748c04 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x748c04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x748c04 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100000a0, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100000a0, 4), (const, 0x3f, 4) | inferred |
| 24 | 0x748c04 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x1000009c, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000009c, 4), (const, 0x3f, 4) | inferred |
| 25 | 0x748c04 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x3f, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x3f, 4) | inferred |
| 26 | 0x748c04 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x3f, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x3f, 4) | inferred |
| 27 | 0x748c04 | (unique, 0x1000009c, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x1000009c, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 28 | 0x748c04 | (unique, 0x100000a0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000a0, 4) | (register, 0x5000, 4) | inferred |
| 29 | 0x748c14 | (unique, 0x176400, 4) = float_mult((unique, 0x10000098, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000098, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x748c14 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x748c18 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 32 | 0x748c18 | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x748c24 | (register, 0x5000, 4) = float_add((ram, 0xd9f4f0, 4), (stack, 0xffffffffffffffb8, 4)) | (register, 0x5000, 4) | (ram, 0xd9f4f0, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 34 | 0x748c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x748c2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x748c30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x748c30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 38 | 0x748c34 | (unique, 0x24300, 1) = int_and((unique, 0x100000a4, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100000a4, 1), (const, 0x7, 1) | inferred |
| 39 | 0x748c34 | (unique, 0x100000a4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000a4, 1) | (unique, 0x4a100, 1) | inferred |
| 40 | 0x748c38 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 41 | 0x748c3c | if ((register, 0x108, 1)) goto (ram, 0x748c6c, 1) |  | (ram, 0x748c6c, 1), (register, 0x108, 1) | inferred |
| 42 | 0x748c40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 43 | 0x748c44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 44 | 0x748c48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 45 | 0x748c64 | (register, 0x4000, 8) = (ram, 0x749244, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (unique, 0x100000a5, 8)) | (register, 0x4000, 8) | (ram, 0x749244, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (u... | inferred |
| 46 | 0x748c64 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x90, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x90, 4) | inferred |
| 47 | 0x748c64 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5000, 4), (const, 0x90, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5000, 4), (const, 0x90, 4) | inferred |
| 48 | 0x748c64 | (ram, 0x98ce14, 4) = indirect((ram, 0x98ce14, 4), (const, 0x90, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (const, 0x90, 4) | inferred |
| 49 | 0x748c64 | (ram, 0xd9f4f0, 4) = indirect((ram, 0xd9f4f0, 4), (const, 0x90, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (const, 0x90, 4) | inferred |
| 50 | 0x748c64 | (unique, 0x100000a5, 8) = cast((register, 0x8, 8)) | (unique, 0x100000a5, 8) | (register, 0x8, 8) | inferred |
| 51 | 0x748c68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x748c68 | if ((unique, 0x31600, 1)) goto (ram, 0x748c70, 1) |  | (ram, 0x748c70, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x748c6c | (ram, 0x98ce14, 4) = phi((ram, 0x98ce14, 4), (ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4), (ram, 0x98ce14, 4) | inferred |
| 54 | 0x748c6c | (ram, 0xd9f4f0, 4) = phi((ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4), (ram, 0xd9f4f0, 4) | inferred |
| 55 | 0x748c70 | (ram, 0x98ce14, 4) = copy((ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4) | inferred |
| 56 | 0x748c70 | (ram, 0xd9f4f0, 4) = copy((ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4) | inferred |
| 57 | 0x748c84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 58 | 0x748c84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x748c84 | (ram, 0x98ce14, 4) = copy((ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4) | inferred |
| 60 | 0x748c84 | (ram, 0xd9f4f0, 4) = copy((ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4) | inferred |
| 61 | 0x748c84 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 62 | 0x748c84 | (ram, 0x98ce14, 4) = copy((ram, 0x98ce14, 4)) | (ram, 0x98ce14, 4) | (ram, 0x98ce14, 4) | inferred |
| 63 | 0x748c84 | (ram, 0xd9f4f0, 4) = copy((ram, 0xd9f4f0, 4)) | (ram, 0xd9f4f0, 4) | (ram, 0xd9f4f0, 4) | inferred |
| 64 | 0x748c84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x748bb4\n0x748c3c"]
    BB1["Block 1\n0x748c40\n0x748c68"]
    BB2["Block 2\n0x748c70\n0x748c84"]
    BB3["Block 3\n0x748c6c\n0x748c84"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x748bb4 | 0x748c3c | 0 | 2 |
| 1 | 0x748c40 | 0x748c68 | 1 | 2 |
| 2 | 0x748c70 | 0x748c84 | 1 | 0 |
| 3 | 0x748c6c | 0x748c84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x748bb4\n0x748c3f"]
    BB1["Block 1\n0x748c40\n0x748c6b"]
    BB2["Block 2\n0x748c6c\n0x748c6f"]
    BB3["Block 3\n0x748c70\n0x748c87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x748bb4 | 0x748c3f | 35 |
| 1 | 0x748c40 | 0x748c6b | 11 |
| 2 | 0x748c6c | 0x748c6f | 1 |
| 3 | 0x748c70 | 0x748c87 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fHoldHeading | float |
| parameter | vecHoldPos | CVector * |
| parameter | this | CTaskSimpleClimb * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x749244, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForVault["TestForVault"]
    sinf_callee["sinf"]
    TestForVault -->|"call"| sinf_callee
    cosf_callee["cosf"]
    TestForVault -->|"call"| cosf_callee
    ScanToGrab_callee["ScanToGrab"]
    TestForVault -->|"call"| ScanToGrab_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x748be4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x748c04` | No | Yes | cosf |
| `ScanToGrab` | `CTaskSimpleClimb` | `0x749244` | `0x748c64` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883680` | — | — | INDIRECTION | No | Yes |
| `0x8fd910` | — | — | DATA | No | Yes |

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
