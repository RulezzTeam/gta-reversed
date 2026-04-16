# Function: `CanPedDuck`

> **Qualified Name:** `CTaskSimpleDuck::CanPedDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7614ac` |
| **Signature** | `bool CanPedDuck(CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x7614ac` .. `0x761597` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:2111
DWARF DIE: 106a56a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7614ac
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: bool CanPedDuck(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: HIDInputType | HIDInputType
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:2111
   DWARF DIE: 106a56a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTaskSimpleDuck::CanPedDuck(CPed *pPed)

{
  eWeaponType eVar1;
  int8 nSkillLevel;
  HIDInputType HVar2;
  CWeaponInfo *pCVar3;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  nSkillLevel = CPed::GetWeaponSkill(pPed);
  pCVar3 = CWeaponInfo::GetWeaponInfo(eVar1,nSkillLevel);
  HVar2 = CHID::GetInputType();
  if (HVar2 == HID_INPUT_TYPE_TOUCH) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar1 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    if (eVar1 == WEAPONTYPE_SNIPERRIFLE) {
      if (TheCamera.Cams[TheCamera.ActiveCam].Mode == 7) {
        return false;
      }
    }
    else if ((eVar1 == WEAPONTYPE_CAMERA) && (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x2e)) {
      return false;
    }
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((((pCVar3->m_eFireType != FIRETYPE_MELEE) && (pCVar3->m_eFireType != FIRETYPE_USE)) &&
      ((pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType | WEAPONTYPE_GOLFCLUB) !=
       WEAPONTYPE_CAMERA)) && ((*(byte *)((long)&pCVar3->m_nFlags + 1) >> 5 & 1) == 0)) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7614bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7614bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7614bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7614c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 4 | `0x7614c4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7614c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7614c4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7614c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x7614c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7614d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 10 | `0x7614d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7614dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 12 | `0x7614dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7614e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x7614e0` | **CBRANCH** | `` | `(ram, 0x76151c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7614e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 16 | `0x7614e4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7614e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x7614e8` | **CBRANCH** | `` | `(ram, 0x76150c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7614ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 20 | `0x7614f0` | **CBRANCH** | `` | `(ram, 0x76150c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7614f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7614f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x7614f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7614fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 25 | `0x7614fc` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7614fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7614fc` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x761500` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 29 | `0x761504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2b, 4)` | Integer inequality comparison (!=) |
| 30 | `0x761508` | **CBRANCH** | `` | `(ram, 0x761588, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x761518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x761518` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x761518` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 34 | `0x761518` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x761518` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 36 | `0x761518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x761518` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 38 | `0x761518` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 39 | `0x761518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x761518` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x761518` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 42 | `0x761518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x76151c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x76151c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 45 | `0x76151c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x761524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 47 | `0x761524` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x761524` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x761524` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x761528` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| 51 | `0x76152c` | **CBRANCH** | `` | `(ram, 0x761560, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x761530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| 53 | `0x761534` | **CBRANCH** | `` | `(ram, 0x7614e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x761544` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x761550` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x761550` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x761550` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000036, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x761550` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000fe, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x761550` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x761554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 61 | `0x761558` | **CBRANCH** | `` | `(ram, 0x7614e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x76156c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x761578` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x761578` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x761578` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000046, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x761578` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000116, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x761578` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014e, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x76157c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| 69 | `0x761580` | **CBRANCH** | `` | `(ram, 0x7614e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x761588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x761588` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x761588` | **INT_ADD** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x1, 8)` | Integer addition |
| 73 | `0x761588` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 74 | `0x761588` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 75 | `0x76158c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 76 | `0x76158c` | **CBRANCH** | `` | `(ram, 0x76150c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x76158c` | **INT_RIGHT** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x76158c` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x10000033, 1), (const, 0x1, 1)` | Bitwise AND |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 35 | 464 | 429 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 39 | 468 | 429 |
| HVar2 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 35 | 39 | 4 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 32 | 39 | 7 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 128 | 146 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7614ac | — |
| block_1 | BlockNode | B1 | 0x76151c | — |
| block_2 | BlockNode | B2 | 0x761560 | — |
| block_3 | BlockNode | B3 | 0x761510 | — |
| block_4 | BlockNode | B4 | 0x761530 | — |
| block_5 | BlockNode | B5 | 0x761538 | — |
| block_6 | BlockNode | B6 | 0x761510 | — |
| block_7 | BlockNode | B7 | 0x7614e4 | — |
| block_8 | BlockNode | B8 | 0x7614ec | — |
| block_9 | BlockNode | B9 | 0x7614f4 | — |
| block_10 | BlockNode | B10 | 0x761588 | — |
| block_11 | BlockNode | B11 | 0x76150c | — |
| block_12 | BlockNode | B12 | 0x761510 | — |
| stmt_0 | StmtNode | load | 0x7614bc | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7614bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7614bc | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7614c4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7614c4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7614c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7614c4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7614c8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7614c8 | 8 |
| expr_17 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7614d4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x7614d4 | 10 |
| expr_21 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7614dc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7614dc | 12 |
| expr_25 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7614e0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7614e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x76151c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x7614e4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7614e4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7614e8 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7614e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x76150c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7614ec | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7614f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x76150c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7614f4 | 21 |
| expr_43 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7614f4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7614f4 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7614fc | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7614fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7614fc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x7614fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000166, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x761500 | 28 |
| expr_57 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x761504 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2b, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x761508 | 30 |
| expr_61 | ExprNode | None (ram, 0x761588, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | return | 0x761518 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x761518 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x761518 | 33 |
| expr_67 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x761518 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x761518 | 35 |
| expr_71 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_72 | StmtNode | return | 0x761518 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x761518 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x761518 | 38 |
| expr_77 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_78 | StmtNode | return | 0x761518 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x761518 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x761518 | 41 |
| expr_83 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_84 | StmtNode | return | 0x761518 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x76151c | 43 |
| expr_87 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x76151c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76151c | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_92 | StmtNode | load | 0x761524 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x761524 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x761524 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x761524 | 49 |
| expr_99 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x761528 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x22, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x76152c | 51 |
| expr_103 | ExprNode | None (ram, 0x761560, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x761530 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2b, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x761534 | 53 |
| expr_107 | ExprNode | None (ram, 0x7614e4, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x761544 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_110 | StmtNode | load | 0x761550 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x761550 | 56 |
| expr_113 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x761550 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000036, 8), (const, 0x178, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x761550 | 58 |
| expr_117 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000fe, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x761550 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013e, 8), (const, 0xe, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x761554 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x2e, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x761558 | 61 |
| expr_123 | ExprNode | None (ram, 0x7614e4, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x76156c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_126 | StmtNode | load | 0x761578 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x761578 | 64 |
| expr_129 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x761578 | 65 |
| expr_131 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000046, 8), (const, 0x178, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x761578 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000116, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x761578 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014e, 8), (const, 0xe, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76157c | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x7, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x761580 | 69 |
| expr_139 | ExprNode | None (ram, 0x7614e4, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | load | 0x761588 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x761588 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x761588 | 72 |
| expr_145 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x761588 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x761588 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76158c | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x76158c | 76 |
| expr_153 | ExprNode | None (ram, 0x76150c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x76158c | 77 |
| expr_155 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x76158c | 78 |
| expr_157 | ExprNode | (unique, 0x10000034, 1) (unique, 0x10000033, 1), (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7614bc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7614bc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x7614bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x7614c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 4 | 0x7614c4 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 5 | 0x7614c4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x7614c4 | (unique, 0x1000015e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7614c8 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7614c8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x23, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x23, 4) | inferred |
| 9 | 0x7614d4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 10 | 0x7614d4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x27, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x27, 4) | inferred |
| 11 | 0x7614dc | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 12 | 0x7614dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2a, 4) | inferred |
| 13 | 0x7614e0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x7614e0 | if ((unique, 0x31500, 1)) goto (ram, 0x76151c, 1) |  | (ram, 0x76151c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x7614e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 16 | 0x7614e4 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7614e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x7614e8 | if ((unique, 0x31500, 1)) goto (ram, 0x76150c, 1) |  | (ram, 0x76150c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x7614ec | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 20 | 0x7614f0 | if ((register, 0x108, 1)) goto (ram, 0x76150c, 1) |  | (ram, 0x76150c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x7614f4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7614f4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 23 | 0x7614f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 24 | 0x7614fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 25 | 0x7614fc | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 26 | 0x7614fc | (unique, 0xc000, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 27 | 0x7614fc | (unique, 0x10000166, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x761500 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 29 | 0x761504 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2b, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2b, 4) | inferred |
| 30 | 0x761508 | if ((register, 0x108, 1)) goto (ram, 0x761588, 1) |  | (ram, 0x761588, 1), (register, 0x108, 1) | inferred |
| 31 | 0x761518 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x761518 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x761518 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 34 | 0x761518 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x761518 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 36 | 0x761518 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x761518 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 38 | 0x761518 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 39 | 0x761518 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x761518 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x761518 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 42 | 0x761518 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x76151c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x76151c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 45 | 0x76151c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 46 | 0x761524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 47 | 0x761524 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 48 | 0x761524 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 49 | 0x761524 | (unique, 0x1000016e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x761528 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x22, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x22, 4) | inferred |
| 51 | 0x76152c | if ((register, 0x108, 1)) goto (ram, 0x761560, 1) |  | (ram, 0x761560, 1), (register, 0x108, 1) | inferred |
| 52 | 0x761530 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2b, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2b, 4) | inferred |
| 53 | 0x761534 | if ((register, 0x108, 1)) goto (ram, 0x7614e4, 1) |  | (ram, 0x7614e4, 1), (register, 0x108, 1) | inferred |
| 54 | 0x761544 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 55 | 0x761550 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x761550 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 57 | 0x761550 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x178, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000036, 8), (const, 0x178, 8) | inferred |
| 58 | 0x761550 | (unique, 0x1000013e, 8) = ptradd((unique, 0x100000fe, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000fe, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 59 | 0x761550 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013e, 8), (const, 0xe, 8) | inferred |
| 60 | 0x761554 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2e, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2e, 2) | inferred |
| 61 | 0x761558 | if ((register, 0x108, 1)) goto (ram, 0x7614e4, 1) |  | (ram, 0x7614e4, 1), (register, 0x108, 1) | inferred |
| 62 | 0x76156c | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 63 | 0x761578 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x761578 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 65 | 0x761578 | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x178, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000046, 8), (const, 0x178, 8) | inferred |
| 66 | 0x761578 | (unique, 0x1000014e, 8) = ptradd((unique, 0x10000116, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000116, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 67 | 0x761578 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014e, 8), (const, 0xe, 8) | inferred |
| 68 | 0x76157c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x7, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x7, 2) | inferred |
| 69 | 0x761580 | if ((register, 0x108, 1)) goto (ram, 0x7614e4, 1) |  | (ram, 0x7614e4, 1), (register, 0x108, 1) | inferred |
| 70 | 0x761588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x761588 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 72 | 0x761588 | (unique, 0x10000185, 8) = (unique, 0x1000017d, 8) + (const, 0x1, 8) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x1, 8) | exact |
| 73 | 0x761588 | (unique, 0x1000017d, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x1000017d, 8) | (unique, 0x100000e6, 8) | inferred |
| 74 | 0x761588 | (unique, 0xbc00, 8) = cast((unique, 0x10000185, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8) | inferred |
| 75 | 0x76158c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 76 | 0x76158c | if ((unique, 0x30c00, 1)) goto (ram, 0x76150c, 1) |  | (ram, 0x76150c, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x76158c | (unique, 0x10000033, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 78 | 0x76158c | (unique, 0x10000034, 1) = int_and((unique, 0x10000033, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x10000033, 1), (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7614ac\n0x7614e0"]
    BB1["Block 1\n0x76151c\n0x76152c"]
    BB2["Block 2\n0x761560\n0x761580"]
    BB3["Block 3\n0x761510\n0x761594"]
    BB4["Block 4\n0x761530\n0x761534"]
    BB5["Block 5\n0x761538\n0x761558"]
    BB6["Block 6\n0x761510\n0x761594"]
    BB7["Block 7\n0x7614e4\n0x7614e8"]
    BB8["Block 8\n0x7614ec\n0x7614f0"]
    BB9["Block 9\n0x7614f4\n0x761508"]
    BB10["Block 10\n0x761588\n0x76158c"]
    BB11["Block 11\n0x76150c\n0x761518"]
    BB12["Block 12\n0x761510\n0x761594"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7614ac | 0x7614e0 | 0 | 2 |
| 1 | 0x76151c | 0x76152c | 1 | 2 |
| 2 | 0x761560 | 0x761580 | 1 | 2 |
| 3 | 0x761510 | 0x761594 | 1 | 0 |
| 4 | 0x761530 | 0x761534 | 1 | 2 |
| 5 | 0x761538 | 0x761558 | 1 | 2 |
| 6 | 0x761510 | 0x761594 | 1 | 0 |
| 7 | 0x7614e4 | 0x7614e8 | 4 | 2 |
| 8 | 0x7614ec | 0x7614f0 | 1 | 2 |
| 9 | 0x7614f4 | 0x761508 | 1 | 2 |
| 10 | 0x761588 | 0x76158c | 1 | 2 |
| 11 | 0x76150c | 0x761518 | 4 | 0 |
| 12 | 0x761510 | 0x761594 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7614ac\n0x7614e3"]
    BB1["Block 1\n0x7614e4\n0x7614eb"]
    BB2["Block 2\n0x7614ec\n0x7614f3"]
    BB3["Block 3\n0x7614f4\n0x76150b"]
    BB4["Block 4\n0x76150c\n0x76150f"]
    BB5["Block 5\n0x761510\n0x76151b"]
    BB6["Block 6\n0x76151c\n0x76152f"]
    BB7["Block 7\n0x761530\n0x761537"]
    BB8["Block 8\n0x761538\n0x76155b"]
    BB9["Block 9\n0x76155c\n0x76155f"]
    BB10["Block 10\n0x761560\n0x761583"]
    BB11["Block 11\n0x761584\n0x761587"]
    BB12["Block 12\n0x761588\n0x76158f"]
    BB13["Block 13\n0x761590\n0x761597"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7614ac | 0x7614e3 | 14 |
| 1 | 0x7614e4 | 0x7614eb | 2 |
| 2 | 0x7614ec | 0x7614f3 | 2 |
| 3 | 0x7614f4 | 0x76150b | 6 |
| 4 | 0x76150c | 0x76150f | 1 |
| 5 | 0x761510 | 0x76151b | 3 |
| 6 | 0x76151c | 0x76152f | 5 |
| 7 | 0x761530 | 0x761537 | 2 |
| 8 | 0x761538 | 0x76155b | 9 |
| 9 | 0x76155c | 0x76155f | 1 |
| 10 | 0x761560 | 0x761583 | 9 |
| 11 | 0x761584 | 0x761587 | 1 |
| 12 | 0x761588 | 0x76158f | 2 |
| 13 | 0x761590 | 0x761597 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 4 |
| 4 | 5 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedDuck["CanPedDuck"]
    CanPedDuck_caller["CanPedDuck"]
    CanPedDuck_caller --> CanPedDuck
    GetWeaponSkill_callee["GetWeaponSkill"]
    CanPedDuck -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CanPedDuck -->|"call"| GetWeaponInfo_callee
    GetInputType_callee["GetInputType"]
    CanPedDuck -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedDuck` | `CTaskSimpleDuck` | `0x324f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x7614c8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x7614d4` | No | Yes | GetWeaponInfo |
| `GetInputType` | `CHID` | `0x319b50` | `0x7614dc` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943830` | — | — | DATA | No | Yes |
| `0x324f0c` | CTaskSimpleDuck::CanPedDuck | CTaskSimpleDuck | COMPUTED_CALL | Yes | Yes |
| `0x884090` | — | — | INDIRECTION | No | Yes |
| `0x900498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleDuck::CanPedDuck | CTaskSimpleDuck | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
