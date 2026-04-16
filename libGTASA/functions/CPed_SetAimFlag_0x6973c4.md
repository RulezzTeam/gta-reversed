# Function: `SetAimFlag`

> **Qualified Name:** `CPed::SetAimFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6973c4` |
| **Signature** | `void SetAimFlag(CPed * this, float fLookHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6973c4` .. `0x697463` |

## Function Metadata

**Comment:**

Ped.cpp:2075
DWARF DIE: d51768
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetAimFlag(CPed * this, float fLookHeading)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6973c4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetAimFlag(CPed * this, float fLookHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: GetWeaponSkill @ 0x69be58 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: uint | uint
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: ulong | ulong
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2075
   DWARF DIE: d51768
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetAimFlag(CPed * this, float fLookHeading) */

void __thiscall CPed::SetAimFlag(CPed *this,float fLookHeading)

{
  CPedFlags *pCVar1;
  uint uVar2;
  eWeaponType weaponType;
  uint uVar3;
  int8 nSkillLevel;
  CWeaponInfo *pCVar4;
  ulong uVar5;
  
  pCVar1 = &this->m_nPedFlags;
  uVar5 = *(ulong *)pCVar1 & 0xffffffffffffffcf | 0x10;
  *(ulong *)pCVar1 = uVar5;
  this->m_fLookHeading = fLookHeading;
  this->m_nLookTimer = 0;
  if (this->m_pEntLookEntity != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(this->m_pEntLookEntity,&this->m_pEntLookEntity);
    uVar5 = *(ulong *)pCVar1;
  }
  this->m_pEntLookEntity = (CEntity *)0x0;
  if (((uint)uVar5 >> 0x1a & 1) != 0) {
                    /* Begin: inline void ClearFlag(CPedIK * this, uint32 flag) */
    (this->m_ik).m_flags = (this->m_ik).m_flags & 0xfffffffb;
  }
                    /* Begin: inline int8 GetWeaponSkill(CPed * this) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  weaponType = this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = GetWeaponSkill(this,weaponType);
  pCVar4 = CWeaponInfo::GetWeaponInfo(weaponType,nSkillLevel);
  uVar3 = (this->m_ik).m_flags;
  uVar2 = uVar3 | 4;
  if ((pCVar4->m_nFlags & 2U) == 0) {
    uVar2 = uVar3 & 0xfffffffb;
  }
  (this->m_ik).m_flags = uVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6973d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6973d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8)` | Load value from memory address |
| 2 | `0x6973d8` | **CAST** | `(unique, 0x100000f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x6973dc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffcf, 8)` | Bitwise AND |
| 4 | `0x6973e0` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Bitwise OR |
| 5 | `0x6973e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (register, 0x4040, 8)` | Store value to memory address |
| 6 | `0x6973e4` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x6973e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6973e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6973ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x6973ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x918, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6973f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x6973f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x924, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6973f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x6973f4` | **CBRANCH** | `` | `(ram, 0x697404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6973f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6973fc` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x697400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 18 | `0x697400` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x697404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x697404` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x697404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x910, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x697408` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x697408` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 24 | `0x697408` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x697408` | **CBRANCH** | `` | `(ram, 0x697418, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x697408` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x69740c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x69740c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69740c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x697410` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 31 | `0x697414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 32 | `0x697414` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x697414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x697418` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x697418` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x697418` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x697424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 38 | `0x697424` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x697424` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x697424` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69742c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 42 | `0x697438` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 43 | `0x69743c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x69743c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69743c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000096, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x697440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x697440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x697444` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 49 | `0x697448` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 50 | `0x69744c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 51 | `0x69744c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x697450` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x697450` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x697450` | **COPY** | `(unique, 0x100000ee, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 55 | `0x697450` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 56 | `0x697454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 57 | `0x697454` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x697454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x697460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 85 | 271 | 186 |
| weaponType | (unique, 0x48f00, 4) | ? | — | 81 | 89 | 8 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 113 | 141 | 28 |
| uVar2 | (unique, 0x100000ee, 4) | ? | — | 141 | 279 | 138 |
| uVar2 | (unique, 0x100000f2, 4) | ? | — | 141 | 280 | 139 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 253 | 283 | 30 |
| uVar5 | (register, 0x4040, 8) | ? | — | 193 | 204 | 11 |
| uVar5 | (register, 0x4040, 8) | ? | — | 30 | 204 | 174 |
| uVar5 | (register, 0x4040, 8) | ? | — | 52 | 204 | 152 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 89 | 270 | 181 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 85 | 89 | 4 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 91 | 98 | 7 |
| fLookHeading | (register, 0x5000, 4) | ? | — | 36 | 36 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| fLookHeading | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x697450 | STORE@0x697454 |
| uVar5 | (register, 0x4040, 8) | 0x697404 | SUBPIECE@0x697408 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 41

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6973c4 | — |
| block_1 | BlockNode | B1 | 0x6973f8 | — |
| block_2 | BlockNode | B2 | 0x697404 | — |
| block_3 | BlockNode | B3 | 0x69740c | — |
| block_4 | BlockNode | B4 | 0x697418 | — |
| block_5 | BlockNode | B5 | 0x697450 | — |
| block_6 | BlockNode | B6 | 0x697450 | — |
| stmt_0 | StmtNode | assignment | 0x6973d4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6973d8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f6, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6973d8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6973dc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffcf, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6973e0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6973e4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6973e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6973e8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6973e8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6973ec | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6973ec | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x918, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6973f0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6973f0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x924, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6973f4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6973f4 | 14 |
| expr_29 | ExprNode | None (ram, 0x697404, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6973f8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6973fc | 16 |
| expr_33 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | load | 0x697400 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x697400 | 18 |
| expr_37 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | store | 0x697404 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x697404 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x697404 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x910, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x697408 | 22 |
| expr_45 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x1a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x697408 | 23 |
| expr_47 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x697408 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x697408 | 25 |
| expr_51 | ExprNode | None (ram, 0x697418, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x697408 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | load | 0x69740c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69740c | 28 |
| expr_57 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69740c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004e, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x697410 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_62 | StmtNode | store | 0x697414 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x697414 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x697414 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005e, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | load | 0x697418 | 34 |
| expr_69 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x697418 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x697418 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_74 | StmtNode | load | 0x697424 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x697424 | 38 |
| expr_77 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x697424 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x697424 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x69742c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_84 | StmtNode | call | 0x697438 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_86 | StmtNode | load | 0x69743c | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69743c | 44 |
| expr_89 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69743c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000096, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | load | 0x697440 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x697440 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x697444 | 48 |
| expr_97 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x697448 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x69744c | 50 |
| expr_101 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x69744c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x697450 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x697450 | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ee, 4), (unique, 0x100000f2, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x697450 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x59b00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x697450 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | store | 0x697454 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x697454 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x678, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x697454 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | return | 0x697460 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6973d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 1 | 0x6973d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f6, 8) | exact |
| 2 | 0x6973d8 | (unique, 0x100000f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f6, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x6973dc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffffffcf, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffcf, 8) | inferred |
| 4 | 0x6973e0 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6973e4 | *((unique, 0x100000fe, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (register, 0x4040, 8) | exact |
| 6 | 0x6973e4 | (unique, 0x100000fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000fe, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6973e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6973e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 9 | 0x6973ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x6973ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x918, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x918, 8) | inferred |
| 11 | 0x6973f0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 12 | 0x6973f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x924, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x924, 8) | inferred |
| 13 | 0x6973f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6973f4 | if ((unique, 0x31600, 1)) goto (ram, 0x697404, 1) |  | (ram, 0x697404, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x6973f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 16 | 0x6973fc | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x697400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 18 | 0x697400 | (unique, 0x10000106, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x697404 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 20 | 0x697404 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x697404 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x910, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x910, 8) | inferred |
| 22 | 0x697408 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 23 | 0x697408 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 24 | 0x697408 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x697408 | if ((unique, 0x30c00, 1)) goto (ram, 0x697418, 1) |  | (ram, 0x697418, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x697408 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 27 | 0x69740c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x69740c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 29 | 0x69740c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004e, 8), (const, 0x20, 8) | inferred |
| 30 | 0x697410 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 31 | 0x697414 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 32 | 0x697414 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 33 | 0x697414 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005e, 8), (const, 0x20, 8) | inferred |
| 34 | 0x697418 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x697418 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 36 | 0x697418 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 37 | 0x697424 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 38 | 0x697424 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 39 | 0x697424 | (unique, 0xc000, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 40 | 0x697424 | (unique, 0x100000e6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x69742c | (register, 0x4000, 1) = (ram, 0x69be58, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x69be58, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 42 | 0x697438 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 43 | 0x69743c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x69743c | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 45 | 0x69743c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000096, 8), (const, 0x20, 8) | inferred |
| 46 | 0x697440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x697440 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x697444 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 49 | 0x697448 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 50 | 0x69744c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 51 | 0x69744c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 52 | 0x697450 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x697450 | (unique, 0x3b200, 4) = phi((unique, 0x100000ee, 4), (unique, 0x100000f2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ee, 4), (unique, 0x100000f2, 4) | inferred |
| 54 | 0x697450 | (unique, 0x100000ee, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x100000ee, 4) | (unique, 0x59b00, 4) | inferred |
| 55 | 0x697450 | (unique, 0x100000f2, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100000f2, 4) | (unique, 0x24300, 4) | inferred |
| 56 | 0x697454 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 57 | 0x697454 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x678, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x678, 8) | inferred |
| 58 | 0x697454 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x20, 8) | inferred |
| 59 | 0x697460 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6973c4\n0x6973f4"]
    BB1["Block 1\n0x6973f8\n0x697400"]
    BB2["Block 2\n0x697404\n0x697408"]
    BB3["Block 3\n0x69740c\n0x697414"]
    BB4["Block 4\n0x697418\n0x697450"]
    BB5["Block 5\n0x697450\n0x697450"]
    BB6["Block 6\n0x697450\n0x697460"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6973c4 | 0x6973f4 | 0 | 2 |
| 1 | 0x6973f8 | 0x697400 | 1 | 1 |
| 2 | 0x697404 | 0x697408 | 2 | 2 |
| 3 | 0x69740c | 0x697414 | 1 | 1 |
| 4 | 0x697418 | 0x697450 | 2 | 2 |
| 5 | 0x697450 | 0x697450 | 1 | 1 |
| 6 | 0x697450 | 0x697460 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6973c4\n0x6973f7"]
    BB1["Block 1\n0x6973f8\n0x697403"]
    BB2["Block 2\n0x697404\n0x69740b"]
    BB3["Block 3\n0x69740c\n0x697417"]
    BB4["Block 4\n0x697418\n0x697463"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6973c4 | 0x6973f7 | 13 |
| 1 | 0x6973f8 | 0x697403 | 3 |
| 2 | 0x697404 | 0x69740b | 2 |
| 3 | 0x69740c | 0x697417 | 3 |
| 4 | 0x697418 | 0x697463 | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | fLookHeading | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000fe, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x69be58, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAimFlag["SetAimFlag"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetAimFlag -->|"call"| CleanUpOldReference_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    SetAimFlag -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetAimFlag -->|"call"| GetWeaponInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6973fc` | No | Yes | CleanUpOldReference |
| `GetWeaponSkill` | `CPed` | `0x69be58` | `0x69742c` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x697438` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cb98` | — | — | INDIRECTION | No | Yes |
| `0x8e2348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::SetAimFlag | CPed | WRITE | Yes | Yes |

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
