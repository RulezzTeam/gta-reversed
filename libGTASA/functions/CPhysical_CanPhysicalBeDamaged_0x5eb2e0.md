# Function: `CanPhysicalBeDamaged`

> **Qualified Name:** `CPhysical::CanPhysicalBeDamaged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb2e0` |
| **Signature** | `Bool8 CanPhysicalBeDamaged(CPhysical * this, eWeaponType WeaponUsed, Bool8 * pBeingShotAt)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x5eb2e0` .. `0x5eb36f` |

## Function Metadata

**Comment:**

Physical.cpp:6000
DWARF DIE: a32a45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CanPhysicalBeDamaged(CPhysical * this, eWeaponType WeaponUsed, Bool8 * pBeingShotAt)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb2e0
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: Bool8 CanPhysicalBeDamaged(CPhysical * this, eWeaponType WeaponUsed, Bool8 * pBeingShotAt)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: CPhysical * | CPhysical
 * TYPE: Bool8 * | Bool8
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:6000
   DWARF DIE: a32a45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CanPhysicalBeDamaged(CPhysical * this, eWeaponType WeaponUsed,
   Bool8 * pBeingShotAt) */

Bool8 __thiscall
CPhysical::CanPhysicalBeDamaged(CPhysical *this,eWeaponType WeaponUsed,Bool8 *pBeingShotAt)

