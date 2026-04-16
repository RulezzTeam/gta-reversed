# Function: `Reset`

> **Qualified Name:** `CTaskSimpleUseGun::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dd9b4` |
| **Signature** | `void Reset(CTaskSimpleUseGun * this, CPed * pPed, CEntity * pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6dd9b4` .. `0x6dda2b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2215
DWARF DIE: ea7cb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CTaskSimpleUseGun * this, CPed * pPed, CEntity * pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dd9b4
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: void Reset(CTaskSimpleUseGun * this, CPed * pPed, CEntity * pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AbortIK @ 0x6dda2c | CTaskSimpleUseGun
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * * | CEntity
 * TYPE: CPed * | CPed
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
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2215
   DWARF DIE: ea7cb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CTaskSimpleUseGun * this, CPed * pPed, CEntity *
   pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength) */

void __thiscall
CTaskSimpleUseGun::Reset
          (CTaskSimpleUseGun *this,CPed *pPed,CEntity *pTargetEntity,CVector vecTarget,int8 nCommand
          ,int16 nBurstLength)

{
  CEntity *this_00;
  CEntity **ppAddress;
  
  (this->m_vecCoords).super_RwV3d.x = vecTarget.super_RwV3d.x;
  (this->m_vecCoords).super_RwV3d.y = vecTarget.super_RwV3d.y;
  (this->m_vecCoords).super_RwV3d.z = vecTarget.super_RwV3d.z;
  this->m_nBurstLength = nBurstLength;
  this->m_nBurstShots = 0;
  this->m_nCountDownFrames = 0xff;
  this->m_bBlockedLOS = false;
  AbortIK(this,pPed);
  ppAddress = &this->m_pTargetEntity;
  this_00 = *ppAddress;
  this->m_armIkInUse = '\0';
  this->m_lookIkInUse = '\0';
  if (this_00 != pTargetEntity) {
    if (this_00 != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(this_00,ppAddress);
    }
    *ppAddress = pTargetEntity;
    if (pTargetEntity != (CEntity *)0x0) {
      CEntity::RegisterReference(pTargetEntity,ppAddress);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dd9b4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x6dd9b4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6dd9b4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6dd9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x6dd9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 5 | `0x6dd9cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dd9cc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6dd9cc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6dd9cc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6dd9cc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dd9cc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000096, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6dd9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 12 | `0x6dd9d0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6dd9d0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6dd9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6dd9d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2)` | Store value to memory address |
