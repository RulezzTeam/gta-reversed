# Function: `SetPedPosition`

> **Qualified Name:** `CTaskSimpleUseGun::SetPedPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dfcc4` |
| **Signature** | `bool SetPedPosition(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x6dfcc4` .. `0x6dfd4f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2820
DWARF DIE: ea9f31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedPosition(CTaskSimpleUseGun * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dfcc4
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: bool SetPedPosition(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: FireGun @ 0x6dfd50 | CTaskSimpleUseGun
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2820
   DWARF DIE: ea9f31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedPosition(CTaskSimpleUseGun * this, CPed * pPed) */

bool __thiscall CTaskSimpleUseGun::SetPedPosition(CTaskSimpleUseGun *this,CPed *pPed)

{
  eWeaponType WeaponType;
  byte bVar1;
  int8 nSkillLevel;
  CWeaponInfo *pCVar2;
  CWeaponInfo *pCVar3;
  
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  pCVar3 = this->m_pWeaponInfo;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(pPed);
  pCVar2 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  if (pCVar3 == pCVar2) {
    bVar1 = this->m_nFireGunThisFrame;
    if ((bVar1 & 1) != 0) {
      FireGun(this,pPed,false);
      bVar1 = this->m_nFireGunThisFrame;
    }
    if ((bVar1 >> 1 & 1) != 0) {
      FireGun(this,pPed,true);
    }
    this->m_nFireGunThisFrame = '\0';
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dfcd8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6dfcd8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6dfcd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6dfce0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x6dfce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dfcec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 6 | `0x6dfcec` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6dfcec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6dfcec` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6dfcf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x6dfcfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 11 | `0x6dfd00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 12 | `0x6dfd04` | **CBRANCH** | `` | `(ram, 0x6dfd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6dfd08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x6dfd08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6dfd0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x6dfd0c` | **CBRANCH** | `` | `(ram, 0x6dfd24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6dfd0c` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x6dfd1c` | **CALL** | `` | `(ram, 0x6dfd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 19 | `0x6dfd20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6dfd20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dfd24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000036, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x6dfd24` | **CBRANCH** | `` | `(ram, 0x6dfd38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6dfd24` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6dfd24` | **INT_RIGHT** | `(unique, 0x10000035, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x6dfd24` | **INT_AND** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x6dfd34` | **CALL** | `` | `(ram, 0x6dfd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 27 | `0x6dfd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x6dfd38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6dfd4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x6dfd4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 74 | 311 | 237 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 42 | 49 | 7 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 49 | 54 | 5 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 31 | 54 | 23 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 255 | 256 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 62 | 255 | 193 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 76 | 255 | 179 |
| pPed | (register, 0x4008, 8) | ? | — | 45 | 307 | 262 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 45 | 49 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | 0x6dfd24 | INT_RIGHT@0x6dfd24 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dfcc4 | — |
| block_1 | BlockNode | B1 | 0x6dfd08 | — |
| block_2 | BlockNode | B2 | 0x6dfd10 | — |
| block_3 | BlockNode | B3 | 0x6dfd24 | — |
| block_4 | BlockNode | B4 | 0x6dfd28 | — |
| block_5 | BlockNode | B5 | 0x6dfd38 | — |
| block_6 | BlockNode | B6 | 0x6dfd3c | — |
| stmt_0 | StmtNode | load | 0x6dfcd8 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dfcd8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dfcd8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6dfce0 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dfce0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6dfcec | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dfcec | 6 |
| expr_13 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dfcec | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6dfcec | 8 |
| expr_17 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6dfcf0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6dfcfc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x6dfd00 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6dfd04 | 12 |
| expr_25 | ExprNode | None (ram, 0x6dfd3c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6dfd08 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dfd08 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dfd0c | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6dfd0c | 16 |
| expr_33 | ExprNode | None (ram, 0x6dfd24, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dfd0c | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6dfd1c | 18 |
| expr_37 | ExprNode | None (ram, 0x6dfd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_38 | StmtNode | load | 0x6dfd20 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dfd20 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dfd24 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000036, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6dfd24 | 22 |
| expr_45 | ExprNode | None (ram, 0x6dfd38, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dfd24 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dfd24 | 24 |
| expr_49 | ExprNode | (unique, 0x10000035, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dfd24 | 25 |
| expr_51 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6dfd34 | 26 |
| expr_53 | ExprNode | None (ram, 0x6dfd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_54 | StmtNode | store | 0x6dfd38 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dfd38 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6dfd4c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dfd4c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dfcd8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6dfcd8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6dfcd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x6dfce0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x6dfce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 5 | 0x6dfcec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 6 | 0x6dfcec | (unique, 0x1000005a, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 7 | 0x6dfcec | (unique, 0xc000, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6dfcec | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6dfcf0 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6dfcfc | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 11 | 0x6dfd00 | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6dfd04 | if ((register, 0x108, 1)) goto (ram, 0x6dfd3c, 1) |  | (ram, 0x6dfd3c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6dfd08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x6dfd08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 15 | 0x6dfd0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6dfd0c | if ((unique, 0x30c00, 1)) goto (ram, 0x6dfd24, 1) |  | (ram, 0x6dfd24, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x6dfd0c | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 18 | 0x6dfd1c | (ram, 0x6dfd50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x6dfd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 19 | 0x6dfd20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6dfd20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 21 | 0x6dfd24 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000036, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000036, 1), (const, 0x0, 1) | inferred |
| 22 | 0x6dfd24 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dfd38, 1) |  | (ram, 0x6dfd38, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x6dfd24 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 24 | 0x6dfd24 | (unique, 0x10000035, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000035, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 25 | 0x6dfd24 | (unique, 0x10000036, 1) = int_and((unique, 0x10000035, 1), (const, 0x1, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (const, 0x1, 1) | inferred |
| 26 | 0x6dfd34 | (ram, 0x6dfd50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x6dfd50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 27 | 0x6dfd38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x6dfd38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 29 | 0x6dfd4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x6dfd4c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfcc4\n0x6dfd04"]
    BB1["Block 1\n0x6dfd08\n0x6dfd0c"]
    BB2["Block 2\n0x6dfd10\n0x6dfd20"]
    BB3["Block 3\n0x6dfd24\n0x6dfd24"]
    BB4["Block 4\n0x6dfd28\n0x6dfd34"]
    BB5["Block 5\n0x6dfd38\n0x6dfd38"]
    BB6["Block 6\n0x6dfd3c\n0x6dfd4c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dfcc4 | 0x6dfd04 | 0 | 2 |
| 1 | 0x6dfd08 | 0x6dfd0c | 1 | 2 |
| 2 | 0x6dfd10 | 0x6dfd20 | 1 | 1 |
| 3 | 0x6dfd24 | 0x6dfd24 | 2 | 2 |
| 4 | 0x6dfd28 | 0x6dfd34 | 1 | 1 |
| 5 | 0x6dfd38 | 0x6dfd38 | 2 | 1 |
| 6 | 0x6dfd3c | 0x6dfd4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6dfcc4\n0x6dfd07"]
    BB1["Block 1\n0x6dfd08\n0x6dfd0f"]
    BB2["Block 2\n0x6dfd10\n0x6dfd23"]
    BB3["Block 3\n0x6dfd24\n0x6dfd27"]
    BB4["Block 4\n0x6dfd28\n0x6dfd37"]
    BB5["Block 5\n0x6dfd38\n0x6dfd3b"]
    BB6["Block 6\n0x6dfd3c\n0x6dfd4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dfcc4 | 0x6dfd07 | 17 |
| 1 | 0x6dfd08 | 0x6dfd0f | 2 |
| 2 | 0x6dfd10 | 0x6dfd23 | 5 |
| 3 | 0x6dfd24 | 0x6dfd27 | 1 |
| 4 | 0x6dfd28 | 0x6dfd37 | 4 |
| 5 | 0x6dfd38 | 0x6dfd3b | 1 |
| 6 | 0x6dfd3c | 0x6dfd4f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x6dfd50, 8) |
| call_arg | callee: (ram, 0x6dfd50, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetPedPosition["SetPedPosition"]
    GetWeaponSkill_callee["GetWeaponSkill"]
    SetPedPosition -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    SetPedPosition -->|"call"| GetWeaponInfo_callee
    FireGun_callee["FireGun"]
    SetPedPosition -->|"call"| FireGun_callee
    FireGun_callee["FireGun"]
    SetPedPosition -->|"call"| FireGun_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6dfcf0` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6dfcfc` | No | Yes | GetWeaponInfo |
| `FireGun` | `CTaskSimpleUseGun` | `0x6dfd50` | `0x6dfd1c` | No | No |  |
| `FireGun` | `CTaskSimpleUseGun` | `0x6dfd50` | `0x6dfd34` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed78` | — | — | INDIRECTION | No | Yes |
| `0x8eafe0` | — | — | DATA | No | Yes |
| `0x933928` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleUseGun::SetPedPosition | CTaskSimpleUseGun | WRITE | Yes | Yes |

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
