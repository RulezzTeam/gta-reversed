# Function: `CTaskSimpleUseGun`

> **Qualified Name:** `CTaskSimpleUseGun::CTaskSimpleUseGun`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dd83c` |
| **Signature** | `void CTaskSimpleUseGun(CTaskSimpleUseGun * this, CEntity * pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength, bool8 bAimImmediate)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x6dd83c` .. `0x6dd8fb` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2166
DWARF DIE: ea7bc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleUseGun(CTaskSimpleUseGun * this, CEntity * pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength, bool8 bAimImmediate)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dd83c
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void CTaskSimpleUseGun(CTaskSimpleUseGun * this, CEntity * pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength, bool8 bAimImmediate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int8 char | typedef int8 char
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* TaskAttack.cpp:2166
   DWARF DIE: ea7bc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleUseGun(CTaskSimpleUseGun * this, CEntity *
   pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength, bool8 bAimImmediate) */

void __thiscall
CTaskSimpleUseGun::CTaskSimpleUseGun
          (CTaskSimpleUseGun *this,CEntity *pTargetEntity,CVector vecTarget,int8 nCommand,
          int16 nBurstLength,bool8 bAimImmediate)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bSkipAim = '\0';
  this->m_bMoveControl = false;
  this->m_bFiredGun = false;
  this->m_bBlockedLOS = false;
  this->m_nFireGunThisFrame = '\0';
  this->m_nNextCommand = nCommand;
  (this->m_vecMoveCommand).x = 0.0;
  (this->m_vecMoveCommand).y = 0.0;
  this->m_bIsFinished = false;
  this->m_bIsInControl = true;
  this->m_nLastCommand = -1;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleUseGun_009338d8
  ;
  this->m_pTargetEntity = pTargetEntity;
  if (pTargetEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pTargetEntity,&this->m_pTargetEntity);
  }
  (this->m_vecCoords).super_RwV3d.x = vecTarget.super_RwV3d.x;
  (this->m_vecCoords).super_RwV3d.y = vecTarget.super_RwV3d.y;
  (this->m_vecCoords).super_RwV3d.z = vecTarget.super_RwV3d.z;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  this->m_pWeaponInfo = (CWeaponInfo *)0x0;
  this->m_nBurstLength = nBurstLength;
  this->m_lookIkInUse = '\0';
  this->m_nBurstShots = 0;
  this->m_nCountDownFrames = 0xff;
  this->m_armIkInUse = '\0';
  this->m_bAimImmediate = bAimImmediate;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dd83c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6dd83c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6dd83c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6dd878` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000018b, 8)` | Direct function call |
| 4 | `0x6dd878` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dd894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6dd894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6dd898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6dd898` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6dd898` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dd898` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6dd898` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6dd898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x6dd898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6dd898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x6dd89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 16 | `0x6dd89c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6dd8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6dd8a0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6dd8a0` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6dd8a0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dd8a0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6dd8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x6dd8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x6dd8a4` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6dd8a4` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6dd8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x1, 1)` | Store value to memory address |
| 27 | `0x6dd8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 28 | `0x6dd8a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6dd8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x10000193, 8)` | Store value to memory address |
| 30 | `0x6dd8ac` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x9338d8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6dd8ac` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6dd8ac` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6dd8ac` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6dd8ac` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x10000033, 8)` | Type cast without changing bit representation |
| 35 | `0x6dd8b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 36 | `0x6dd8b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6dd8b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x6dd8b4` | **CBRANCH** | `` | `(ram, 0x6dd8c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6dd8bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 40 | `0x6dd8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 41 | `0x6dd8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 42 | `0x6dd8c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6dd8c4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6dd8c4` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6dd8c4` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6dd8c4` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6dd8c4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6dd8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 49 | `0x6dd8c8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6dd8c8` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(unique, 0x1000009b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6dd8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6dd8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x6dd8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x6dd8cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6dd8cc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6dd8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2)` | Store value to memory address |
| 57 | `0x6dd8d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6dd8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x6dd8d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6dd8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x6dd8d8` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6dd8d8` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6dd8d8` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6dd8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0xff, 1)` | Store value to memory address |
| 65 | `0x6dd8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x6dd8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 67 | `0x6dd8dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6dd8f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 351 | 400 | 49 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 89 | 94 | 5 |
| nCommand | (register, 0x4010, 1) | ? | — | 74 | 74 | 0 |
| vecTarget | (VARIABLE, 0x0, 12) | ? | — | 170 | 173 | 3 |
| bAimImmediate | (register, 0x4020, 1) | ? | — | 124 | 124 | 0 |
| nBurstLength | (register, 0x4018, 2) | ? | — | 114 | 114 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |
| pTargetEntity | CEntity * | 1 |
| nCommand | typedef int8 char | 1 |
| vecTarget | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bAimImmediate | typedef bool8 uchar | 1 |
| nBurstLength | typedef int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 34

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dd83c | — |
| block_1 | BlockNode | B1 | 0x6dd8b8 | — |
| block_2 | BlockNode | B2 | 0x6dd8c0 | — |
| stmt_0 | StmtNode | assignment | 0x6dd83c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dd83c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dd83c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x6dd878 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dd878 | 4 |
| expr_9 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | store | 0x6dd894 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dd894 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6dd898 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dd898 | 8 |
| expr_17 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dd898 | 9 |
| expr_19 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dd898 | 10 |
| expr_21 | ExprNode | (unique, 0x10000133, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dd898 | 11 |
| expr_23 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6dd898 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x6dd898 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x6dd898 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x6dd89c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dd89c | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6dd8a0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dd8a0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000143, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dd8a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dd8a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dd8a0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6dd8a0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | store | 0x6dd8a4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dd8a4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dd8a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6dd8a4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | store | 0x6dd8a8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dd8a8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x6dd8ac | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x10000193, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dd8ac | 30 |
| expr_61 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x9338d8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dd8ac | 31 |
| expr_63 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dd8ac | 32 |
| expr_65 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dd8ac | 33 |
| expr_67 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dd8ac | 34 |
| expr_69 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000033, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6dd8b0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dd8b0 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dd8b4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6dd8b4 | 38 |
| expr_77 | ExprNode | None (ram, 0x6dd8c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6dd8bc | 39 |
| expr_79 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6dd8c4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | store | 0x6dd8c4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dd8c4 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dd8c4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000083, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dd8c4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6dd8c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dd8c4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000008b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dd8c4 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000eb, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | store | 0x6dd8c8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dd8c8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dd8c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x1000009b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6dd8c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6dd8cc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6dd8cc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dd8cc | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6dd8cc | 55 |
| expr_111 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6dd8d0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x6dd8d0 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6dd8d4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dd8d4 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6dd8d8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x6dd8d8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0x52, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dd8d8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6dd8d8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6dd8d8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0xff, 1) | — | — |
| stmt_130 | StmtNode | store | 0x6dd8d8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x6dd8dc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dd8dc | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_136 | StmtNode | return | 0x6dd8f8 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dd83c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6dd83c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6dd83c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6dd878 | (ram, 0x32b7f0, 8)((unique, 0x1000018b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000018b, 8) | inferred |
| 4 | 0x6dd878 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x6dd894 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x6dd894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 7 | 0x6dd898 | *((unique, 0x10000123, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | exact |
| 8 | 0x6dd898 | (unique, 0x10000123, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 9 | 0x6dd898 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 10 | 0x6dd898 | (unique, 0x10000133, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000133, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 11 | 0x6dd898 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 12 | 0x6dd898 | *((unique, 0x1000012b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (const, 0x0, 1) | exact |
| 13 | 0x6dd898 | *((unique, 0x10000133, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | exact |
| 14 | 0x6dd898 | *((unique, 0x1000013b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013b, 8), (const, 0x0, 1) | exact |
| 15 | 0x6dd89c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 16 | 0x6dd89c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 17 | 0x6dd8a0 | *((unique, 0x1000014b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014b, 8), (const, 0x0, 4) | exact |
| 18 | 0x6dd8a0 | (unique, 0x10000143, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000143, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 19 | 0x6dd8a0 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6dd8a0 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x6dd8a0 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x4, 8)) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x4, 8) | inferred |
| 22 | 0x6dd8a0 | *((unique, 0x1000015b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015b, 8), (const, 0x0, 4) | exact |
| 23 | 0x6dd8a4 | *((unique, 0x10000163, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | exact |
| 24 | 0x6dd8a4 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6dd8a4 | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 26 | 0x6dd8a4 | *((unique, 0x1000016b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (const, 0x1, 1) | exact |
| 27 | 0x6dd8a8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 28 | 0x6dd8a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6dd8ac | *((unique, 0x1000010b, 8)) = (unique, 0x10000193, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010b, 8), (unique, 0x10000193, 8) | exact |
| 30 | 0x6dd8ac | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x9338d8, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x9338d8, 8) | inferred |
| 31 | 0x6dd8ac | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6dd8ac | (unique, 0x100000db, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6dd8ac | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6dd8ac | (unique, 0x10000193, 8) = cast((unique, 0x10000033, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000033, 8) | inferred |
| 35 | 0x6dd8b0 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 36 | 0x6dd8b0 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 37 | 0x6dd8b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6dd8b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6dd8c0, 1) |  | (ram, 0x6dd8c0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x6dd8bc | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6dd8c4 | *((unique, 0x100000e3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (register, 0x5000, 4) | exact |
| 41 | 0x6dd8c4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 42 | 0x6dd8c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 43 | 0x6dd8c4 | (unique, 0x10000083, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6dd8c4 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x6dd8c4 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6dd8c4 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000008b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6dd8c4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000eb, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6dd8c8 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 49 | 0x6dd8c8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x6dd8c8 | (unique, 0x100000fb, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (unique, 0x1000009b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6dd8c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8) | inferred |
| 52 | 0x6dd8cc | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 53 | 0x6dd8cc | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 54 | 0x6dd8cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 55 | 0x6dd8cc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 56 | 0x6dd8d0 | *((unique, 0xbe00, 8)) = (register, 0x4018, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4018, 2) | exact |
| 57 | 0x6dd8d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 58 | 0x6dd8d4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 59 | 0x6dd8d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 60 | 0x6dd8d8 | *((unique, 0x10000173, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 2) | exact |
| 61 | 0x6dd8d8 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 62 | 0x6dd8d8 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 63 | 0x6dd8d8 | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 64 | 0x6dd8d8 | *((unique, 0x1000017b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0xff, 1) | exact |
| 65 | 0x6dd8d8 | *((unique, 0x10000183, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | exact |
| 66 | 0x6dd8dc | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 67 | 0x6dd8dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 68 | 0x6dd8f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd83c\n0x6dd8b4"]
    BB1["Block 1\n0x6dd8b8\n0x6dd8bc"]
    BB2["Block 2\n0x6dd8c0\n0x6dd8f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dd83c | 0x6dd8b4 | 0 | 2 |
| 1 | 0x6dd8b8 | 0x6dd8bc | 1 | 1 |
| 2 | 0x6dd8c0 | 0x6dd8f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd83c\n0x6dd8b7"]
    BB1["Block 1\n0x6dd8b8\n0x6dd8bf"]
    BB2["Block 2\n0x6dd8c0\n0x6dd8fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dd83c | 0x6dd8b7 | 31 |
| 1 | 0x6dd8b8 | 0x6dd8bf | 2 |
| 2 | 0x6dd8c0 | 0x6dd8fb | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |
| parameter | pTargetEntity | CEntity * |
| parameter | nCommand | typedef int8 char |
| parameter | vecTarget | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bAimImmediate | typedef bool8 uchar |
| parameter | nBurstLength | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x1000013b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000014b, 8) |
| global_write | addr: (unique, 0x1000015b, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0x1000016b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000010b, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleUseGun["CTaskSimpleUseGun"]
    CTaskSimpleUseGun_caller["CTaskSimpleUseGun"]
    CTaskSimpleUseGun_caller --> CTaskSimpleUseGun
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleUseGun -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CTaskSimpleUseGun -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleUseGun` | `CTaskSimpleUseGun` | `0x31e650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6dd878` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6dd8bc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9403d8` | — | — | DATA | No | Yes |
| `0x31e65c` | CTaskSimpleUseGun::CTaskSimpleUseGun | CTaskSimpleUseGun | COMPUTED_CALL | Yes | Yes |
| `0x87ed08` | — | — | INDIRECTION | No | Yes |
| `0x8eadd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleUseGun::CTaskSimpleUseGun | CTaskSimpleUseGun | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
