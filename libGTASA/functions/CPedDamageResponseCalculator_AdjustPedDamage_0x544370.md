# Function: `AdjustPedDamage`

> **Qualified Name:** `CPedDamageResponseCalculator::AdjustPedDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544370` |
| **Signature** | `void AdjustPedDamage(CPedDamageResponseCalculator * this, CPed * pVictim)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x544370` .. `0x54441b` |

## Function Metadata

**Comment:**

Events.cpp:1896
DWARF DIE: 7b2584
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AdjustPedDamage(CPedDamageResponseCalculator * this, CPed * pVictim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544370
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void AdjustPedDamage(CPedDamageResponseCalculator * this, CPed * pVictim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1896
   DWARF DIE: 7b2584
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AdjustPedDamage(CPedDamageResponseCalculator * this, CPed *
   pVictim) */

void __thiscall
CPedDamageResponseCalculator::AdjustPedDamage(CPedDamageResponseCalculator *this,CPed *pVictim)

{
  int iVar1;
  CPlayerPed *pCVar2;
  
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (((CCheat::m_aCheatsActive[0x4b] == '\0') || (WEAPONTYPE_PARACHUTE < this->m_eWeaponUsed)) ||
     ((1L << ((ulong)this->m_eWeaponUsed & 0x3f) & 0x400000000003U) == 0)) {
    if (pVictim == (CPed *)0x0) {
      return;
    }
  }
  else {
    this->m_fRawDamage = pVictim->m_nHealth;
  }
  pCVar2 = FindPlayerPed(-1);
  if (((pCVar2 == (CPlayerPed *)pVictim) && (CTheScripts::pActiveScripts != (CRunningScript *)0x0))
     && (iVar1 = strcmp((char *)CTheScripts::pActiveScripts->ScriptName,"intro1"), iVar1 == 0)) {
    this->m_fRawDamage = this->m_fRawDamage * 0.77;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa7692b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x544390` | **CBRANCH** | `` | `(ram, 0x5443c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x544394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x544394` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x544394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54439c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2e, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x54439c` | **CBRANCH** | `` | `(ram, 0x5443c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5443a4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 8 | `0x5443a4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 9 | `0x5443b0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400000000003, 8)` | Bitwise AND |
| 10 | `0x5443b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5443b4` | **CBRANCH** | `` | `(ram, 0x5443c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5443b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x5443b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5443bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x5443bc` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5443bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5443bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5443c0` | **BRANCH** | `` | `(ram, 0x5443c8, 1)` | Unconditional jump to target address |
| 19 | `0x5443c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x5443c4` | **CBRANCH** | `` | `(ram, 0x544410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5443c8` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5443c8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5443cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 24 | `0x5443cc` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5443cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5443d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000059, 8)` | Integer equality comparison (==) |
| 27 | `0x5443d0` | **CAST** | `(unique, 0x10000059, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x5443d4` | **CBRANCH** | `` | `(ram, 0x544410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5443e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x5443e4` | **CBRANCH** | `` | `(ram, 0x544410, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5443ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5443f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000061, 8), (unique, 0x10000021, 8)` | Direct function call |
| 33 | `0x5443f4` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5443f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5443f4` | **COPY** | `(unique, 0x10000021, 8)` | `(const, 0x844a23, 8)` | Direct copy/assignment of a value |
| 36 | `0x5443f4` | **CAST** | `(unique, 0x10000061, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x5443f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x5443f8` | **CBRANCH** | `` | `(ram, 0x544410, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x544400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x544400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x544408` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f451eb8, 4)` | Floating-point multiplication |
| 42 | `0x54440c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 43 | `0x54440c` | **INDIRECT** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x54440c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x54440c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x544410` | **MULTIEQUAL** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x544410` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x544418` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x544418` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 50 | `0x544418` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 51 | `0x544418` | **COPY** | `(ram, 0xa7692b, 1)` | `(ram, 0xa7692b, 1)` | Direct copy/assignment of a value |
| 52 | `0x544418` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 53 | `0x544418` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVictim | (register, 0x4008, 8) | ? | — | 135 | 318 | 183 |
| this | (register, 0x4000, 8) | ? | — | 312 | 317 | 5 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 62 | 67 | 5 |
| iVar1 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVictim | CPed * | 1 |
| this | CPedDamageResponseCalculator * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544370 | — |
| block_1 | BlockNode | B1 | 0x544394 | — |
| block_2 | BlockNode | B2 | 0x5443a0 | — |
| block_3 | BlockNode | B3 | 0x5443c4 | — |
| block_4 | BlockNode | B4 | 0x544410 | — |
| block_5 | BlockNode | B5 | 0x5443b8 | — |
| block_6 | BlockNode | B6 | 0x5443c8 | — |
| block_7 | BlockNode | B7 | 0x5443d8 | — |
| block_8 | BlockNode | B8 | 0x5443e8 | — |
| block_9 | BlockNode | B9 | 0x5443fc | — |
| block_10 | BlockNode | B10 | 0x544410 | — |
| stmt_0 | StmtNode | assignment | 0x544390 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa7692b, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x544390 | 1 |
| expr_3 | ExprNode | None (ram, 0x5443c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x544394 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x544394 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x544394 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54439c | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (const, 0x2e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x54439c | 6 |
| expr_13 | ExprNode | None (ram, 0x5443c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5443a4 | 7 |
| expr_15 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5443a4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5443b0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x400000000003, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5443b4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5443b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5443c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5443b8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5443b8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_28 | StmtNode | store | 0x5443bc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5443bc | 15 |
| expr_31 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5443bc | 16 |
| expr_33 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5443bc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5443c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5443c8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5443c4 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5443c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x544410, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5443c8 | 21 |
| expr_43 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5443c8 | 22 |
| expr_45 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_46 | StmtNode | call | 0x5443cc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5443cc | 24 |
| expr_49 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5443cc | 25 |
| expr_51 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5443d0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000059, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5443d0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000059, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5443d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x544410, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5443e4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (ram, 0xaa2028, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5443e4 | 30 |
| expr_61 | ExprNode | None (ram, 0x544410, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5443ec | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (ram, 0xaa2028, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5443f4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x10000061, 8), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x5443f4 | 33 |
| expr_67 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x61, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5443f4 | 34 |
| expr_69 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x61, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5443f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000021, 8) (const, 0x844a23, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5443f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000061, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5443f8 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5443f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x544410, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | load | 0x544400 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x544400 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x544408 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f451eb8, 4) | — | — |
| stmt_84 | StmtNode | store | 0x54440c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54440c | 43 |
| expr_87 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (const, 0x77, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x54440c | 44 |
| expr_89 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x54440c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x544410 | 46 |
| expr_93 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)... | — | — |
| stmt_94 | StmtNode | assignment | 0x544410 | 47 |
| expr_95 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)... | — | — |
| stmt_96 | StmtNode | return | 0x544418 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x544418 | 49 |
| expr_99 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x544418 | 50 |
| expr_101 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x544418 | 51 |
| expr_103 | ExprNode | (ram, 0xa7692b, 1) (ram, 0xa7692b, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x544418 | 52 |
| expr_105 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8) | — | — |
| stmt_106 | StmtNode | return | 0x544418 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544390 | (unique, 0x31500, 1) = int_equal((ram, 0xa7692b, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa7692b, 1), (const, 0x0, 1) | inferred |
| 1 | 0x544390 | if ((unique, 0x31500, 1)) goto (ram, 0x5443c4, 1) |  | (ram, 0x5443c4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x544394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x544394 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x544394 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54439c | (unique, 0x1d00, 1) = int_less((const, 0x2e, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x2e, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x54439c | if ((unique, 0x1d00, 1)) goto (ram, 0x5443c4, 1) |  | (ram, 0x5443c4, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x5443a4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 8 | 0x5443a4 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 9 | 0x5443b0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x400000000003, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x400000000003, 8) | inferred |
| 10 | 0x5443b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5443b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5443c4, 1) |  | (ram, 0x5443c4, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5443b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x5443b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 14 | 0x5443bc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x5443bc | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x3a, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x3a, 4) | inferred |
| 16 | 0x5443bc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3a, 4) | inferred |
| 17 | 0x5443bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5443c0 | branch((ram, 0x5443c8, 1)) |  | (ram, 0x5443c8, 1) | inferred |
| 19 | 0x5443c4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5443c4 | if ((unique, 0x31600, 1)) goto (ram, 0x544410, 1) |  | (ram, 0x544410, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x5443c8 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1) | inferred |
| 22 | 0x5443c8 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 23 | 0x5443cc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 24 | 0x5443cc | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x3e, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x3e, 4) | inferred |
| 25 | 0x5443cc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3e, 4) | inferred |
| 26 | 0x5443d0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000059, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000059, 8) | inferred |
| 27 | 0x5443d0 | (unique, 0x10000059, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000059, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x5443d4 | if ((register, 0x108, 1)) goto (ram, 0x544410, 1) |  | (ram, 0x544410, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5443e4 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5443e4 | if ((unique, 0x31600, 1)) goto (ram, 0x544410, 1) |  | (ram, 0x544410, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x5443ec | (unique, 0x23700, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (ram, 0xaa2028, 8), (const, 0x10, 8) | inferred |
| 32 | 0x5443f4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000061, 8), (unique, 0x10000021, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000061, 8), (unique, 0x10000021, 8) | inferred |
| 33 | 0x5443f4 | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x61, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x61, 4) | inferred |
| 34 | 0x5443f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x61, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x61, 4) | inferred |
| 35 | 0x5443f4 | (unique, 0x10000021, 8) = copy((const, 0x844a23, 8)) | (unique, 0x10000021, 8) | (const, 0x844a23, 8) | inferred |
| 36 | 0x5443f4 | (unique, 0x10000061, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000061, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x5443f8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x5443f8 | if ((unique, 0x31300, 1)) goto (ram, 0x544410, 1) |  | (ram, 0x544410, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x544400 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x544400 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x544408 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f451eb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f451eb8, 4) | inferred |
| 42 | 0x54440c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 43 | 0x54440c | (ram, 0xa7692b, 1) = indirect((ram, 0xa7692b, 1), (const, 0x77, 4)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (const, 0x77, 4) | inferred |
| 44 | 0x54440c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x77, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x77, 4) | inferred |
| 45 | 0x54440c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x544410 | (ram, 0xa7692b, 1) = phi((ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0xa7692b, 1), (ram, 0... | inferred |
| 47 | 0x544410 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0... | inferred |
| 48 | 0x544418 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x544418 | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 50 | 0x544418 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 51 | 0x544418 | (ram, 0xa7692b, 1) = copy((ram, 0xa7692b, 1)) | (ram, 0xa7692b, 1) | (ram, 0xa7692b, 1) | inferred |
| 52 | 0x544418 | (ram, 0xaa2028, 8) = copy((ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8) | inferred |
| 53 | 0x544418 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x544370\n0x544390"]
    BB1["Block 1\n0x544394\n0x54439c"]
    BB2["Block 2\n0x5443a0\n0x5443b4"]
    BB3["Block 3\n0x5443c4\n0x5443c4"]
    BB4["Block 4\n0x544410\n0x544418"]
    BB5["Block 5\n0x5443b8\n0x5443c0"]
    BB6["Block 6\n0x5443c8\n0x5443d4"]
    BB7["Block 7\n0x5443d8\n0x5443e4"]
    BB8["Block 8\n0x5443e8\n0x5443f8"]
    BB9["Block 9\n0x5443fc\n0x54440c"]
    BB10["Block 10\n0x544410\n0x544418"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544370 | 0x544390 | 0 | 2 |
| 1 | 0x544394 | 0x54439c | 1 | 2 |
| 2 | 0x5443a0 | 0x5443b4 | 1 | 2 |
| 3 | 0x5443c4 | 0x5443c4 | 3 | 2 |
| 4 | 0x544410 | 0x544418 | 1 | 0 |
| 5 | 0x5443b8 | 0x5443c0 | 1 | 1 |
| 6 | 0x5443c8 | 0x5443d4 | 2 | 2 |
| 7 | 0x5443d8 | 0x5443e4 | 1 | 2 |
| 8 | 0x5443e8 | 0x5443f8 | 1 | 2 |
| 9 | 0x5443fc | 0x54440c | 1 | 1 |
| 10 | 0x544410 | 0x544418 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x544370\n0x544393"]
    BB1["Block 1\n0x544394\n0x54439f"]
    BB2["Block 2\n0x5443a0\n0x5443b7"]
    BB3["Block 3\n0x5443b8\n0x5443c3"]
    BB4["Block 4\n0x5443c4\n0x5443c7"]
    BB5["Block 5\n0x5443c8\n0x5443d7"]
    BB6["Block 6\n0x5443d8\n0x5443e7"]
    BB7["Block 7\n0x5443e8\n0x5443fb"]
    BB8["Block 8\n0x5443fc\n0x54440f"]
    BB9["Block 9\n0x544410\n0x54441b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544370 | 0x544393 | 9 |
| 1 | 0x544394 | 0x54439f | 3 |
| 2 | 0x5443a0 | 0x5443b7 | 6 |
| 3 | 0x5443b8 | 0x5443c3 | 3 |
| 4 | 0x5443c4 | 0x5443c7 | 1 |
| 5 | 0x5443c8 | 0x5443d7 | 4 |
| 6 | 0x5443d8 | 0x5443e7 | 4 |
| 7 | 0x5443e8 | 0x5443fb | 5 |
| 8 | 0x5443fc | 0x54440f | 5 |
| 9 | 0x544410 | 0x54441b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVictim | CPed * |
| parameter | this | CPedDamageResponseCalculator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AdjustPedDamage["AdjustPedDamage"]
    FindPlayerPed_callee["FindPlayerPed"]
    AdjustPedDamage -->|"call"| FindPlayerPed_callee
    strcmp_callee["strcmp"]
    AdjustPedDamage -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5443cc` | No | Yes | FindPlayerPed |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5443f4` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874280` | — | — | INDIRECTION | No | Yes |
| `0x8bf088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedDamageResponseCalculator::AdjustPedDamage | CPedDamageResponseCalculator | WRITE | Yes | Yes |

## Class Context: `CPedDamageResponseCalculator`

```mermaid
classDiagram
    class CPedDamageResponseCalculator {
        CEntity * m_pInflictor
        float m_fRawDamage
        ePedPieceTypes m_eHitZone
        eWeaponType m_eWeaponUsed
        bool m_bJumpedOutOfMovingCar
        ComputeDamageResponse()
        ~CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        CPedDamageResponseCalculator()
        ~CPedDamageResponseCalculator()
    }
    note "No inheritance relations found"
```

