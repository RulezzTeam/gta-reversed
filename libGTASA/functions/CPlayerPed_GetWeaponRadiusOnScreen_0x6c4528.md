# Function: `GetWeaponRadiusOnScreen`

> **Qualified Name:** `CPlayerPed::GetWeaponRadiusOnScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4528` |
| **Signature** | `float GetWeaponRadiusOnScreen(CPlayerPed * this)` |
| **Return Type** | `float` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6c4528` .. `0x6c45cb` |

## Function Metadata

**Comment:**

PlayerPed.cpp:2348
DWARF DIE: e04493
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetWeaponRadiusOnScreen(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c4528
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: float GetWeaponRadiusOnScreen(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:2348
   DWARF DIE: e04493
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetWeaponRadiusOnScreen(CPlayerPed * this) */

float __thiscall CPlayerPed::GetWeaponRadiusOnScreen(CPlayerPed *this)

{
  eWeaponType WeaponType;
  int8 nSkillLevel;
  CWeaponInfo *pCVar1;
  float fVar2;
  float fVar3;
  
                    /* Unresolved local var: float SCOPE_SHOTGUN_MULT@[???]
                       Unresolved local var: float SCOPE_RANGE_BASE@[???]
                       Unresolved local var: float SCOPE_BUTTON_COUNTER_MULT@[???]
                       Unresolved local var: eWeaponType weaponType@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float fScopeSizeMult@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  WeaponType = (this->super_CPed).m_WeaponSlots[(this->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(&this->super_CPed);
  pCVar1 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  if (pCVar1->m_eFireType == FIRETYPE_MELEE) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 0.5 / pCVar1->m_fAccuracy;
    if (2 < WeaponType - WEAPONTYPE_SHOTGUN) {
      fVar3 = (float)NEON_fminnm(15.0 / pCVar1->m_fWeaponRange,0x3f800000);
      fVar2 = fVar2 * fVar3;
      fVar2 = fVar2 + fVar2 * ((this->super_CPed).m_pPlayerData)->m_fAttackButtonCounter * 0.5;
      if (((this->super_CPed).m_nPedFlags.field_0x3 & 4) != 0) {
        fVar2 = fVar2 * 0.5;
      }
    }
    if (fVar2 <= 0.2) {
      fVar2 = 0.2;
    }
  }
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c4538` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6c4538` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6c4538` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c4538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000022, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6c4540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 5 | `0x6c4540` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c4540` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000003a, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c4540` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6c4540` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c4544` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x100000f2, 8)` | Direct function call |
| 10 | `0x6c4544` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c4550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 12 | `0x6c4554` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 13 | `0x6c4554` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c4558` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x6c4558` | **CBRANCH** | `` | `(ram, 0x6c45bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6c455c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6c455c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c4564` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Integer subtraction |
| 19 | `0x6c4568` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 20 | `0x6c456c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 21 | `0x6c4570` | **CBRANCH** | `` | `(ram, 0x6c45ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6c4570` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 23 | `0x6c4574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6c4574` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6c4574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c4578` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6c4578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6c4584` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x6c4584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c4588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6c4588` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6c4588` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000007a, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6c4588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c458c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x41700000, 4), (register, 0x5040, 4)` | Floating-point division |
| 35 | `0x6c4590` | **CALLOTHER** | `(unique, 0x100000fa, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x6c4590` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| 37 | `0x6c4594` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 38 | `0x6c4598` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 39 | `0x6c459c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 40 | `0x6c459c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x6c45a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 42 | `0x6c45a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x6c45a4` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 44 | `0x6c45a8` | **CBRANCH** | `` | `(ram, 0x6c45ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6c45a8` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 46 | `0x6c45a8` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 47 | `0x6c45ac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique, 0x100000ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6c45b0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 49 | `0x6c45b4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 50 | `0x6c45b4` | **CBRANCH** | `` | `(ram, 0x6c45b8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6c45b4` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 52 | `0x6c45b4` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 53 | `0x6c45bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x6c45bc` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x6c45c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000de, 4), (unique, 0x100000e2...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6c45c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 32 | 56 | 24 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 35 | 39 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 39 | 421 | 382 |
| this | (register, 0x4000, 8) | ? | — | 412 | 441 | 29 |
| fVar2 | (unique, 0x100000da, 4) | ? | — | 269 | 435 | 166 |
| fVar2 | (unique, 0x100000de, 4) | ? | — | 269 | 436 | 167 |
| fVar2 | (unique, 0x100000e2, 4) | ? | — | 269 | 437 | 168 |
| fVar2 | (unique, 0x100000e6, 4) | ? | — | 270 | 438 | 168 |
| fVar2 | (unique, 0x100000ea, 4) | ? | — | 270 | 439 | 169 |
| fVar2 | (unique, 0x100000ee, 4) | ? | — | 270 | 440 | 170 |
| fVar2 | (register, 0x5000, 4) | ? | — | 108 | 119 | 11 |
| fVar2 | (register, 0x5000, 4) | ? | — | 178 | 269 | 91 |
| fVar2 | (register, 0x5000, 4) | ? | — | 156 | 436 | 280 |
| fVar2 | (register, 0x5000, 4) | ? | — | 68 | 438 | 370 |
| fVar2 | (register, 0x5000, 4) | ? | — | 119 | 439 | 320 |
| fVar3 | (register, 0x5040, 4) | ? | — | 108 | 442 | 334 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x6c45c0 | RETURN@0x6c45c8 |
| fVar2 | (register, 0x5000, 4) | 0x6c45ac | FLOAT_LESSEQUAL@0x6c45b4, COPY@0x6c45b4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 42

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c4528 | — |
| block_1 | BlockNode | B1 | 0x6c45bc | — |
| block_2 | BlockNode | B2 | 0x6c455c | — |
| block_3 | BlockNode | B3 | 0x6c4574 | — |
| block_4 | BlockNode | B4 | 0x6c45a8 | — |
| block_5 | BlockNode | B5 | 0x6c45ac | — |
| block_6 | BlockNode | B6 | 0x6c45b4 | — |
| block_7 | BlockNode | B7 | 0x6c45c0 | — |
| stmt_0 | StmtNode | load | 0x6c4538 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c4538 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c4538 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c4538 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000022, 8), (const, 0x8dc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6c4540 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c4540 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c4540 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000003a, 8), (const, 0x730, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c4540 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6c4540 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6c4544 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c4544 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x6c4550 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_24 | StmtNode | load | 0x6c4554 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c4554 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c4558 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6c4558 | 15 |
| expr_31 | ExprNode | None (ram, 0x6c45bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x6c455c | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c455c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c4564 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x19, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c4568 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c456c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6c4570 | 21 |
| expr_43 | ExprNode | None (ram, 0x6c45ac, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c4570 | 22 |
| expr_45 | ExprNode | (unique, 0x100000e6, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6c4574 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c4574 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c4574 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x540, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6c4578 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c4578 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6c4584 | 28 |
| expr_57 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c4584 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6c4588 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c4588 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6c4588 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000007a, 8), (const, 0x584, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c4588 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8), (const, 0x3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c458c | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x41700000, 4), (register, 0x5040, 4) | — | — |
| stmt_70 | StmtNode | call | 0x6c4590 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fa, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_72 | StmtNode | assignment | 0x6c4590 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (unique, 0x100000fa, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6c4594 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c4598 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c459c | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c459c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c45a0 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c45a4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x1000001e, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c45a4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x6c45a8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6c45ac, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c45a8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ea, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c45a8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ee, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c45ac | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (uniq... | — | — |
| stmt_96 | StmtNode | assignment | 0x6c45b0 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c45b4 | 49 |
| expr_99 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6c45b4 | 50 |
| expr_101 | ExprNode | None (ram, 0x6c45b8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c45b4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000de, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c45b4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e2, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c45bc | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c45bc | 54 |
| expr_109 | ExprNode | (unique, 0x100000da, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c45c0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (unique, 0x100000da, 4), (unique, 0x100000de, 4), (uniq... | — | — |
| stmt_112 | StmtNode | return | 0x6c45c8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c4538 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6c4538 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6c4538 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c4538 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000022, 8), (const, 0x8dc, 8) | inferred |
| 4 | 0x6c4540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 5 | 0x6c4540 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6c4540 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x730, 8)) | (unique, 0x1000009a, 8) | (unique, 0x1000003a, 8), (const, 0x730, 8) | inferred |
| 7 | 0x6c4540 | (unique, 0xc000, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 8 | 0x6c4540 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c4544 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((unique, 0x100000f2, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (unique, 0x100000f2, 8) | inferred |
| 10 | 0x6c4544 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x6c4550 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 12 | 0x6c4554 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 13 | 0x6c4554 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c4558 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x6c4558 | if ((unique, 0x31500, 1)) goto (ram, 0x6c45bc, 1) |  | (ram, 0x6c45bc, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x6c455c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6c455c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x6c4564 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x19, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x19, 4) | exact |
| 19 | 0x6c4568 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 20 | 0x6c456c | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x6c4570 | if ((register, 0x105, 1)) goto (ram, 0x6c45ac, 1) |  | (ram, 0x6c45ac, 1), (register, 0x105, 1) | inferred |
| 22 | 0x6c4570 | (unique, 0x100000e6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000e6, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x6c4574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6c4574 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6c4574 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x540, 8) | inferred |
| 26 | 0x6c4578 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6c4578 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6c4584 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x6c4584 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 30 | 0x6c4588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6c4588 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c4588 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x584, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000007a, 8), (const, 0x584, 8) | inferred |
| 33 | 0x6c4588 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8), (const, 0x3, 8) | inferred |
| 34 | 0x6c458c | (register, 0x5040, 4) = float_div((const, 0x41700000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x41700000, 4), (register, 0x5040, 4) | inferred |
| 35 | 0x6c4590 | (unique, 0x100000fa, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x100000fa, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 36 | 0x6c4590 | (register, 0x5040, 4) = cast((unique, 0x100000fa, 4)) | (register, 0x5040, 4) | (unique, 0x100000fa, 4) | inferred |
| 37 | 0x6c4594 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x6c4598 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 39 | 0x6c459c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x6c459c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x6c45a0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 42 | 0x6c45a4 | (register, 0x108, 1) = int_notequal((unique, 0x1000001e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000001e, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6c45a4 | (unique, 0x1000001e, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 44 | 0x6c45a8 | if ((register, 0x108, 1)) goto (ram, 0x6c45ac, 1) |  | (ram, 0x6c45ac, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6c45a8 | (unique, 0x100000ea, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000ea, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x6c45a8 | (unique, 0x100000ee, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000ee, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x6c45ac | (register, 0x5000, 4) = phi((unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique, 0x100000ee, 4)) | (register, 0x5000, 4) | (unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique, 0x100000... | inferred |
| 48 | 0x6c45b0 | (register, 0x5020, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 49 | 0x6c45b4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 50 | 0x6c45b4 | if ((unique, 0x177b00, 1)) goto (ram, 0x6c45b8, 1) |  | (ram, 0x6c45b8, 1), (unique, 0x177b00, 1) | inferred |
| 51 | 0x6c45b4 | (unique, 0x100000de, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000de, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x6c45b4 | (unique, 0x100000e2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000e2, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x6c45bc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x6c45bc | (unique, 0x100000da, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000da, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x6c45c0 | (register, 0x5000, 4) = phi((unique, 0x100000da, 4), (unique, 0x100000de, 4), (unique, 0x100000e2, 4)) | (register, 0x5000, 4) | (unique, 0x100000da, 4), (unique, 0x100000de, 4), (unique, 0x100000... | inferred |
| 56 | 0x6c45c8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4528\n0x6c4558"]
    BB1["Block 1\n0x6c45bc\n0x6c45bc"]
    BB2["Block 2\n0x6c455c\n0x6c4570"]
    BB3["Block 3\n0x6c4574\n0x6c45a8"]
    BB4["Block 4\n0x6c45a8\n0x6c45a8"]
    BB5["Block 5\n0x6c45ac\n0x6c45b4"]
    BB6["Block 6\n0x6c45b4\n0x6c45b4"]
    BB7["Block 7\n0x6c45c0\n0x6c45c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4528 | 0x6c4558 | 0 | 2 |
| 1 | 0x6c45bc | 0x6c45bc | 1 | 1 |
| 2 | 0x6c455c | 0x6c4570 | 1 | 2 |
| 3 | 0x6c4574 | 0x6c45a8 | 1 | 2 |
| 4 | 0x6c45a8 | 0x6c45a8 | 1 | 1 |
| 5 | 0x6c45ac | 0x6c45b4 | 3 | 2 |
| 6 | 0x6c45b4 | 0x6c45b4 | 1 | 1 |
| 7 | 0x6c45c0 | 0x6c45c8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6c4528\n0x6c455b"]
    BB1["Block 1\n0x6c455c\n0x6c4573"]
    BB2["Block 2\n0x6c4574\n0x6c45ab"]
    BB3["Block 3\n0x6c45ac\n0x6c45bb"]
    BB4["Block 4\n0x6c45bc\n0x6c45bf"]
    BB5["Block 5\n0x6c45c0\n0x6c45cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c4528 | 0x6c455b | 13 |
| 1 | 0x6c455c | 0x6c4573 | 6 |
| 2 | 0x6c4574 | 0x6c45ab | 14 |
| 3 | 0x6c45ac | 0x6c45bb | 4 |
| 4 | 0x6c45bc | 0x6c45bf | 1 |
| 5 | 0x6c45c0 | 0x6c45cb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponRadiusOnScreen["GetWeaponRadiusOnScreen"]
    GetWeaponRadiusOnScreen_caller["GetWeaponRadiusOnScreen"]
    GetWeaponRadiusOnScreen_caller --> GetWeaponRadiusOnScreen
    GetWeaponSkill_callee["GetWeaponSkill"]
    GetWeaponRadiusOnScreen -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GetWeaponRadiusOnScreen -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    GetWeaponRadiusOnScreen -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWeaponRadiusOnScreen` | `CPlayerPed` | `0x319a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6c4544` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c4550` | No | Yes | GetWeaponInfo |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6c4590` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ddc0` | — | — | DATA | No | Yes |
| `0x319a2c` | CPlayerPed::GetWeaponRadiusOnScreen | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e0b8` | — | — | INDIRECTION | No | Yes |
| `0x8e79e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerPed::GetWeaponRadiusOnScreen | CPlayerPed | WRITE | Yes | Yes |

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
