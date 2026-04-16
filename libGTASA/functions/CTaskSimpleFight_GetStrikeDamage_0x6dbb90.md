# Function: `GetStrikeDamage`

> **Qualified Name:** `CTaskSimpleFight::GetStrikeDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dbb90` |
| **Signature** | `float GetStrikeDamage(CTaskSimpleFight * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6dbb90` .. `0x6dbc3f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:567
DWARF DIE: ea5b27
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float GetStrikeDamage(CTaskSimpleFight * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dbb90
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: float GetStrikeDamage(CTaskSimpleFight * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:567
   DWARF DIE: ea5b27
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float GetStrikeDamage(CTaskSimpleFight * this, CPed * pPed) */

float __thiscall CTaskSimpleFight::GetStrikeDamage(CTaskSimpleFight *this,CPed *pPed)

{
  eWeaponType eVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  
                    /* Unresolved local var: float fStrikeDamage@[???] */
  fVar4 = (float)NEON_ucvtf((uint)*(byte *)((long)CCover::m_aPoints +
                                           (long)this->m_nComboSet * 0x88 +
                                           (long)this->m_nCurrentMove + 0xe0d));
  bVar2 = CPed::IsPlayer(pPed);
  if (bVar2) {
    if (((byte)pPed->m_pPlayerData->field_0x48 >> 1 & 1) != 0) {
      return 50.0;
    }
    fVar3 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_FIGHT_DAMAGE);
  }
  else {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    if (eVar1 != WEAPONTYPE_UNARMED) {
      if (eVar1 != WEAPONTYPE_BRASSKNUCKLE) {
        return fVar4;
      }
      return fVar4 * 1.5;
    }
    fVar3 = pPed->m_pPedStats->m_fAttackMult;
  }
  return fVar3 * fVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dbba4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6dbba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6dbba4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6dbba8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6dbba8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6dbba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dbbbc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 7 | `0x6dbbc0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x51700, 8), (register, 0x4048, 8)` | Integer addition |
| 8 | `0x6dbbc4` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(unique, 0x100000a3, 8), (unique, 0x10000042, 8)` | Integer addition |
| 9 | `0x6dbbc4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dbbc4` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x24100, 8), (const, 0xe0d, 8)` | Integer addition |
| 11 | `0x6dbbc4` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 12 | `0x6dbbc4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 13 | `0x6dbbc8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 14 | `0x6dbbcc` | **CALLOTHER** | `(unique, 0x100000b3, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 15 | `0x6dbbcc` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6dbbcc` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| 17 | `0x6dbbd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x6dbbd4` | **CBRANCH** | `` | `(ram, 0x6dbbf0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6dbbd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6dbbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dbbdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x6dbbdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6dbbe0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x6dbbe0` | **CBRANCH** | `` | `(ram, 0x6dbc14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6dbbe0` | **INT_RIGHT** | `(unique, 0x1000001e, 1)` | `(unique, 0x100000b7, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x6dbbe0` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x1000001e, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x6dbbe0` | **CAST** | `(unique, 0x100000b7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x6dbbe8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x6dbbec` | **BRANCH** | `` | `(ram, 0x6dbc28, 1)` | Unconditional jump to target address |
| 30 | `0x6dbbf0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x6dbbf0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6dbbf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6dbbf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 34 | `0x6dbbf8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6dbbf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6dbbf8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6dbbfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x6dbbfc` | **CBRANCH** | `` | `(ram, 0x6dbc20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6dbc00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 40 | `0x6dbc04` | **CBRANCH** | `` | `(ram, 0x6dbc2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6dbc0c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 42 | `0x6dbc20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x6dbc20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6dbc24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x6dbc24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6dbc28` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 47 | `0x6dbc28` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6dbc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 49 | `0x6dbc3c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 50 | `0x6dbc3c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 51 | `0x6dbc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 52 | `0x6dbc3c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 53 | `0x6dbc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 54 | `0x6dbc3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| 55 | `0x6dbc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 47 | 378 | 331 |
| fVar4 | (register, 0x5100, 4) | ? | — | 67 | 385 | 318 |
| this | (register, 0x4000, 8) | ? | — | 368 | 369 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 47 | 52 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 67 | 328 | 261 |
| fVar3 | (register, 0x5000, 4) | ? | — | 65 | 328 | 263 |
| fVar3 | (register, 0x5000, 4) | ? | — | 141 | 328 | 187 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 111 | 120 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleFight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |
| fVar3 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x6dbc28 | FLOAT_MULT@0x6dbc28 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 123 | Edges: 122

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dbb90 | — |
| block_1 | BlockNode | B1 | 0x6dbbf0 | — |
| block_2 | BlockNode | B2 | 0x6dbc00 | — |
| block_3 | BlockNode | B3 | 0x6dbc08 | — |
| block_4 | BlockNode | B4 | 0x6dbc2c | — |
| block_5 | BlockNode | B5 | 0x6dbc20 | — |
| block_6 | BlockNode | B6 | 0x6dbbd8 | — |
| block_7 | BlockNode | B7 | 0x6dbc14 | — |
| block_8 | BlockNode | B8 | 0x6dbbe4 | — |
| block_9 | BlockNode | B9 | 0x6dbc28 | — |
| stmt_0 | StmtNode | load | 0x6dbba4 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dbba4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dbba4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6dbba8 | 3 |
| expr_7 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dbba8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dbba8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dbbbc | 6 |
| expr_13 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dbbc0 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x51700, 8), (register, 0x4048, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dbbc4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x100000a3, 8), (unique, 0x10000042, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dbbc4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dbbc4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0x24100, 8), (const, 0xe0d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dbbc4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000022, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dbbc4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6dbbc8 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | call | 0x6dbbcc | 14 |
| expr_29 | ExprNode | (unique, 0x100000b3, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dbbcc | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dbbcc | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (unique, 0x100000b3, 4) | — | — |
| stmt_34 | StmtNode | call | 0x6dbbd0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6dbbd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6dbbf0, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | load | 0x6dbbd8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dbbd8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6dbbdc | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dbbdc | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dbbe0 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001f, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6dbbe0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6dbc14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dbbe0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x100000b7, 1), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dbbe0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x1000001e, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dbbe0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | call | 0x6dbbe8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6dbbec | 29 |
| expr_59 | ExprNode | None (ram, 0x6dbc28, 1) | — | — |
| stmt_60 | StmtNode | load | 0x6dbbf0 | 30 |
| expr_61 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dbbf0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dbbf0 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6dbbf8 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dbbf8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dbbf8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x6dbbf8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000009b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dbbfc | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x6dbbfc | 38 |
| expr_77 | ExprNode | None (ram, 0x6dbc20, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dbc00 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6dbc04 | 40 |
| expr_81 | ExprNode | None (ram, 0x6dbc2c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6dbc0c | 41 |
| expr_83 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_84 | StmtNode | load | 0x6dbc20 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dbc20 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x728, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6dbc24 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6dbc24 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dbc28 | 46 |
| expr_93 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dbc28 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | return | 0x6dbc3c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dbc3c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dbc3c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | return | 0x6dbc3c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dbc3c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_106 | StmtNode | return | 0x6dbc3c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dbc3c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x42480000, 4) | — | — |
| stmt_110 | StmtNode | return | 0x6dbc3c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dbba4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6dbba4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x6dbba4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 3 | 0x6dbba8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6dbba8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 5 | 0x6dbba8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 6 | 0x6dbbbc | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 7 | 0x6dbbc0 | (unique, 0x24100, 8) = (unique, 0x51700, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (unique, 0x51700, 8), (register, 0x4048, 8) | exact |
| 8 | 0x6dbbc4 | (unique, 0x100000ab, 8) = (unique, 0x100000a3, 8) + (unique, 0x10000042, 8) | (unique, 0x100000ab, 8) | (unique, 0x100000a3, 8), (unique, 0x10000042, 8) | exact |
| 9 | 0x6dbbc4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 10 | 0x6dbbc4 | (unique, 0x10000042, 8) = (unique, 0x24100, 8) + (const, 0xe0d, 8) | (unique, 0x10000042, 8) | (unique, 0x24100, 8), (const, 0xe0d, 8) | exact |
| 11 | 0x6dbbc4 | (unique, 0x100000a3, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000022, 8) | inferred |
| 12 | 0x6dbbc4 | (register, 0x4040, 8) = cast((unique, 0x100000ab, 8)) | (register, 0x4040, 8) | (unique, 0x100000ab, 8) | inferred |
| 13 | 0x6dbbc8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 14 | 0x6dbbcc | (unique, 0x100000b3, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100000b3, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x6dbbcc | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 16 | 0x6dbbcc | (register, 0x5100, 4) = cast((unique, 0x100000b3, 4)) | (register, 0x5100, 4) | (unique, 0x100000b3, 4) | inferred |
| 17 | 0x6dbbd0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x6dbbd4 | if ((register, 0x4000, 1)) goto (ram, 0x6dbbf0, 1) |  | (ram, 0x6dbbf0, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x6dbbd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6dbbd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 21 | 0x6dbbdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x6dbbdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 23 | 0x6dbbe0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001f, 1), (const, 0x0, 1) | inferred |
| 24 | 0x6dbbe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dbc14, 1) |  | (ram, 0x6dbc14, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x6dbbe0 | (unique, 0x1000001e, 1) = int_right((unique, 0x100000b7, 1), (const, 0x1, 4)) | (unique, 0x1000001e, 1) | (unique, 0x100000b7, 1), (const, 0x1, 4) | inferred |
| 26 | 0x6dbbe0 | (unique, 0x1000001f, 1) = int_and((unique, 0x1000001e, 1), (const, 0x1, 1)) | (unique, 0x1000001f, 1) | (unique, 0x1000001e, 1), (const, 0x1, 1) | inferred |
| 27 | 0x6dbbe0 | (unique, 0x100000b7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b7, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x6dbbe8 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x4, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x4, 4) | inferred |
| 29 | 0x6dbbec | branch((ram, 0x6dbc28, 1)) |  | (ram, 0x6dbc28, 1) | inferred |
| 30 | 0x6dbbf0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x6dbbf0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 32 | 0x6dbbf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 33 | 0x6dbbf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 34 | 0x6dbbf8 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 35 | 0x6dbbf8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 36 | 0x6dbbf8 | (unique, 0x1000009b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6dbbfc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x6dbbfc | if ((unique, 0x31500, 1)) goto (ram, 0x6dbc20, 1) |  | (ram, 0x6dbc20, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x6dbc00 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 40 | 0x6dbc04 | if ((register, 0x108, 1)) goto (ram, 0x6dbc2c, 1) |  | (ram, 0x6dbc2c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6dbc0c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3fc00000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3fc00000, 4) | inferred |
| 42 | 0x6dbc20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x6dbc20 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 44 | 0x6dbc24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x6dbc24 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 46 | 0x6dbc28 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 47 | 0x6dbc28 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x6dbc3c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 49 | 0x6dbc3c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 50 | 0x6dbc3c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 51 | 0x6dbc3c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 52 | 0x6dbc3c | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 53 | 0x6dbc3c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 54 | 0x6dbc3c | (register, 0x5000, 4) = copy((const, 0x42480000, 4)) | (register, 0x5000, 4) | (const, 0x42480000, 4) | inferred |
| 55 | 0x6dbc3c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6dbb90\n0x6dbbd4"]
    BB1["Block 1\n0x6dbbf0\n0x6dbbfc"]
    BB2["Block 2\n0x6dbc00\n0x6dbc04"]
    BB3["Block 3\n0x6dbc08\n0x6dbc3c"]
    BB4["Block 4\n0x6dbc2c\n0x6dbc3c"]
    BB5["Block 5\n0x6dbc20\n0x6dbc24"]
    BB6["Block 6\n0x6dbbd8\n0x6dbbe0"]
    BB7["Block 7\n0x6dbc14\n0x6dbc3c"]
    BB8["Block 8\n0x6dbbe4\n0x6dbbec"]
    BB9["Block 9\n0x6dbc28\n0x6dbc3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dbb90 | 0x6dbbd4 | 0 | 2 |
| 1 | 0x6dbbf0 | 0x6dbbfc | 1 | 2 |
| 2 | 0x6dbc00 | 0x6dbc04 | 1 | 2 |
| 3 | 0x6dbc08 | 0x6dbc3c | 1 | 0 |
| 4 | 0x6dbc2c | 0x6dbc3c | 1 | 0 |
| 5 | 0x6dbc20 | 0x6dbc24 | 1 | 1 |
| 6 | 0x6dbbd8 | 0x6dbbe0 | 1 | 2 |
| 7 | 0x6dbc14 | 0x6dbc3c | 1 | 0 |
| 8 | 0x6dbbe4 | 0x6dbbec | 1 | 1 |
| 9 | 0x6dbc28 | 0x6dbc3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6dbb90\n0x6dbbd7"]
    BB1["Block 1\n0x6dbbd8\n0x6dbbe3"]
    BB2["Block 2\n0x6dbbe4\n0x6dbbef"]
    BB3["Block 3\n0x6dbbf0\n0x6dbbff"]
    BB4["Block 4\n0x6dbc00\n0x6dbc07"]
    BB5["Block 5\n0x6dbc08\n0x6dbc13"]
    BB6["Block 6\n0x6dbc14\n0x6dbc1f"]
    BB7["Block 7\n0x6dbc20\n0x6dbc27"]
    BB8["Block 8\n0x6dbc28\n0x6dbc2b"]
    BB9["Block 9\n0x6dbc2c\n0x6dbc3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dbb90 | 0x6dbbd7 | 18 |
| 1 | 0x6dbbd8 | 0x6dbbe3 | 3 |
| 2 | 0x6dbbe4 | 0x6dbbef | 3 |
| 3 | 0x6dbbf0 | 0x6dbbff | 4 |
| 4 | 0x6dbc00 | 0x6dbc07 | 2 |
| 5 | 0x6dbc08 | 0x6dbc13 | 3 |
| 6 | 0x6dbc14 | 0x6dbc1f | 3 |
| 7 | 0x6dbc20 | 0x6dbc27 | 2 |
| 8 | 0x6dbc28 | 0x6dbc2b | 1 |
| 9 | 0x6dbc2c | 0x6dbc3f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetStrikeDamage["GetStrikeDamage"]
    None_callee[""]
    GetStrikeDamage -->|"call"| None_callee
    IsPlayer_callee["IsPlayer"]
    GetStrikeDamage -->|"call"| IsPlayer_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    GetStrikeDamage -->|"call"| GetFatAndMuscleModifier_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6dbbcc` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6dbbd0` | No | Yes | IsPlayer |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6dbbe8` | No | Yes | GetFatAndMuscleModifier |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87eca0` | — | — | INDIRECTION | No | Yes |
| `0x8eabb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleFight::GetStrikeDamage | CTaskSimpleFight | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
