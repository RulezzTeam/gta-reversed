# Function: `CanIKReachThisTarget`

> **Qualified Name:** `CPlayerPed::CanIKReachThisTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4f90` |
| **Signature** | `bool CanIKReachThisTarget(CPlayerPed * this, CVector Target, CWeapon * pWeapon, bool bTestYaw)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6c4f90` .. `0x6c501f` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3866
DWARF DIE: e19ff1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CanIKReachThisTarget(CPlayerPed * this, CVector Target, CWeapon * pWeapon, bool bTestYaw)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c4f90
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool CanIKReachThisTarget(CPlayerPed * this, CVector Target, CWeapon * pWeapon, bool bTestYaw)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CWeapon * | CWeapon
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
 * TYPE: bool | bool
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3866
   DWARF DIE: e19ff1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CanIKReachThisTarget(CPlayerPed * this, CVector Target, CWeapon *
   pWeapon, bool bTestYaw) */

bool __thiscall
CPlayerPed::CanIKReachThisTarget(CPlayerPed *this,CVector Target,CWeapon *pWeapon,bool bTestYaw)

{
  eWeaponType weaponType;
  int8 nSkillLevel;
  bool bVar1;
  CWeaponInfo *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  float fVar5;
  
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  weaponType = pWeapon->m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(&this->super_CPed,weaponType);
  pCVar2 = CWeaponInfo::GetWeaponInfo(weaponType,nSkillLevel);
                    /* Begin: lexical_block_1
                       Unresolved local var: float FlatDist@[???] */
  if ((((byte)pCVar2->m_nFlags >> 1 & 1) != 0) ||
     (pCVar3 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
     fVar5 = Target.super_RwV3d.y - pCVar3->ty, fVar4 = Target.super_RwV3d.x - pCVar3->tx,
     pCVar3->tz - Target.super_RwV3d.z <= SQRT(fVar5 * fVar5 + fVar4 * fVar4))) {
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
| 0 | `0x6c4f90` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6c4f90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6c4f90` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6c4fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 4 | `0x6c4fa4` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c4fbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x100000b4, 8), (unique, 0x48f00, 4)` | Direct function call |
| 6 | `0x6c4fbc` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c4fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 8 | `0x6c4fcc` | **LOAD** | `(unique, 0x100000b0, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6c4fcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c4fcc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x6c4fd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000039, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x6c4fd0` | **CBRANCH** | `` | `(ram, 0x6c5000, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6c4fd0` | **INT_RIGHT** | `(unique, 0x10000038, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x6c4fd0` | **INT_AND** | `(unique, 0x10000039, 1)` | `(unique, 0x10000038, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x6c4fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6c4fd4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c4fd4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c4fd4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c4fd4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c4fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c4fd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 22 | `0x6c4fd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 23 | `0x6c4fd8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c4fd8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c4fdc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6c4fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6c4fe0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 28 | `0x6c4fe4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 29 | `0x6c4fe8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 30 | `0x6c4fec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 31 | `0x6c4fec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 32 | `0x6c4ff0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 33 | `0x6c4ff4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 34 | `0x6c4ffc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 35 | `0x6c4ffc` | **CBRANCH** | `` | `(ram, 0x6c5008, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6c5000` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x6c5004` | **BRANCH** | `` | `(ram, 0x6c500c, 1)` | Unconditional jump to target address |
| 38 | `0x6c5008` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x6c500c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6c501c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x6c501c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 366 | 381 | 15 |
| pWeapon | (register, 0x4008, 8) | ? | — | 364 | 364 | 0 |
| Target | (VARIABLE, 0x0, 12) | ? | — | 156 | 159 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 219 | 363 | 144 |
| bVar1 | (register, 0x4000, 1) | ? | — | 361 | 363 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 362 | 363 | 1 |
| bTestYaw | (register, 0x4010, 1) | ? | — | — | — | — |
| pCVar2 | (register, 0x4000, 8) | ? | — | 44 | 365 | 321 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 26 | 44 | 18 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 40 | 44 | 4 |
| fVar5 | (register, 0x5020, 4) | ? | — | 73 | 83 | 10 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 54 | 370 | 316 |
| fVar4 | (register, 0x5000, 4) | ? | — | 78 | 88 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |
| pWeapon | CWeapon * | 1 |
| Target | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bTestYaw | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x6c500c | COPY@0x6c501c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c4f90 | — |
| block_1 | BlockNode | B1 | 0x6c4fd4 | — |
| block_2 | BlockNode | B2 | 0x6c5008 | — |
| block_3 | BlockNode | B3 | 0x6c5000 | — |
| block_4 | BlockNode | B4 | 0x6c500c | — |
| stmt_0 | StmtNode | assignment | 0x6c4f90 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c4f90 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c4f90 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x6c4fa4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c4fa4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6c4fbc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (unique, 0x100000b4, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x6c4fbc | 6 |
| expr_13 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | call | 0x6c4fc8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_16 | StmtNode | load | 0x6c4fcc | 8 |
| expr_17 | ExprNode | (unique, 0x100000b0, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c4fcc | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c4fcc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000b0, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c4fd0 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000039, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x6c4fd0 | 12 |
| expr_25 | ExprNode | None (ram, 0x6c5000, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c4fd0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c4fd0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000039, 1) (unique, 0x10000038, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6c4fd4 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c4fd4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c4fd4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c4fd4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c4fd4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c4fd4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6c4fd8 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6c4fd8 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c4fd8 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c4fd8 | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6c4fdc | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c4fdc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c4fe0 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c4fe4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c4fe8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c4fec | 30 |
| expr_61 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c4fec | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c4ff0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c4ff4 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c4ffc | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6c4ffc | 35 |
| expr_71 | ExprNode | None (ram, 0x6c5008, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c5000 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6c5004 | 37 |
| expr_75 | ExprNode | None (ram, 0x6c500c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c5008 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c500c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | return | 0x6c501c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c501c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c4f90 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6c4f90 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6c4f90 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6c4fa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 4 | 0x6c4fa4 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c4fbc | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x100000b4, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x100000b4, 8), (unique, 0x48f00, 4) | inferred |
| 6 | 0x6c4fbc | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x6c4fc8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 8 | 0x6c4fcc | (unique, 0x100000b0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b0, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6c4fcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6c4fcc | (unique, 0x4a100, 1) = subpiece((unique, 0x100000b0, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000b0, 4), (const, 0x0, 4) | inferred |
| 11 | 0x6c4fd0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000039, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000039, 1), (const, 0x0, 1) | inferred |
| 12 | 0x6c4fd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c5000, 1) |  | (ram, 0x6c5000, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x6c4fd0 | (unique, 0x10000038, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000038, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 14 | 0x6c4fd0 | (unique, 0x10000039, 1) = int_and((unique, 0x10000038, 1), (const, 0x1, 1)) | (unique, 0x10000039, 1) | (unique, 0x10000038, 1), (const, 0x1, 1) | inferred |
| 15 | 0x6c4fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6c4fd4 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c4fd4 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6c4fd4 | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6c4fd4 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c4fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x18, 8) | inferred |
| 21 | 0x6c4fd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 22 | 0x6c4fd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 23 | 0x6c4fd8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6c4fd8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 25 | 0x6c4fdc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6c4fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 27 | 0x6c4fe0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x6c4fe4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x6c4fe8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x6c4fec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x6c4fec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 32 | 0x6c4ff0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x6c4ff4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 34 | 0x6c4ffc | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x6c4ffc | if ((unique, 0x2800, 1)) goto (ram, 0x6c5008, 1) |  | (ram, 0x6c5008, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x6c5000 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x6c5004 | branch((ram, 0x6c500c, 1)) |  | (ram, 0x6c500c, 1) | inferred |
| 38 | 0x6c5008 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x6c500c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x6c501c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x6c501c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4f90\n0x6c4fd0"]
    BB1["Block 1\n0x6c4fd4\n0x6c4ffc"]
    BB2["Block 2\n0x6c5008\n0x6c5008"]
    BB3["Block 3\n0x6c5000\n0x6c5004"]
    BB4["Block 4\n0x6c500c\n0x6c501c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4f90 | 0x6c4fd0 | 0 | 2 |
| 1 | 0x6c4fd4 | 0x6c4ffc | 1 | 2 |
| 2 | 0x6c5008 | 0x6c5008 | 1 | 1 |
| 3 | 0x6c5000 | 0x6c5004 | 2 | 1 |
| 4 | 0x6c500c | 0x6c501c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4f90\n0x6c4fd3"]
    BB1["Block 1\n0x6c4fd4\n0x6c4fff"]
    BB2["Block 2\n0x6c5000\n0x6c5007"]
    BB3["Block 3\n0x6c5008\n0x6c500b"]
    BB4["Block 4\n0x6c500c\n0x6c501f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c4f90 | 0x6c4fd3 | 17 |
| 1 | 0x6c4fd4 | 0x6c4fff | 11 |
| 2 | 0x6c5000 | 0x6c5007 | 2 |
| 3 | 0x6c5008 | 0x6c500b | 1 |
| 4 | 0x6c500c | 0x6c501f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |
| parameter | pWeapon | CWeapon * |
| parameter | Target | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bTestYaw | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanIKReachThisTarget["CanIKReachThisTarget"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    CanIKReachThisTarget -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CanIKReachThisTarget -->|"call"| GetWeaponInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c4fbc` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c4fc8` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e0e0` | — | — | INDIRECTION | No | Yes |
| `0x8e7ab8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPlayerPed::CanIKReachThisTarget | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
