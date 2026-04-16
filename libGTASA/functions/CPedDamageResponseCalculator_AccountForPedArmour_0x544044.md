# Function: `AccountForPedArmour`

> **Qualified Name:** `CPedDamageResponseCalculator::AccountForPedArmour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544044` |
| **Signature** | `void AccountForPedArmour(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)` |
| **Return Type** | `void` |
| **Namespace** | `CPedDamageResponseCalculator` |
| **Class** | `CPedDamageResponseCalculator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x544044` .. `0x54410b` |

## Function Metadata

**Comment:**

Events.cpp:1869
DWARF DIE: 7b241f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AccountForPedArmour(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544044
 * Qualified namespace: CPedDamageResponseCalculator
 * Class / struct (namespace): CPedDamageResponseCalculator
 * Signature: void AccountForPedArmour(CPedDamageResponseCalculator * this, CPed * pVictim, CPedDamageResponse * damageResponse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: CPed * | CPed
 * TYPE: CPedDamageResponse * | CPedDamageResponse
 * TYPE: float | float
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedDamageResponseCalculator * | CPedDamageResponseCalculator
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1869
   DWARF DIE: 7b241f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AccountForPedArmour(CPedDamageResponseCalculator * this, CPed *
   pVictim, CPedDamageResponse * damageResponse) */

void __thiscall
CPedDamageResponseCalculator::AccountForPedArmour
          (CPedDamageResponseCalculator *this,CPed *pVictim,CPedDamageResponse *damageResponse)

{
  CPlayerPed *pCVar1;
  float fVar2;
  
  if ((pVictim->m_nArmour != 0.0) && (1 < this->m_eWeaponUsed - WEAPONTYPE_DROWNING)) {
    pCVar1 = FindPlayerPed(-1);
    if (pCVar1 == (CPlayerPed *)pVictim) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      CWorld::Players[CWorld::PlayerInFocus].LastTimeArmourLost = CTimer::m_snTimeInMilliseconds;
    }
    fVar2 = this->m_fRawDamage;
    if (fVar2 <= pVictim->m_nArmour) {
      damageResponse->m_fArmourLost = fVar2;
      pVictim->m_nArmour = pVictim->m_nArmour - this->m_fRawDamage;
      this->m_fRawDamage = 0.0;
    }
    else {
      this->m_fRawDamage = fVar2 - pVictim->m_nArmour;
      damageResponse->m_fArmourLost = pVictim->m_nArmour;
      pVictim->m_nArmour = 0.0;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544058` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x544058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x544064` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 3 | `0x544068` | **CBRANCH** | `` | `(ram, 0x5440fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4 | `0x54406c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x54406c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x544070` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Integer subtraction |
| 7 | `0x544074` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x544078` | **CBRANCH** | `` | `(ram, 0x5440fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 9 | `0x544080` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x544080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x544080` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x544084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x100000b5, 8)` | Integer equality comparison (==) |
| 13 | `0x544084` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x544088` | **CBRANCH** | `` | `(ram, 0x5440bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5440a8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5440b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 17 | `0x5440b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5440b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5440b8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5440b8` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000025, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5440b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5440bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x5440bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5440bc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5440bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5440c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x5440c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5440c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 29 | `0x5440c8` | **CBRANCH** | `` | `(ram, 0x5440e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5440cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 31 | `0x5440d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x5440d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5440d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5440d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5440d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x5440d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5440d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x5440d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5440d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5440d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5440dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x5440dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5440dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5440dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5440e0` | **BRANCH** | `` | `(ram, 0x5440fc, 1)` | Unconditional jump to target address |
| 46 | `0x5440e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 47 | `0x5440e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5440e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5440e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5440e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x5440e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5440ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5440ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5440f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 55 | `0x5440f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x5440f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5440f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5440f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5440f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x5440f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5440f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5440f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5440fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5440fc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x544108` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x544108` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 67 | `0x544108` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVictim | (register, 0x4008, 8) | ? | — | 338 | 354 | 16 |
| damageResponse | (register, 0x4010, 8) | ? | — | 345 | 347 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 97 | 157 | 60 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 64 | 69 | 5 |
| this | (register, 0x4000, 8) | ? | — | 339 | 351 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVictim | CPed * | 1 |
| damageResponse | CPedDamageResponse * | 1 |
| this | CPedDamageResponseCalculator * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544044 | — |
| block_1 | BlockNode | B1 | 0x54406c | — |
| block_2 | BlockNode | B2 | 0x54407c | — |
| block_3 | BlockNode | B3 | 0x54408c | — |
| block_4 | BlockNode | B4 | 0x5440bc | — |
| block_5 | BlockNode | B5 | 0x5440e4 | — |
| block_6 | BlockNode | B6 | 0x5440cc | — |
| block_7 | BlockNode | B7 | 0x5440fc | — |
| stmt_0 | StmtNode | load | 0x544058 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x544058 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x544064 | 2 |
| expr_5 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x544068 | 3 |
| expr_7 | ExprNode | None (ram, 0x5440fc, 1), (register, 0x101, 1) | — | — |
| stmt_8 | StmtNode | load | 0x54406c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54406c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x544070 | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x544074 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x544078 | 8 |
| expr_17 | ExprNode | None (ram, 0x5440fc, 1), (register, 0x105, 1) | — | — |
| stmt_18 | StmtNode | call | 0x544080 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x544080 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x544080 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x544084 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x100000b5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x544084 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x544088 | 14 |
| expr_29 | ExprNode | None (ram, 0x5440bc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5440a8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_32 | StmtNode | store | 0x5440b8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5440b8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5440b8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5440b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5440b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000025, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x5440b8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8), (const, 0x124, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5440bc | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5440bc | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5440bc | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5440bc | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x5440c0 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5440c0 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5440c8 | 28 |
| expr_57 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5440c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x5440e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5440cc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | store | 0x5440d0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5440d0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5440d0 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x81, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5440d0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5440d4 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5440d4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5440d8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5440d8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5440d8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x86, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5440d8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x5440dc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5440dc | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5440dc | 43 |
| expr_87 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5440dc | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x5440e0 | 45 |
| expr_91 | ExprNode | None (ram, 0x5440fc, 1) | — | — |
| stmt_92 | StmtNode | store | 0x5440e4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5440e4 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5440e4 | 48 |
| expr_97 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5440e4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5440e8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5440e8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5440ec | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5440ec | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5440f0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x5440f4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5440f4 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5440f4 | 57 |
| expr_115 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5440f4 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6b4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x5440f8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5440f8 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5440f8 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5440f8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5440fc | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_128 | StmtNode | assignment | 0x5440fc | 64 |
| expr_129 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_130 | StmtNode | return | 0x544108 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x544108 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x544108 | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544058 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x544058 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 2 | 0x544064 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x544068 | if ((register, 0x101, 1)) goto (ram, 0x5440fc, 1) |  | (ram, 0x5440fc, 1), (register, 0x101, 1) | inferred |
| 4 | 0x54406c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x54406c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x544070 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x35, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x35, 4) | exact |
| 7 | 0x544074 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 8 | 0x544078 | if ((register, 0x105, 1)) goto (ram, 0x5440fc, 1) |  | (ram, 0x5440fc, 1), (register, 0x105, 1) | inferred |
| 9 | 0x544080 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x544080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 11 | 0x544080 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x40, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x40, 4) | inferred |
| 12 | 0x544084 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x100000b5, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x100000b5, 8) | inferred |
| 13 | 0x544084 | (unique, 0x100000b5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x544088 | if ((register, 0x108, 1)) goto (ram, 0x5440bc, 1) |  | (ram, 0x5440bc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5440a8 | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 16 | 0x5440b8 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 17 | 0x5440b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 18 | 0x5440b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5f, 4) | inferred |
| 19 | 0x5440b8 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 20 | 0x5440b8 | (unique, 0x100000a5, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000025, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 21 | 0x5440b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8), (const, 0x124, 8) | inferred |
| 22 | 0x5440bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x5440bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 24 | 0x5440bc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 25 | 0x5440bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5440c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x5440c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 28 | 0x5440c8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x5440c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5440e4, 1) |  | (ram, 0x5440e4, 1), (unique, 0x2b00, 1) | inferred |
| 30 | 0x5440cc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 31 | 0x5440d0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 32 | 0x5440d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 33 | 0x5440d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x81, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x81, 4) | inferred |
| 34 | 0x5440d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5440d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x5440d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 37 | 0x5440d8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x5440d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 39 | 0x5440d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x86, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x86, 4) | inferred |
| 40 | 0x5440d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5440dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 42 | 0x5440dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 43 | 0x5440dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x89, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x89, 4) | inferred |
| 44 | 0x5440dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 45 | 0x5440e0 | branch((ram, 0x5440fc, 1)) |  | (ram, 0x5440fc, 1) | inferred |
| 46 | 0x5440e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 47 | 0x5440e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 48 | 0x5440e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9d, 4) | inferred |
| 49 | 0x5440e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 50 | 0x5440e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x5440e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5440ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5440ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 54 | 0x5440f0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x5440f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x5440f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 57 | 0x5440f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb0, 4) | inferred |
| 58 | 0x5440f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6b4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6b4, 8) | inferred |
| 59 | 0x5440f8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 60 | 0x5440f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 61 | 0x5440f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb3, 4) | inferred |
| 62 | 0x5440f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5440fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 64 | 0x5440fc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 65 | 0x544108 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x544108 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 67 | 0x544108 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x544044\n0x544068"]
    BB1["Block 1\n0x54406c\n0x544078"]
    BB2["Block 2\n0x54407c\n0x544088"]
    BB3["Block 3\n0x54408c\n0x5440b8"]
    BB4["Block 4\n0x5440bc\n0x5440c8"]
    BB5["Block 5\n0x5440e4\n0x5440f8"]
    BB6["Block 6\n0x5440cc\n0x5440e0"]
    BB7["Block 7\n0x5440fc\n0x544108"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544044 | 0x544068 | 0 | 2 |
| 1 | 0x54406c | 0x544078 | 1 | 2 |
| 2 | 0x54407c | 0x544088 | 1 | 2 |
| 3 | 0x54408c | 0x5440b8 | 1 | 1 |
| 4 | 0x5440bc | 0x5440c8 | 2 | 2 |
| 5 | 0x5440e4 | 0x5440f8 | 1 | 1 |
| 6 | 0x5440cc | 0x5440e0 | 1 | 1 |
| 7 | 0x5440fc | 0x544108 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x544044\n0x54406b"]
    BB1["Block 1\n0x54406c\n0x54407b"]
    BB2["Block 2\n0x54407c\n0x54408b"]
    BB3["Block 3\n0x54408c\n0x5440bb"]
    BB4["Block 4\n0x5440bc\n0x5440cb"]
    BB5["Block 5\n0x5440cc\n0x5440e3"]
    BB6["Block 6\n0x5440e4\n0x5440fb"]
    BB7["Block 7\n0x5440fc\n0x54410b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544044 | 0x54406b | 10 |
| 1 | 0x54406c | 0x54407b | 4 |
| 2 | 0x54407c | 0x54408b | 4 |
| 3 | 0x54408c | 0x5440bb | 12 |
| 4 | 0x5440bc | 0x5440cb | 4 |
| 5 | 0x5440cc | 0x5440e3 | 6 |
| 6 | 0x5440e4 | 0x5440fb | 6 |
| 7 | 0x5440fc | 0x54410b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVictim | CPed * |
| parameter | damageResponse | CPedDamageResponse * |
| parameter | this | CPedDamageResponseCalculator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AccountForPedArmour["AccountForPedArmour"]
    FindPlayerPed_callee["FindPlayerPed"]
    AccountForPedArmour -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x544080` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874268` | — | — | INDIRECTION | No | Yes |
| `0x8bf020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedDamageResponseCalculator::AccountForPedArmour | CPedDamageResponseCalculator | WRITE | Yes | Yes |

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