| 16 | `0x6dd9d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6dd9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 18 | `0x6dd9d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6dd9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 20 | `0x6dd9dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dd9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x6dd9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6dd9e4` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x6dd9e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 25 | `0x6dd9e8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6dd9ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 27 | `0x6dd9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x6dd9f0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6dd9f0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6dd9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x6dd9f4` | **CBRANCH** | `` | `(ram, 0x6dda20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6dd9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x6dd9f8` | **CBRANCH** | `` | `(ram, 0x6dda04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6dda00` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 35 | `0x6dda04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8)` | Store value to memory address |
| 36 | `0x6dda08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6dda08` | **CBRANCH** | `` | `(ram, 0x6dda20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6dda1c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40a0, 8)` | Direct function call |
| 39 | `0x6dda1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x6dda28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAddress | (register, 0x40a0, 8) | ? | — | 47 | 256 | 209 |
| pTargetEntity | (register, 0x4010, 8) | ? | — | 52 | 86 | 34 |
| pPed | (register, 0x4008, 8) | ? | — | 45 | 45 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 47 | 66 | 19 |
| nCommand | (register, 0x4018, 1) | ? | — | — | — | — |
| vecTarget | (VARIABLE, 0x0, 12) | ? | — | 111 | 114 | 3 |
| this | (register, 0x4000, 8) | ? | — | 45 | 266 | 221 |
| nBurstLength | (register, 0x4020, 2) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTargetEntity | CEntity * | 1 |
| pPed | CPed * | 1 |
| nCommand | typedef int8 char | 1 |
| vecTarget | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CTaskSimpleUseGun * | 1 |
| nBurstLength | typedef int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 29

## Decompiler AST

Nodes: 89 | Edges: 88

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dd9b4 | — |
| block_1 | BlockNode | B1 | 0x6dd9f8 | — |
| block_2 | BlockNode | B2 | 0x6dd9fc | — |
| block_3 | BlockNode | B3 | 0x6dda04 | — |
| block_4 | BlockNode | B4 | 0x6dda20 | — |
| block_5 | BlockNode | B5 | 0x6dda0c | — |
| stmt_0 | StmtNode | assignment | 0x6dd9b4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dd9b4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dd9b4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x6dd9cc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | store | 0x6dd9cc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dd9cc | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dd9cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000036, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dd9cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dd9cc | 8 |
| expr_17 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dd9cc | 9 |
| expr_19 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dd9cc | 10 |
| expr_21 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000096, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6dd9d0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dd9d0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dd9d0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dd9d0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6dd9d4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dd9d4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6dd9d8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dd9d8 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x52, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6dd9dc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dd9dc | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6dd9e0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dd9e0 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | call | 0x6dd9e4 | 23 |
| expr_47 | ExprNode | None (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6dd9e8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dd9e8 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dd9ec | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6dd9f0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dd9f0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dd9f0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6dd9f0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6dd9f4 | 31 |
| expr_63 | ExprNode | None (ram, 0x6dda20, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dd9f8 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6dd9f8 | 33 |
| expr_67 | ExprNode | None (ram, 0x6dda04, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6dda00 | 34 |
| expr_69 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6dda04 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dda08 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6dda08 | 37 |
| expr_75 | ExprNode | None (ram, 0x6dda20, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x6dda1c | 38 |
| expr_77 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40a0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x6dda1c | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | return | 0x6dda28 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dd9b4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x6dd9b4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x6dd9b4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x6dd9cc | *((unique, 0x1000008e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (register, 0x5000, 4) | exact |
| 4 | 0x6dd9cc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 5 | 0x6dd9cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x6dd9cc | (unique, 0x10000036, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6dd9cc | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x6dd9cc | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6dd9cc | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6dd9cc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000096, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6dd9d0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 12 | 0x6dd9d0 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x6dd9d0 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6dd9d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6dd9d4 | *((unique, 0xbe00, 8)) = (register, 0x4020, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | exact |
| 16 | 0x6dd9d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 17 | 0x6dd9d8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 18 | 0x6dd9d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 19 | 0x6dd9dc | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 20 | 0x6dd9dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 21 | 0x6dd9e0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 22 | 0x6dd9e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 23 | 0x6dd9e4 | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x6dd9e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 25 | 0x6dd9e8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 26 | 0x6dd9ec | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x6dd9f0 | *((unique, 0x100000c6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x0, 1) | exact |
| 28 | 0x6dd9f0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 29 | 0x6dd9f0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 30 | 0x6dd9f0 | *((unique, 0x100000ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 1) | exact |
| 31 | 0x6dd9f4 | if ((register, 0x108, 1)) goto (ram, 0x6dda20, 1) |  | (ram, 0x6dda20, 1), (register, 0x108, 1) | inferred |
| 32 | 0x6dd9f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6dd9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6dda04, 1) |  | (ram, 0x6dda04, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x6dda00 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 35 | 0x6dda04 | *((register, 0x40a0, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4010, 8) | exact |
| 36 | 0x6dda08 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6dda08 | if ((unique, 0x31600, 1)) goto (ram, 0x6dda20, 1) |  | (ram, 0x6dda20, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6dda1c | (ram, 0x325aa0, 8)((register, 0x4010, 8), (register, 0x40a0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4010, 8), (register, 0x40a0, 8) | inferred |
| 39 | 0x6dda1c | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x6dda28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd9b4\n0x6dd9f4"]
    BB1["Block 1\n0x6dd9f8\n0x6dd9f8"]
    BB2["Block 2\n0x6dd9fc\n0x6dda00"]
    BB3["Block 3\n0x6dda04\n0x6dda08"]
    BB4["Block 4\n0x6dda20\n0x6dda28"]
    BB5["Block 5\n0x6dda0c\n0x6dda1c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dd9b4 | 0x6dd9f4 | 0 | 2 |
| 1 | 0x6dd9f8 | 0x6dd9f8 | 1 | 2 |
| 2 | 0x6dd9fc | 0x6dda00 | 1 | 1 |
| 3 | 0x6dda04 | 0x6dda08 | 2 | 2 |
| 4 | 0x6dda20 | 0x6dda28 | 2 | 0 |
| 5 | 0x6dda0c | 0x6dda1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd9b4\n0x6dd9f7"]
    BB1["Block 1\n0x6dd9f8\n0x6dd9fb"]
    BB2["Block 2\n0x6dd9fc\n0x6dda03"]
    BB3["Block 3\n0x6dda04\n0x6dda0b"]
    BB4["Block 4\n0x6dda0c\n0x6dda1f"]
    BB5["Block 5\n0x6dda20\n0x6dda2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dd9b4 | 0x6dd9f7 | 17 |
| 1 | 0x6dd9f8 | 0x6dd9fb | 1 |
| 2 | 0x6dd9fc | 0x6dda03 | 2 |
| 3 | 0x6dda04 | 0x6dda0b | 2 |
| 4 | 0x6dda0c | 0x6dda1f | 5 |
| 5 | 0x6dda20 | 0x6dda2b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTargetEntity | CEntity * |
| parameter | pPed | CPed * |
| parameter | nCommand | typedef int8 char |
| parameter | vecTarget | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CTaskSimpleUseGun * |
| parameter | nBurstLength | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6dda2c, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    AbortIK_callee["AbortIK"]
    Reset -->|"call"| AbortIK_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    Reset -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    Reset -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x6dd9e4` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6dda00` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6dda1c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed20` | — | — | INDIRECTION | No | Yes |
| `0x8eae48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleUseGun::Reset | CTaskSimpleUseGun | WRITE | Yes | Yes |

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
