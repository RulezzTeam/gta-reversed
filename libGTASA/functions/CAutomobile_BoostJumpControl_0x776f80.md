# Function: `BoostJumpControl`

> **Qualified Name:** `CAutomobile::BoostJumpControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x776f80` |
| **Signature** | `void BoostJumpControl(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x776f80` .. `0x777033` |

## Function Metadata

**Comment:**

Automobile.cpp:10324
DWARF DIE: 10d2c54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BoostJumpControl(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x776f80
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void BoostJumpControl(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetJump @ 0x31d5d0 | CPad
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPad * | CPad
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10324
   DWARF DIE: 10d2c54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BoostJumpControl(CAutomobile * this) */

void __thiscall CAutomobile::BoostJumpControl(CAutomobile *this)

{
  CVector vecOffset;
  bool bVar1;
  CPed *this_00;
  CPlayerPed *this_01;
  CPad *this_02;
  CMatrix *pCVar2;
  float fVar3;
  CVector vecForce;
  CVector vecForce_00;
  
  this_00 = (this->super_CVehicle).pDriver;
  if ((this_00 != (CPed *)0x0) && (bVar1 = CPed::IsPlayer(this_00), bVar1)) {
    this_01 = FindPlayerPed(-1);
    this_02 = CPlayerPed::GetPadFromPlayer(this_01);
    bVar1 = CPad::GetJump(this_02);
    if ((bVar1) && (this->m_aWheelRatios[0] < 1.0)) {
      vecForce.super_RwV3d.z = (this->super_CVehicle).super_CPhysical.m_fMass * 0.15;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      vecForce.super_RwV3d.x = vecForce.super_RwV3d.z * 0.0;
      vecForce.super_RwV3d.y = vecForce.super_RwV3d.x;
      CPhysical::ApplyMoveForce((CPhysical *)this,vecForce);
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      vecOffset.super_RwV3d.x = pCVar2->xy;
      vecOffset.super_RwV3d.y = pCVar2->yy;
      vecOffset.super_RwV3d.z = pCVar2->zy;
      fVar3 = (this->super_CVehicle).super_CPhysical.m_fTurnMass * 0.01;
      vecForce_00.super_RwV3d.x = fVar3 * pCVar2->xz;
      vecForce_00.super_RwV3d.y = fVar3 * pCVar2->yz;
      vecForce_00.super_RwV3d.z = fVar3 * pCVar2->zz;
      CPhysical::ApplyTurnForce((CPhysical *)this,vecForce_00,vecOffset);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x776f90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x776f90` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x776f90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x776f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x776f94` | **CBRANCH** | `` | `(ram, 0x777028, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x776f98` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x776f9c` | **CBRANCH** | `` | `(ram, 0x777028, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x776fa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 8 | `0x776fa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x776fac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5d0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x776fb0` | **CBRANCH** | `` | `(ram, 0x777028, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x776fb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x776fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x776fbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 14 | `0x776fc0` | **CBRANCH** | `` | `(ram, 0x777028, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x776fc8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x776fc8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x776fc8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x776fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x776fd4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 20 | `0x776fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 21 | `0x776fe4` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x1000017a, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 22 | `0x776fe4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 23 | `0x776fe4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 24 | `0x776fe4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x776fe4` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x776fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x776fe8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x776fe8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x776fe8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x776fe8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x776fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x776ff4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x776ff4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x776ff4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x776ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x776ff8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x776ff8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x776ff8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x776ff8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x776ffc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x776ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x777004` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x777004` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x777004` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x777004` | **PIECE** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000081, 4), (unique, 0x1000007d, 4)` | Concatenate two values into a larger one |
| 46 | `0x777004` | **PIECE** | `(unique, 0x10000079, 12)` | `(unique, 0x1000007d, 8), (unique, 0x10000079, 4)` | Concatenate two values into a larger one |
| 47 | `0x777004` | **LOAD** | `(unique, 0x10000079, 4)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 48 | `0x777004` | **LOAD** | `(unique, 0x1000007d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 49 | `0x777004` | **LOAD** | `(unique, 0x10000081, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 50 | `0x77700c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 51 | `0x777010` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x777014` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 53 | `0x777018` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 54 | `0x777024` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10000182, 8), (VARIABLE, 0x0, 12), (un...` | Direct function call |
| 55 | `0x777024` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x777024` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 57 | `0x777024` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 58 | `0x777024` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x777030` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar3 | (register, 0x5200, 4) | ? | — | 157 | 172 | 15 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 99 | 208 | 109 |
| vecForce_00 | (VARIABLE, 0x0, 12) | ? | — | 181 | 214 | 33 |
| this_02 | (register, 0x4000, 8) | ? | — | 32 | 34 | 2 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 101 | 741 | 640 |
| this_00 | (register, 0x4000, 8) | ? | — | 18 | 22 | 4 |
| this_01 | (register, 0x4000, 8) | ? | — | 30 | 32 | 2 |
| vecOffset | (unique, 0x10000079, 12) | ? | — | 181 | 743 | 562 |
| bVar1 | (register, 0x4000, 1) | ? | — | 22 | 27 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| this | (register, 0x4000, 8) | ? | — | 711 | 748 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 35

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x776f80 | — |
| block_1 | BlockNode | B1 | 0x776f98 | — |
| block_2 | BlockNode | B2 | 0x776fa0 | — |
| block_3 | BlockNode | B3 | 0x776fb4 | — |
| block_4 | BlockNode | B4 | 0x776fc4 | — |
| block_5 | BlockNode | B5 | 0x777028 | — |
| stmt_0 | StmtNode | load | 0x776f90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x776f90 | 1 |
| expr_3 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x776f90 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x5a0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x776f94 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x776f94 | 4 |
| expr_9 | ExprNode | None (ram, 0x777028, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x776f98 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x776f9c | 6 |
| expr_13 | ExprNode | None (ram, 0x777028, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x776fa4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | call | 0x776fa8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3285a0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x776fac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x31d5d0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x776fb0 | 10 |
| expr_21 | ExprNode | None (ram, 0x777028, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | load | 0x776fb4 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x776fb4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x776fbc | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x776fc0 | 14 |
| expr_29 | ExprNode | None (ram, 0x777028, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | load | 0x776fc8 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x776fc8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x776fc8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x776fc8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8), (const, 0xb0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x776fd4 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x776fdc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x776fe4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3229c0, 8), (unique, 0x1000017a, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_44 | StmtNode | assignment | 0x776fe4 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x776fe4 | 23 |
| expr_47 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x776fe4 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x776fe4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | load | 0x776fe8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x776fe8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x776fe8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x776fe8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x776fe8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x776fe8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x776ff4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x776ff4 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x776ff4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x776ff4 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0xb4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x776ff8 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x776ff8 | 37 |
| expr_75 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x776ff8 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x776ff8 | 39 |
| expr_79 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_80 | StmtNode | load | 0x776ffc | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x776ffc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x777004 | 42 |
| expr_85 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x777004 | 43 |
| expr_87 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x777004 | 44 |
| expr_89 | ExprNode | (unique, 0x10000172, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x777004 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000081, 4), (unique, 0x1000007d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x777004 | 46 |
| expr_93 | ExprNode | (unique, 0x10000079, 12) (unique, 0x1000007d, 8), (unique, 0x10000079, 4) | — | — |
| stmt_94 | StmtNode | load | 0x777004 | 47 |
| expr_95 | ExprNode | (unique, 0x10000079, 4) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_96 | StmtNode | load | 0x777004 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007d, 4) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_98 | StmtNode | load | 0x777004 | 49 |
| expr_99 | ExprNode | (unique, 0x10000081, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x77700c | 50 |
| expr_101 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x777010 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x777014 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x777018 | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x50e0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x777024 | 54 |
| expr_109 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x10000182, 8), (VARIABLE, 0x0, 12), (uniqu... | — | — |
| stmt_110 | StmtNode | return | 0x777024 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x777024 | 56 |
| expr_113 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x777024 | 57 |
| expr_115 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x777024 | 58 |
| expr_117 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x777030 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x776f90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x776f90 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x776f90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x5a0, 8) | inferred |
| 3 | 0x776f94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x776f94 | if ((unique, 0x31600, 1)) goto (ram, 0x777028, 1) |  | (ram, 0x777028, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x776f98 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x776f9c | if ((register, 0x4000, 1)) goto (ram, 0x777028, 1) |  | (ram, 0x777028, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x776fa4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 8 | 0x776fa8 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x776fac | (register, 0x4000, 1) = (ram, 0x31d5d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31d5d0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x776fb0 | if ((register, 0x4000, 1)) goto (ram, 0x777028, 1) |  | (ram, 0x777028, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x776fb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x776fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 13 | 0x776fbc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 14 | 0x776fc0 | if ((register, 0x100, 1)) goto (ram, 0x777028, 1) |  | (ram, 0x777028, 1), (register, 0x100, 1) | inferred |
| 15 | 0x776fc8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x776fc8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x776fc8 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 18 | 0x776fc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8), (const, 0xb0, 8) | inferred |
| 19 | 0x776fd4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 20 | 0x776fdc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 21 | 0x776fe4 | (ram, 0x3229c0, 8)((unique, 0x1000017a, 8), (VARIABLE, 0x0, 12)) |  | (ram, 0x3229c0, 8), (unique, 0x1000017a, 8), (VARIABLE, 0x0, 12) | inferred |
| 22 | 0x776fe4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 23 | 0x776fe4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x776fe4 | (register, 0x5020, 4) = copy((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x776fe4 | (unique, 0x1000017a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x776fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x776fe8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x776fe8 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 29 | 0x776fe8 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x776fe8 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 31 | 0x776fe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8), (const, 0x18, 8) | inferred |
| 32 | 0x776ff4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x776ff4 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x776ff4 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 35 | 0x776ff4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0xb4, 8) | inferred |
| 36 | 0x776ff8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x776ff8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x776ff8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 39 | 0x776ff8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 40 | 0x776ffc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x776ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 42 | 0x777004 | (unique, 0x10000162, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 43 | 0x777004 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 44 | 0x777004 | (unique, 0x10000172, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000172, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 45 | 0x777004 | (unique, 0x1000007d, 8) = piece((unique, 0x10000081, 4), (unique, 0x1000007d, 4)) | (unique, 0x1000007d, 8) | (unique, 0x10000081, 4), (unique, 0x1000007d, 4) | inferred |
| 46 | 0x777004 | (unique, 0x10000079, 12) = piece((unique, 0x1000007d, 8), (unique, 0x10000079, 4)) | (unique, 0x10000079, 12) | (unique, 0x1000007d, 8), (unique, 0x10000079, 4) | inferred |
| 47 | 0x777004 | (unique, 0x10000079, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000079, 4) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 48 | 0x777004 | (unique, 0x1000007d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000007d, 4) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 49 | 0x777004 | (unique, 0x10000081, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000081, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 50 | 0x77700c | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 51 | 0x777010 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x777014 | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 53 | 0x777018 | (register, 0x5040, 4) = float_mult((register, 0x5200, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x50e0, 4) | inferred |
| 54 | 0x777024 | (ram, 0x31c000, 8)((unique, 0x10000182, 8), (VARIABLE, 0x0, 12), (unique, 0x10000079, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10000182, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 55 | 0x777024 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x777024 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 57 | 0x777024 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x777024 | (unique, 0x10000182, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x777030 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x776f80\n0x776f94"]
    BB1["Block 1\n0x776f98\n0x776f9c"]
    BB2["Block 2\n0x776fa0\n0x776fb0"]
    BB3["Block 3\n0x776fb4\n0x776fc0"]
    BB4["Block 4\n0x776fc4\n0x777024"]
    BB5["Block 5\n0x777028\n0x777030"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x776f80 | 0x776f94 | 0 | 2 |
| 1 | 0x776f98 | 0x776f9c | 1 | 2 |
| 2 | 0x776fa0 | 0x776fb0 | 1 | 2 |
| 3 | 0x776fb4 | 0x776fc0 | 1 | 2 |
| 4 | 0x776fc4 | 0x777024 | 1 | 0 |
| 5 | 0x777028 | 0x777030 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x776f80\n0x776f97"]
    BB1["Block 1\n0x776f98\n0x776f9f"]
    BB2["Block 2\n0x776fa0\n0x776fb3"]
    BB3["Block 3\n0x776fb4\n0x776fc3"]
    BB4["Block 4\n0x776fc4\n0x777027"]
    BB5["Block 5\n0x777028\n0x777033"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x776f80 | 0x776f97 | 6 |
| 1 | 0x776f98 | 0x776f9f | 2 |
| 2 | 0x776fa0 | 0x776fb3 | 5 |
| 3 | 0x776fb4 | 0x776fc3 | 4 |
| 4 | 0x776fc4 | 0x777027 | 25 |
| 5 | 0x777028 | 0x777033 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x31d5d0, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BoostJumpControl["BoostJumpControl"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> BoostJumpControl
    IsPlayer_callee["IsPlayer"]
    BoostJumpControl -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BoostJumpControl -->|"call"| FindPlayerPed_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    BoostJumpControl -->|"call"| GetPadFromPlayer_callee
    GetJump_callee["GetJump"]
    BoostJumpControl -->|"call"| GetJump_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    BoostJumpControl -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    BoostJumpControl -->|"call"| ApplyTurnForce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x776f98` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x776fa4` | No | Yes | FindPlayerPed |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x776fa8` | No | Yes | GetPadFromPlayer |
| `GetJump` | `CPad` | `0x31d5d0` | `0x776fac` | No | Yes | GetJump |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x776fe4` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x777024` | No | Yes | ApplyTurnForce |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8849d8` | — | — | INDIRECTION | No | Yes |
| `0x902c68` | — | — | DATA | No | Yes |
| `0x775364` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775388` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::BoostJumpControl | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