{
  byte bVar1;
  
  if (pBeingShotAt != (Bool8 *)0x0) {
    *pBeingShotAt = '\0';
  }
  switch(WeaponUsed) {
  case WEAPONTYPE_UNARMED:
  case WEAPONTYPE_BRASSKNUCKLE:
  case WEAPONTYPE_GOLFCLUB:
  case WEAPONTYPE_NIGHTSTICK:
  case WEAPONTYPE_KNIFE:
  case WEAPONTYPE_BASEBALLBAT:
  case WEAPONTYPE_SHOVEL:
  case WEAPONTYPE_POOL_CUE:
  case WEAPONTYPE_KATANA:
  case WEAPONTYPE_CHAINSAW:
  case WEAPONTYPE_DILDO1:
  case WEAPONTYPE_DILDO2:
  case WEAPONTYPE_VIBE1:
  case WEAPONTYPE_VIBE2:
  case WEAPONTYPE_FLOWERS:
  case WEAPONTYPE_CANE:
    bVar1 = (byte)(this->m_nPhysicalFlags).field_0x2 >> 5;
    break;
  case WEAPONTYPE_GRENADE:
  case WEAPONTYPE_ROCKET:
  case WEAPONTYPE_ROCKET_HS:
  case WEAPONTYPE_FREEFALL_BOMB:
  case WEAPONTYPE_ROCKETLAUNCHER:
  case WEAPONTYPE_ROCKETLAUNCHER_HS:
  case WEAPONTYPE_REMOTE_SATCHEL_CHARGE:
  case WEAPONTYPE_DETONATOR:
  case WEAPONTYPE_EXPLOSION:
    if ((char)(this->m_nPhysicalFlags).field_0x2 < '\0') {
      return '\0';
    }
    goto LAB_005eb31c;
  default:
    goto switchD_005eb304_caseD_11;
  case WEAPONTYPE_MOLOTOV:
    bVar1 = (this->m_nPhysicalFlags).field_0x2 & 0x88;
    goto joined_r0x005eb318;
  case WEAPONTYPE_PISTOL:
  case WEAPONTYPE_PISTOL_SILENCED:
  case WEAPONTYPE_DESERT_EAGLE:
  case WEAPONTYPE_SHOTGUN:
  case WEAPONTYPE_SAWNOFF_SHOTGUN:
  case WEAPONTYPE_SPAS12_SHOTGUN:
  case WEAPONTYPE_MICRO_UZI:
  case WEAPONTYPE_MP5:
  case WEAPONTYPE_AK47:
  case WEAPONTYPE_M4:
  case WEAPONTYPE_TEC9:
  case WEAPONTYPE_COUNTRYRIFLE:
  case WEAPONTYPE_SNIPERRIFLE:
  case WEAPONTYPE_MINIGUN:
  case WEAPONTYPE_UZI_DRIVEBY:
    bVar1 = (byte)(this->m_nPhysicalFlags).field_0x2 >> 2 & 1;
joined_r0x005eb318:
    if (bVar1 != 0) {
      return '\0';
    }
LAB_005eb31c:
    if (pBeingShotAt == (Bool8 *)0x0) {
      return '\x01';
    }
    *pBeingShotAt = '\x01';
    return '\x01';
  case WEAPONTYPE_FLAMETHROWER:
    bVar1 = (byte)(this->m_nPhysicalFlags).field_0x2 >> 3;
    break;
  case WEAPONTYPE_RAMMEDBYCAR:
  case WEAPONTYPE_RUNOVERBYCAR:
  case WEAPONTYPE_FALL:
    bVar1 = (byte)(this->m_nPhysicalFlags).field_0x2 >> 4;
  }
  if ((bVar1 & 1) != 0) {
    return '\0';
  }
switchD_005eb304_caseD_11:
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb2e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5eb2e0` | **CBRANCH** | `` | `(ram, 0x5eb2e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5eb2e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x5eb304` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x5eb308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5eb308` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5eb308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000017, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5eb30c` | **INT_RIGHT** | `(unique, 0x10000004, 1)` | `(unique, 0x100000b5, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x5eb30c` | **CAST** | `(unique, 0x100000b5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x5eb314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x5eb314` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5eb314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000027, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5eb318` | **INT_NOTEQUAL** | `(unique, 0x10000077, 1)` | `(unique, 0x10000078, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x5eb318` | **CBRANCH** | `` | `(ram, 0x5eb368, 1), (unique, 0x10000077, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5eb318` | **INT_RIGHT** | `(unique, 0x10000006, 1)` | `(unique, 0x100000b3, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x5eb318` | **INT_AND** | `(unique, 0x10000007, 1)` | `(unique, 0x10000006, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x5eb318` | **MULTIEQUAL** | `(unique, 0x10000078, 1)` | `(unique, 0x10000007, 1), (unique, 0x1000000e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5eb318` | **CAST** | `(unique, 0x100000b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x5eb31c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x5eb31c` | **CBRANCH** | `` | `(ram, 0x5eb344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5eb328` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x5eb32c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x5eb32c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x5eb330` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x5eb330` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5eb330` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5eb334` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 27 | `0x5eb334` | **CBRANCH** | `` | `(ram, 0x5eb368, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5eb334` | **CAST** | `(unique, 0x100000b4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 29 | `0x5eb33c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x5eb33c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5eb33c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5eb340` | **INT_NOTEQUAL** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x5eb340` | **CBRANCH** | `` | `(ram, 0x5eb368, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5eb340` | **INT_RIGHT** | `(unique, 0x1000000a, 1)` | `(unique, 0x100000b1, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x5eb340` | **INT_AND** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000ad, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x5eb340` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x10000004, 1), (unique, 0x1000000a, 1), (unique, 0x1000000c...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5eb340` | **CAST** | `(unique, 0x100000b1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 38 | `0x5eb348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x5eb348` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x5eb348` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x5eb348` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x5eb34c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x5eb34c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5eb34c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5eb354` | **INT_AND** | `(unique, 0x1000000e, 1)` | `(unique, 0x4a100, 1), (const, 0x88, 1)` | Bitwise AND |
| 46 | `0x5eb360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x5eb360` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5eb360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5eb364` | **INT_RIGHT** | `(unique, 0x1000000c, 1)` | `(unique, 0x100000b2, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x5eb364` | **CAST** | `(unique, 0x100000b2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x5eb36c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 52 | `0x5eb36c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x5eb36c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x5eb36c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x5eb36c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x5eb36c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000004, 1) | ? | — | 184 | 227 | 43 |
| bVar1 | (unique, 0x10000007, 1) | ? | — | 187 | 216 | 29 |
| bVar1 | (unique, 0x1000000a, 1) | ? | — | 190 | 227 | 37 |
| bVar1 | (unique, 0x1000000c, 1) | ? | — | 192 | 227 | 35 |
| bVar1 | (unique, 0x1000000e, 1) | ? | — | 194 | 216 | 22 |
| bVar1 | (unique, 0x10000078, 1) | ? | — | 63 | 216 | 153 |
| bVar1 | (unique, 0x100000ad, 1) | ? | — | 191 | 227 | 36 |
| this | (register, 0x4000, 8) | ? | — | 203 | 213 | 10 |
| pBeingShotAt | (register, 0x4010, 8) | ? | — | 0 | 72 | 72 |
| WeaponUsed | (register, 0x4008, 4) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPhysical * | 1 |
| pBeingShotAt | Bool8 * | 1 |
| WeaponUsed | eWeaponType | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000078, 1) | 0x5eb318 | INT_NOTEQUAL@0x5eb318 |
| bVar1 | (unique, 0x100000ad, 1) | 0x5eb340 | INT_AND@0x5eb340 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 133 | Edges: 132

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb2e0 | — |
| block_1 | BlockNode | B1 | 0x5eb2e4 | — |
| block_2 | BlockNode | B2 | 0x5eb2e8 | — |
| block_3 | BlockNode | B3 | 0x5eb33c | — |
| block_4 | BlockNode | B4 | 0x5eb360 | — |
| block_5 | BlockNode | B5 | 0x5eb314 | — |
| block_6 | BlockNode | B6 | 0x5eb34c | — |
| block_7 | BlockNode | B7 | 0x5eb318 | — |
| block_8 | BlockNode | B8 | 0x5eb368 | — |
| block_9 | BlockNode | B9 | 0x5eb330 | — |
| block_10 | BlockNode | B10 | 0x5eb368 | — |
| block_11 | BlockNode | B11 | 0x5eb31c | — |
| block_12 | BlockNode | B12 | 0x5eb320 | — |
| block_13 | BlockNode | B13 | 0x5eb344 | — |
| block_14 | BlockNode | B14 | 0x5eb308 | — |
| block_15 | BlockNode | B15 | 0x5eb340 | — |
| block_16 | BlockNode | B16 | 0x5eb344 | — |
| block_17 | BlockNode | B17 | 0x5eb368 | — |
| stmt_0 | StmtNode | assignment | 0x5eb2e0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5eb2e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x5eb2e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x5eb2e4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5eb304 | 3 |
| expr_7 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x5eb308 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb308 | 5 |
| expr_11 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eb308 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000017, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb30c | 7 |
| expr_15 | ExprNode | (unique, 0x10000004, 1) (unique, 0x100000b5, 1), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb30c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5eb314 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb314 | 10 |
| expr_21 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb314 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000027, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb318 | 12 |
| expr_25 | ExprNode | (unique, 0x10000077, 1) (unique, 0x10000078, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5eb318 | 13 |
| expr_27 | ExprNode | None (ram, 0x5eb368, 1), (unique, 0x10000077, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb318 | 14 |
| expr_29 | ExprNode | (unique, 0x10000006, 1) (unique, 0x100000b3, 1), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb318 | 15 |
| expr_31 | ExprNode | (unique, 0x10000007, 1) (unique, 0x10000006, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eb318 | 16 |
| expr_33 | ExprNode | (unique, 0x10000078, 1) (unique, 0x10000007, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eb318 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5eb31c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5eb31c | 19 |
| expr_39 | ExprNode | None (ram, 0x5eb344, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | store | 0x5eb328 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | return | 0x5eb32c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eb32c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5eb330 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb330 | 24 |
| expr_49 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb330 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eb334 | 26 |
| expr_53 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b4, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x5eb334 | 27 |
| expr_55 | ExprNode | None (ram, 0x5eb368, 1), (unique, 0x30c00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eb334 | 28 |
| expr_57 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5eb33c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5eb33c | 30 |
| expr_61 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eb33c | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb340 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x100000ac, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x5eb340 | 33 |
| expr_67 | ExprNode | None (ram, 0x5eb368, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eb340 | 34 |
| expr_69 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x100000b1, 1), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eb340 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x100000ad, 1), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eb340 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ad, 1) (unique, 0x10000004, 1), (unique, 0x1000000a, 1), (un... | — | — |
| stmt_74 | StmtNode | assignment | 0x5eb340 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | return | 0x5eb348 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eb348 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5eb348 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | return | 0x5eb348 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | load | 0x5eb34c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eb34c | 43 |
| expr_87 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5eb34c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eb354 | 45 |
| expr_91 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x4a100, 1), (const, 0x88, 1) | — | — |
| stmt_92 | StmtNode | load | 0x5eb360 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eb360 | 47 |
| expr_95 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5eb360 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5eb364 | 49 |
| expr_99 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x100000b2, 1), (const, 0x3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5eb364 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | return | 0x5eb36c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5eb36c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eb36c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | return | 0x5eb36c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5eb36c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | return | 0x5eb36c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb2e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5eb2e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5eb2e8, 1) |  | (ram, 0x5eb2e8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5eb2e4 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 3 | 0x5eb304 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 4 | 0x5eb308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5eb308 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 6 | 0x5eb308 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000017, 8), (const, 0x2, 8) | inferred |
| 7 | 0x5eb30c | (unique, 0x10000004, 1) = int_right((unique, 0x100000b5, 1), (const, 0x5, 4)) | (unique, 0x10000004, 1) | (unique, 0x100000b5, 1), (const, 0x5, 4) | inferred |
| 8 | 0x5eb30c | (unique, 0x100000b5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b5, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x5eb314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x5eb314 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 11 | 0x5eb314 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000027, 8), (const, 0x2, 8) | inferred |
| 12 | 0x5eb318 | (unique, 0x10000077, 1) = int_notequal((unique, 0x10000078, 1), (const, 0x0, 1)) | (unique, 0x10000077, 1) | (unique, 0x10000078, 1), (const, 0x0, 1) | inferred |
| 13 | 0x5eb318 | if ((unique, 0x10000077, 1)) goto (ram, 0x5eb368, 1) |  | (ram, 0x5eb368, 1), (unique, 0x10000077, 1) | inferred |
| 14 | 0x5eb318 | (unique, 0x10000006, 1) = int_right((unique, 0x100000b3, 1), (const, 0x2, 4)) | (unique, 0x10000006, 1) | (unique, 0x100000b3, 1), (const, 0x2, 4) | inferred |
| 15 | 0x5eb318 | (unique, 0x10000007, 1) = int_and((unique, 0x10000006, 1), (const, 0x1, 1)) | (unique, 0x10000007, 1) | (unique, 0x10000006, 1), (const, 0x1, 1) | inferred |
| 16 | 0x5eb318 | (unique, 0x10000078, 1) = phi((unique, 0x10000007, 1), (unique, 0x1000000e, 1)) | (unique, 0x10000078, 1) | (unique, 0x10000007, 1), (unique, 0x1000000e, 1) | inferred |
| 17 | 0x5eb318 | (unique, 0x100000b3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b3, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x5eb31c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5eb31c | if ((unique, 0x31600, 1)) goto (ram, 0x5eb344, 1) |  | (ram, 0x5eb344, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x5eb328 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 21 | 0x5eb32c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x5eb32c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x5eb330 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x5eb330 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 25 | 0x5eb330 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8), (const, 0x2, 8) | inferred |
| 26 | 0x5eb334 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000b4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b4, 1), (const, 0x0, 1) | inferred |
| 27 | 0x5eb334 | if ((unique, 0x30c00, 1)) goto (ram, 0x5eb368, 1) |  | (ram, 0x5eb368, 1), (unique, 0x30c00, 1) | inferred |
| 28 | 0x5eb334 | (unique, 0x100000b4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b4, 1) | (unique, 0x4a100, 1) | inferred |
| 29 | 0x5eb33c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x5eb33c | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 31 | 0x5eb33c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x2, 8) | inferred |
| 32 | 0x5eb340 | (unique, 0x100000ab, 1) = int_notequal((unique, 0x100000ac, 1), (const, 0x0, 1)) | (unique, 0x100000ab, 1) | (unique, 0x100000ac, 1), (const, 0x0, 1) | inferred |
| 33 | 0x5eb340 | if ((unique, 0x100000ab, 1)) goto (ram, 0x5eb368, 1) |  | (ram, 0x5eb368, 1), (unique, 0x100000ab, 1) | inferred |
| 34 | 0x5eb340 | (unique, 0x1000000a, 1) = int_right((unique, 0x100000b1, 1), (const, 0x4, 4)) | (unique, 0x1000000a, 1) | (unique, 0x100000b1, 1), (const, 0x4, 4) | inferred |
| 35 | 0x5eb340 | (unique, 0x100000ac, 1) = int_and((unique, 0x100000ad, 1), (const, 0x1, 1)) | (unique, 0x100000ac, 1) | (unique, 0x100000ad, 1), (const, 0x1, 1) | inferred |
| 36 | 0x5eb340 | (unique, 0x100000ad, 1) = phi((unique, 0x10000004, 1), (unique, 0x1000000a, 1), (unique, 0x1000000c, 1)) | (unique, 0x100000ad, 1) | (unique, 0x10000004, 1), (unique, 0x1000000a, 1), (unique, 0x100000... | inferred |
| 37 | 0x5eb340 | (unique, 0x100000b1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b1, 1) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x5eb348 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x5eb348 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x5eb348 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 41 | 0x5eb348 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x5eb34c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x5eb34c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 44 | 0x5eb34c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x2, 8) | inferred |
| 45 | 0x5eb354 | (unique, 0x1000000e, 1) = int_and((unique, 0x4a100, 1), (const, 0x88, 1)) | (unique, 0x1000000e, 1) | (unique, 0x4a100, 1), (const, 0x88, 1) | inferred |
| 46 | 0x5eb360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x5eb360 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 48 | 0x5eb360 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0x2, 8) | inferred |
| 49 | 0x5eb364 | (unique, 0x1000000c, 1) = int_right((unique, 0x100000b2, 1), (const, 0x3, 4)) | (unique, 0x1000000c, 1) | (unique, 0x100000b2, 1), (const, 0x3, 4) | inferred |
| 50 | 0x5eb364 | (unique, 0x100000b2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000b2, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x5eb36c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 52 | 0x5eb36c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x5eb36c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x5eb36c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x5eb36c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x5eb36c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb2e0\n0x5eb2e0"]
    BB1["Block 1\n0x5eb2e4\n0x5eb2e4"]
    BB2["Block 2\n0x5eb2e8\n0x5eb304"]
    BB3["Block 3\n0x5eb33c\n0x5eb340"]
    BB4["Block 4\n0x5eb360\n0x5eb364"]
    BB5["Block 5\n0x5eb314\n0x5eb318"]
    BB6["Block 6\n0x5eb34c\n0x5eb358"]
    BB7["Block 7\n0x5eb318\n0x5eb318"]
    BB8["Block 8\n0x5eb368\n0x5eb36c"]
    BB9["Block 9\n0x5eb330\n0x5eb334"]
    BB10["Block 10\n0x5eb368\n0x5eb36c"]
    BB11["Block 11\n0x5eb31c\n0x5eb31c"]
    BB12["Block 12\n0x5eb320\n0x5eb32c"]
    BB13["Block 13\n0x5eb344\n0x5eb348"]
    BB14["Block 14\n0x5eb308\n0x5eb30c"]
    BB15["Block 15\n0x5eb340\n0x5eb340"]
    BB16["Block 16\n0x5eb344\n0x5eb348"]
    BB17["Block 17\n0x5eb368\n0x5eb36c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb2e0 | 0x5eb2e0 | 0 | 2 |
| 1 | 0x5eb2e4 | 0x5eb2e4 | 1 | 1 |
| 2 | 0x5eb2e8 | 0x5eb304 | 2 | 7 |
| 3 | 0x5eb33c | 0x5eb340 | 1 | 1 |
| 4 | 0x5eb360 | 0x5eb364 | 1 | 1 |
| 5 | 0x5eb314 | 0x5eb318 | 1 | 1 |
| 6 | 0x5eb34c | 0x5eb358 | 1 | 1 |
| 7 | 0x5eb318 | 0x5eb318 | 2 | 2 |
| 8 | 0x5eb368 | 0x5eb36c | 1 | 0 |
| 9 | 0x5eb330 | 0x5eb334 | 1 | 2 |
| 10 | 0x5eb368 | 0x5eb36c | 1 | 0 |
| 11 | 0x5eb31c | 0x5eb31c | 2 | 2 |
| 12 | 0x5eb320 | 0x5eb32c | 1 | 0 |
| 13 | 0x5eb344 | 0x5eb348 | 1 | 0 |
| 14 | 0x5eb308 | 0x5eb30c | 1 | 1 |
| 15 | 0x5eb340 | 0x5eb340 | 3 | 2 |
| 16 | 0x5eb344 | 0x5eb348 | 2 | 0 |
| 17 | 0x5eb368 | 0x5eb36c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb2e0\n0x5eb2e3"]
    BB1["Block 1\n0x5eb2e4\n0x5eb2e7"]
    BB2["Block 2\n0x5eb2e8\n0x5eb2ef"]
    BB3["Block 3\n0x5eb2f0\n0x5eb303"]
    BB4["Block 4\n0x5eb304\n0x5eb307"]
    BB5["Block 5\n0x5eb308\n0x5eb30f"]
    BB6["Block 6\n0x5eb310\n0x5eb313"]
    BB7["Block 7\n0x5eb314\n0x5eb31b"]
    BB8["Block 8\n0x5eb31c\n0x5eb31f"]
    BB9["Block 9\n0x5eb320\n0x5eb32f"]
    BB10["Block 10\n0x5eb330\n0x5eb337"]
    BB11["Block 11\n0x5eb338\n0x5eb33b"]
    BB12["Block 12\n0x5eb33c\n0x5eb343"]
    BB13["Block 13\n0x5eb344\n0x5eb34b"]
    BB14["Block 14\n0x5eb34c\n0x5eb35b"]
    BB15["Block 15\n0x5eb35c\n0x5eb35f"]
    BB16["Block 16\n0x5eb360\n0x5eb367"]
    BB17["Block 17\n0x5eb368\n0x5eb36f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB10
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB16
    BB4 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB8
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB8
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb2e0 | 0x5eb2e3 | 1 |
| 1 | 0x5eb2e4 | 0x5eb2e7 | 1 |
| 2 | 0x5eb2e8 | 0x5eb2ef | 2 |
| 3 | 0x5eb2f0 | 0x5eb303 | 5 |
| 4 | 0x5eb304 | 0x5eb307 | 1 |
| 5 | 0x5eb308 | 0x5eb30f | 2 |
| 6 | 0x5eb310 | 0x5eb313 | 1 |
| 7 | 0x5eb314 | 0x5eb31b | 2 |
| 8 | 0x5eb31c | 0x5eb31f | 1 |
| 9 | 0x5eb320 | 0x5eb32f | 4 |
| 10 | 0x5eb330 | 0x5eb337 | 2 |
| 11 | 0x5eb338 | 0x5eb33b | 1 |
| 12 | 0x5eb33c | 0x5eb343 | 2 |
| 13 | 0x5eb344 | 0x5eb34b | 2 |
| 14 | 0x5eb34c | 0x5eb35b | 4 |
| 15 | 0x5eb35c | 0x5eb35f | 1 |
| 16 | 0x5eb360 | 0x5eb367 | 2 |
| 17 | 0x5eb368 | 0x5eb36f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 2 | 9 |
| 2 | 11 |
| 11 | 12 |
| 2 | 14 |
| 2 | 15 |
| 2 | 16 |
| 2 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 7 | 0..6 | 14, 9, 16, 6, 5, 4, 3 | out_edges=7 |
| indirect_branch | 2 | 0x5eb304 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPhysical * |
| parameter | pBeingShotAt | Bool8 * |
| parameter | WeaponUsed | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPhysicalBeDamaged["CanPhysicalBeDamaged"]
    CanPhysicalBeDamaged_caller["CanPhysicalBeDamaged"]
    CanPhysicalBeDamaged_caller --> CanPhysicalBeDamaged
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPhysicalBeDamaged` | `CPhysical` | `0x31a810` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e4b8` | — | — | DATA | No | Yes |
| `0x31a81c` | CPhysical::CanPhysicalBeDamaged | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878f30` | — | — | INDIRECTION | No | Yes |
| `0x8d1f98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5eb2e8` | CPhysical::CanPhysicalBeDamaged | CPhysical::CanPhysicalBeDamaged | CPhysical | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
