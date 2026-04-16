# Function: `GetWeaponSkill`

> **Qualified Name:** `CPed::GetWeaponSkill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69be58` |
| **Signature** | `int8 GetWeaponSkill(CPed * this, eWeaponType weaponType)` |
| **Return Type** | `typedef int8 char` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x69be58` .. `0x69bf23` |

## Function Metadata

**Comment:**

Ped.cpp:6933
DWARF DIE: d56f20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int8 GetWeaponSkill(CPed * this, eWeaponType weaponType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69be58
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: int8 GetWeaponSkill(CPed * this, eWeaponType weaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSkillStatIndex @ 0x32c870 | CWeaponInfo
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6933
   DWARF DIE: d56f20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int8 GetWeaponSkill(CPed * this, eWeaponType weaponType) */

int8 __thiscall CPed::GetWeaponSkill(CPed *this,eWeaponType weaponType)

{
  int32 iVar1;
  CWeaponInfo *pCVar2;
  uint8 uVar3;
  float fVar4;
  
  if (weaponType - WEAPONTYPE_PISTOL < 0xb) {
                    /* Begin: inline bool IsPlayer(CPed * this) */
    if ((uint)this->m_nPedType < 2) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 nWeaponStatIndex@[???] */
      iVar1 = CWeaponInfo::GetSkillStatIndex(weaponType);
      fVar4 = CStats::GetStatValue((UInt16)iVar1);
                    /* Begin: inline int32 GetRequiredSkillStat(eWeaponType WeaponType, int8
                       nSkillLevel) */
      uVar3 = '\x02';
      pCVar2 = CWeaponInfo::GetWeaponInfo(weaponType,'\x02');
      if (fVar4 < (float)pCVar2->m_nReqStatLevel) {
        fVar4 = CStats::GetStatValue((UInt16)iVar1);
                    /* Begin: inline int32 GetRequiredSkillStat(eWeaponType WeaponType, int8
                       nSkillLevel) */
        pCVar2 = CWeaponInfo::GetWeaponInfo(weaponType,'\x01');
        uVar3 = (float)pCVar2->m_nReqStatLevel <= fVar4;
      }
    }
    else if ((weaponType == WEAPONTYPE_PISTOL) && (this->m_nPedType == 6)) {
      uVar3 = '\x03';
    }
    else {
      uVar3 = this->m_nWeaponSkill;
    }
  }
  else {
    uVar3 = '\x01';
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69be70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x16, 4)` | Integer subtraction |
| 1 | `0x69be78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xb, 4)` | Unsigned integer less-than (<) |
| 2 | `0x69be78` | **CBRANCH** | `` | `(ram, 0x69bee8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x69be7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x69be7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69be84` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000007e, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 6 | `0x69be84` | **CBRANCH** | `` | `(ram, 0x69bef0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x69be84` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x69be8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c870, 8), (register, 0x4008, 4)` | Direct function call |
| 9 | `0x69be94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (register, 0x4000, 2)` | Direct function call |
| 10 | `0x69be94` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x69bea4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 12 | `0x69bea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x2, 1)` | Direct function call |
| 13 | `0x69beac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x69beac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x69beb0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x69beb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x69beb8` | **CBRANCH** | `` | `(ram, 0x69bf0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69bec0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (register, 0x4000, 2)` | Direct function call |
| 19 | `0x69bed0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1)` | Direct function call |
| 20 | `0x69bed4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x69bed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69bed8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x69bedc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 24 | `0x69bee4` | **BRANCH** | `` | `(ram, 0x69bf0c, 1)` | Unconditional jump to target address |
| 25 | `0x69bee8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x69beec` | **BRANCH** | `` | `(ram, 0x69bf0c, 1)` | Unconditional jump to target address |
| 27 | `0x69bef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 28 | `0x69bef4` | **CBRANCH** | `` | `(ram, 0x69bf08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x69bef8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 30 | `0x69befc` | **CBRANCH** | `` | `(ram, 0x69bf08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x69bf00` | **COPY** | `(unique, 0x59b00, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 32 | `0x69bf04` | **BRANCH** | `` | `(ram, 0x69bf0c, 1)` | Unconditional jump to target address |
| 33 | `0x69bf08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x69bf08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8fc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69bf0c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x100, 1), (unique, 0x59b00, 1), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x69bf20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x69bf20` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 57 | 292 | 235 |
| this | (register, 0x4000, 8) | ? | — | 482 | 485 | 3 |
| weaponType | (register, 0x4008, 4) | ? | — | 24 | 158 | 134 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 68 | 483 | 415 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 103 | 484 | 381 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 182 | 418 | 236 |
| uVar3 | (unique, 0x59b00, 1) | ? | — | 418 | 424 | 6 |
| uVar3 | (register, 0x100, 1) | ? | — | 418 | 428 | 10 |
| uVar3 | (register, 0x40a0, 1) | ? | — | 291 | 418 | 127 |
| uVar3 | (register, 0x40a0, 1) | ? | — | 418 | 426 | 8 |
| uVar3 | (register, 0x40a0, 1) | ? | — | 418 | 421 | 3 |
| fVar4 | (register, 0x5000, 4) | ? | — | 60 | 411 | 351 |
| fVar4 | (register, 0x5000, 4) | ? | — | 96 | 428 | 332 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| weaponType | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a0, 1) | 0x69bf0c | COPY@0x69bf20 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69be58 | — |
| block_1 | BlockNode | B1 | 0x69bee8 | — |
| block_2 | BlockNode | B2 | 0x69be7c | — |
| block_3 | BlockNode | B3 | 0x69bef0 | — |
| block_4 | BlockNode | B4 | 0x69bef8 | — |
| block_5 | BlockNode | B5 | 0x69bf08 | — |
| block_6 | BlockNode | B6 | 0x69bf00 | — |
| block_7 | BlockNode | B7 | 0x69be88 | — |
| block_8 | BlockNode | B8 | 0x69bebc | — |
| block_9 | BlockNode | B9 | 0x69bf0c | — |
| stmt_0 | StmtNode | assignment | 0x69be70 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x16, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x69be78 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x69be78 | 2 |
| expr_5 | ExprNode | None (ram, 0x69bee8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | load | 0x69be7c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69be7c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69be84 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000007e, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x69be84 | 6 |
| expr_13 | ExprNode | None (ram, 0x69bef0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x69be84 | 7 |
| expr_15 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x69be8c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32c870, 8), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | call | 0x69be94 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x69be94 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x69bea4 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 1) (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | call | 0x69bea8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x2, 1) | — | — |
| stmt_26 | StmtNode | load | 0x69beac | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x69beac | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x69beb0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69beb4 | 16 |
| expr_33 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x69beb8 | 17 |
| expr_35 | ExprNode | None (ram, 0x69bf0c, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | call | 0x69bec0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (register, 0x4000, 2) | — | — |
| stmt_38 | StmtNode | call | 0x69bed0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | load | 0x69bed4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69bed4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69bed8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x69bedc | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x69bee4 | 24 |
| expr_49 | ExprNode | None (ram, 0x69bf0c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x69bee8 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x69beec | 26 |
| expr_53 | ExprNode | None (ram, 0x69bf0c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x69bef0 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x16, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x69bef4 | 28 |
| expr_57 | ExprNode | None (ram, 0x69bf08, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x69bef8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x69befc | 30 |
| expr_61 | ExprNode | None (ram, 0x69bf08, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x69bf00 | 31 |
| expr_63 | ExprNode | (unique, 0x59b00, 1) (const, 0x3, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x69bf04 | 32 |
| expr_65 | ExprNode | None (ram, 0x69bf0c, 1) | — | — |
| stmt_66 | StmtNode | load | 0x69bf08 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69bf08 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8fc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69bf0c | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x100, 1), (unique, 0... | — | — |
| stmt_72 | StmtNode | return | 0x69bf20 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x69bf20 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69be70 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x16, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x16, 4) | exact |
| 1 | 0x69be78 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xb, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xb, 4) | inferred |
| 2 | 0x69be78 | if ((unique, 0x1d00, 1)) goto (ram, 0x69bee8, 1) |  | (ram, 0x69bee8, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x69be7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x69be7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 5 | 0x69be84 | (unique, 0x1d00, 1) = int_less((unique, 0x1000007e, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000007e, 4), (const, 0x2, 4) | inferred |
| 6 | 0x69be84 | if ((unique, 0x1d00, 1)) goto (ram, 0x69bef0, 1) |  | (ram, 0x69bef0, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x69be84 | (unique, 0x1000007e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000007e, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x69be8c | (register, 0x4000, 4) = (ram, 0x32c870, 8)((register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32c870, 8), (register, 0x4008, 4) | inferred |
| 9 | 0x69be94 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((register, 0x4000, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (register, 0x4000, 2) | inferred |
| 10 | 0x69be94 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x69bea4 | (register, 0x40a0, 1) = copy((const, 0x2, 1)) | (register, 0x40a0, 1) | (const, 0x2, 1) | inferred |
| 12 | 0x69bea8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x2, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x2, 1) | inferred |
| 13 | 0x69beac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x69beac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 15 | 0x69beb0 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 16 | 0x69beb4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x69beb8 | if ((register, 0x100, 1)) goto (ram, 0x69bf0c, 1) |  | (ram, 0x69bf0c, 1), (register, 0x100, 1) | inferred |
| 18 | 0x69bec0 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((register, 0x4000, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (register, 0x4000, 2) | inferred |
| 19 | 0x69bed0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4008, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4008, 4), (const, 0x1, 1) | inferred |
| 20 | 0x69bed4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x69bed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 22 | 0x69bed8 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x69bedc | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x69bee4 | branch((ram, 0x69bf0c, 1)) |  | (ram, 0x69bf0c, 1) | inferred |
| 25 | 0x69bee8 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x69beec | branch((ram, 0x69bf0c, 1)) |  | (ram, 0x69bf0c, 1) | inferred |
| 27 | 0x69bef0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x16, 4) | inferred |
| 28 | 0x69bef4 | if ((register, 0x108, 1)) goto (ram, 0x69bf08, 1) |  | (ram, 0x69bf08, 1), (register, 0x108, 1) | inferred |
| 29 | 0x69bef8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 30 | 0x69befc | if ((register, 0x108, 1)) goto (ram, 0x69bf08, 1) |  | (ram, 0x69bf08, 1), (register, 0x108, 1) | inferred |
| 31 | 0x69bf00 | (unique, 0x59b00, 1) = copy((const, 0x3, 1)) | (unique, 0x59b00, 1) | (const, 0x3, 1) | inferred |
| 32 | 0x69bf04 | branch((ram, 0x69bf0c, 1)) |  | (ram, 0x69bf0c, 1) | inferred |
| 33 | 0x69bf08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x69bf08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8fc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8fc, 8) | inferred |
| 35 | 0x69bf0c | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x100, 1), (unique, 0x59b00, 1), (unique, 0x4a100, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x100, 1), (unique, 0x59b00, 1), ... | inferred |
| 36 | 0x69bf20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x69bf20 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x69be58\n0x69be78"]
    BB1["Block 1\n0x69bee8\n0x69beec"]
    BB2["Block 2\n0x69be7c\n0x69be84"]
    BB3["Block 3\n0x69bef0\n0x69bef4"]
    BB4["Block 4\n0x69bef8\n0x69befc"]
    BB5["Block 5\n0x69bf08\n0x69bf08"]
    BB6["Block 6\n0x69bf00\n0x69bf04"]
    BB7["Block 7\n0x69be88\n0x69beb8"]
    BB8["Block 8\n0x69bebc\n0x69bee4"]
    BB9["Block 9\n0x69bf0c\n0x69bf20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69be58 | 0x69be78 | 0 | 2 |
| 1 | 0x69bee8 | 0x69beec | 1 | 1 |
| 2 | 0x69be7c | 0x69be84 | 1 | 2 |
| 3 | 0x69bef0 | 0x69bef4 | 1 | 2 |
| 4 | 0x69bef8 | 0x69befc | 1 | 2 |
| 5 | 0x69bf08 | 0x69bf08 | 2 | 1 |
| 6 | 0x69bf00 | 0x69bf04 | 1 | 1 |
| 7 | 0x69be88 | 0x69beb8 | 1 | 2 |
| 8 | 0x69bebc | 0x69bee4 | 1 | 1 |
| 9 | 0x69bf0c | 0x69bf20 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x69be58\n0x69be7b"]
    BB1["Block 1\n0x69be7c\n0x69be87"]
    BB2["Block 2\n0x69be88\n0x69bebb"]
    BB3["Block 3\n0x69bebc\n0x69bee7"]
    BB4["Block 4\n0x69bee8\n0x69beef"]
    BB5["Block 5\n0x69bef0\n0x69bef7"]
    BB6["Block 6\n0x69bef8\n0x69beff"]
    BB7["Block 7\n0x69bf00\n0x69bf07"]
    BB8["Block 8\n0x69bf08\n0x69bf0b"]
    BB9["Block 9\n0x69bf0c\n0x69bf23"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69be58 | 0x69be7b | 9 |
| 1 | 0x69be7c | 0x69be87 | 3 |
| 2 | 0x69be88 | 0x69bebb | 13 |
| 3 | 0x69bebc | 0x69bee7 | 11 |
| 4 | 0x69bee8 | 0x69beef | 2 |
| 5 | 0x69bef0 | 0x69bef7 | 2 |
| 6 | 0x69bef8 | 0x69beff | 2 |
| 7 | 0x69bf00 | 0x69bf07 | 2 |
| 8 | 0x69bf08 | 0x69bf0b | 1 |
| 9 | 0x69bf0c | 0x69bf23 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | weaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c870, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponSkill["GetWeaponSkill"]
    CanWeRunAndFireWithWeapon_caller["CanWeRunAndFireWithWeapon"]
    CanWeRunAndFireWithWeapon_caller --> GetWeaponSkill
    GetWeaponSkill_caller["GetWeaponSkill"]
    GetWeaponSkill_caller --> GetWeaponSkill
    SetAimFlag_caller["SetAimFlag"]
    SetAimFlag_caller --> GetWeaponSkill
    GetWeaponSkill_caller["GetWeaponSkill"]
    GetWeaponSkill_caller --> GetWeaponSkill
    GetSkillStatIndex_callee["GetSkillStatIndex"]
    GetWeaponSkill -->|"call"| GetSkillStatIndex_callee
    GetStatValue_callee["GetStatValue"]
    GetWeaponSkill -->|"call"| GetStatValue_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GetWeaponSkill -->|"call"| GetWeaponInfo_callee
    GetStatValue_callee["GetStatValue"]
    GetWeaponSkill -->|"call"| GetStatValue_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GetWeaponSkill -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanWeRunAndFireWithWeapon` | `CPed` | `0x6974d8` |
| `GetWeaponSkill` | `CPed` | `0x319a30` |
| `SetAimFlag` | `CPed` | `0x6973c4` |
| `GetWeaponSkill` | `CPed` | `0x697464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSkillStatIndex` | `CWeaponInfo` | `0x32c870` | `0x69be8c` | No | Yes | GetSkillStatIndex |
| `GetStatValue` | `CStats` | `0x32a930` | `0x69be94` | No | Yes | GetStatValue |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69bea8` | No | Yes | GetWeaponInfo |
| `GetStatValue` | `CStats` | `0x32a930` | `0x69bec0` | No | Yes | GetStatValue |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69bed0` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ddc8` | — | — | DATA | No | Yes |
| `0x319a3c` | CPed::GetWeaponSkill | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd30` | — | — | INDIRECTION | No | Yes |
| `0x8e2a38` | — | — | DATA | No | Yes |
| `0x69742c` | CPed::SetAimFlag | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6974f4` | CPed::CanWeRunAndFireWithWeapon | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697470` | CPed::GetWeaponSkill | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::GetWeaponSkill | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
