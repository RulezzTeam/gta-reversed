# Function: `UpdateStatsWhenWeaponHit`

> **Qualified Name:** `CStats::UpdateStatsWhenWeaponHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff62c` |
| **Signature** | `void UpdateStatsWhenWeaponHit(int32 nWeaponType)` |
| **Return Type** | `void` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x5ff62c` .. `0x5ff73b` |

## Function Metadata

**Comment:**

Stats.cpp:2800
DWARF DIE: a9e2c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ff62c
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: void UpdateStatsWhenWeaponHit(int32 nWeaponType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSkillStatIndex @ 0x32c870 | CWeaponInfo
 * CALLEE: IsCoopGameGoingOn @ 0x322b10 | CGameLogic
 * CALLEE: IncrementStat @ 0x5faed0 | CStats
 * CALLEE: DisplayScriptStatUpdateMessage @ 0x5fdfd8 | CStats
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Stats.cpp:2800
   DWARF DIE: a9e2c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStats::UpdateStatsWhenWeaponHit(int32 nWeaponType)

{
  uint uVar1;
  bool bVar2;
  uint StatIndex;
  long lVar3;
  float fVar4;
  
                    /* Unresolved local var: int32 nStatIndex@[???]
                       Unresolved local var: float fOldSkill@[???]
                       Unresolved local var: int32 nWeaponIndex@[???] */
  StatIndex = CWeaponInfo::GetSkillStatIndex(nWeaponType);
  uVar1 = StatIndex & 0xffff;
                    /* Begin: inline float GetStatValue(UInt16 index) */
  if (uVar1 < 0x52) {
    fVar4 = StatTypesFloat[uVar1];
  }
  else {
    fVar4 = (float)(int)(&CRopes::aRopes[7].aSpeeds[0x19].super_RwV3d.z)[uVar1];
  }
  bVar2 = CGameLogic::IsCoopGameGoingOn();
  if ((fVar4 < 1000.0) && (!bVar2)) {
    lVar3 = (long)(int)StatIndex + -0x39;
    IncrementStat((UInt16)StatIndex,StatReactionValue[lVar3]);
    if (m_LastWeaponTypeFired == StatIndex - 0x45) {
      if ((float)m_WeaponCounter <= (float)StatTypesInt[(long)(int)StatIndex + 200]) {
        m_WeaponCounter = m_WeaponCounter + 1;
      }
      else {
        DisplayScriptStatUpdateMessage
                  ('\x01',StatIndex,StatReactionValue[lVar3] * (float)m_WeaponCounter);
        m_WeaponCounter = 0;
      }
    }
    else {
      m_WeaponCounter = 0;
      m_LastWeaponTypeFired = StatIndex - 0x45;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ff644` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c870, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x5ff644` | **INDIRECT** | `(ram, 0xcd6b4c, 4)` | `(ram, 0xcd6b4c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5ff644` | **INDIRECT** | `(ram, 0xcd6b5c, 4)` | `(ram, 0xcd6b5c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5ff64c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4 | `0x5ff64c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5ff64c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5ff654` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x52, 4)` | Unsigned integer less-than (<) |
| 7 | `0x5ff654` | **CBRANCH** | `` | `(ram, 0x5ff668, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5ff660` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 9 | `0x5ff660` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xcd585c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5ff660` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5ff664` | **BRANCH** | `` | `(ram, 0x5ff680, 1)` | Unconditional jump to target address |
| 12 | `0x5ff674` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ff674` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000004e, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x5ff674` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5ff674` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000be, 8), (const, 0x19, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5ff674` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5ff674` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5ff674` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5ff678` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 20 | `0x5ff67c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x1000012a, 4)` | P-code operation |
| 21 | `0x5ff67c` | **CAST** | `(unique, 0x1000012a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 22 | `0x5ff680` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 23 | `0x5ff680` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5ff680` | **INDIRECT** | `(ram, 0xcd6b4c, 4)` | `(ram, 0xcd6b4c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ff680` | **INDIRECT** | `(ram, 0xcd6b5c, 4)` | `(ram, 0xcd6b5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ff68c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 27 | `0x5ff690` | **CBRANCH** | `` | `(ram, 0x5ff724, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5ff690` | **COPY** | `(unique, 0x1000011e, 4)` | `(ram, 0xcd6b5c, 4)` | Direct copy/assignment of a value |
| 29 | `0x5ff694` | **CBRANCH** | `` | `(ram, 0x5ff724, 1), (unique, 0x1000004a, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5ff694` | **BOOL_NEGATE** | `(unique, 0x1000004a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 31 | `0x5ff694` | **COPY** | `(unique, 0x10000122, 4)` | `(ram, 0xcd6b5c, 4)` | Direct copy/assignment of a value |
| 32 | `0x5ff6a0` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x1000012e, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x5ff6a0` | **CAST** | `(unique, 0x1000012e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 34 | `0x5ff6a4` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffc7, 8)` | Integer addition |
| 35 | `0x5ff6ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 36 | `0x5ff6ac` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5ff6ac` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000076, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5ff6b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x45, 4)` | Integer subtraction |
| 39 | `0x5ff6b4` | **CALL** | `` | `(ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 40 | `0x5ff6b4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x5ff6b4` | **INDIRECT** | `(ram, 0xcd6b4c, 4)` | `(ram, 0xcd6b4c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ff6b4` | **INDIRECT** | `(ram, 0xcd6b5c, 4)` | `(ram, 0xcd6b5c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5ff6c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd6b5c, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 44 | `0x5ff6c8` | **CBRANCH** | `` | `(ram, 0x5ff708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5ff6d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 46 | `0x5ff6d8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcd59a4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5ff6d8` | **INT_ADD** | `(unique, 0x100000ce, 8)` | `(register, 0x40b8, 8), (const, 0xc8, 8)` | Integer addition |
| 48 | `0x5ff6d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000066, 8), (unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5ff6e0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(ram, 0xcd6b4c, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x5ff6e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 51 | `0x5ff6e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10000132, 4)` | Floating-point less-than-or-equal |
| 52 | `0x5ff6e4` | **CAST** | `(unique, 0x10000132, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 53 | `0x5ff6e8` | **CBRANCH** | `` | `(ram, 0x5ff71c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5ff6ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 55 | `0x5ff6ec` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xcd5d20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5ff6ec` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000007e, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5ff6f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x5ff6fc` | **CALL** | `` | `(ram, 0x5fdfd8, 8), (const, 0x1, 1), (register, 0x4000, 4), (register...` | Direct function call |
| 59 | `0x5ff6fc` | **INDIRECT** | `(ram, 0xcd6b4c, 4)` | `(ram, 0xcd6b4c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5ff6fc` | **INDIRECT** | `(ram, 0xcd6b5c, 4)` | `(ram, 0xcd6b5c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5ff700` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x5ff704` | **BRANCH** | `` | `(ram, 0x5ff720, 1)` | Unconditional jump to target address |
| 63 | `0x5ff714` | **COPY** | `(ram, 0xcd6b4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 64 | `0x5ff718` | **BRANCH** | `` | `(ram, 0x5ff724, 1)` | Unconditional jump to target address |
| 65 | `0x5ff718` | **COPY** | `(unique, 0x10000126, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 66 | `0x5ff71c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcd6b4c, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x5ff724` | **MULTIEQUAL** | `(ram, 0xcd6b4c, 4)` | `(ram, 0xcd6b4c, 4), (ram, 0xcd6b4c, 4), (ram, 0xcd6b4c, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5ff724` | **MULTIEQUAL** | `(ram, 0xcd6b5c, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique, 0x10000126...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5ff738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x5ff738` | **COPY** | `(ram, 0xcd6b4c, 4)` | `(ram, 0xcd6b4c, 4)` | Direct copy/assignment of a value |
| 71 | `0x5ff738` | **COPY** | `(ram, 0xcd6b5c, 4)` | `(ram, 0xcd6b5c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nWeaponType | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |
| fVar4 | (register, 0x5100, 4) | ? | — | 532 | 537 | 5 |
| fVar4 | (register, 0x5100, 4) | ? | — | 52 | 532 | 480 |
| fVar4 | (register, 0x5100, 4) | ? | — | 243 | 532 | 289 |
| bVar2 | (register, 0x4000, 1) | ? | — | 59 | 606 | 547 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 32 | 651 | 619 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 90 | 635 | 545 |
| StatIndex | (register, 0x4000, 4) | ? | — | 30 | 656 | 626 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nWeaponType | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | 0x5ff680 | FLOAT_LESS@0x5ff68c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ff62c | — |
| block_1 | BlockNode | B1 | 0x5ff668 | — |
| block_2 | BlockNode | B2 | 0x5ff658 | — |
| block_3 | BlockNode | B3 | 0x5ff680 | — |
| block_4 | BlockNode | B4 | 0x5ff694 | — |
| block_5 | BlockNode | B5 | 0x5ff698 | — |
| block_6 | BlockNode | B6 | 0x5ff708 | — |
| block_7 | BlockNode | B7 | 0x5ff6cc | — |
| block_8 | BlockNode | B8 | 0x5ff71c | — |
| block_9 | BlockNode | B9 | 0x5ff6ec | — |
| block_10 | BlockNode | B10 | 0x5ff724 | — |
| stmt_0 | StmtNode | call | 0x5ff644 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32c870, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ff644 | 1 |
| expr_3 | ExprNode | (ram, 0xcd6b4c, 4) (ram, 0xcd6b4c, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ff644 | 2 |
| expr_5 | ExprNode | (ram, 0xcd6b5c, 4) (ram, 0xcd6b5c, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ff64c | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ff64c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ff64c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ff654 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x52, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5ff654 | 7 |
| expr_15 | ExprNode | None (ram, 0x5ff668, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | load | 0x5ff660 | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ff660 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xcd585c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ff660 | 10 |
| expr_21 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000005e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_22 | StmtNode | branch | 0x5ff664 | 11 |
| expr_23 | ExprNode | None (ram, 0x5ff680, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ff674 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ff674 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000004e, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_28 | StmtNode | assignment | 0x5ff674 | 14 |
| expr_29 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x180, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ff674 | 15 |
| expr_31 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000be, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x5ff674 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ff674 | 17 |
| expr_35 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ff674 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x10000106, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | load | 0x5ff678 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ff67c | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (unique, 0x1000012a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ff67c | 21 |
| expr_43 | ExprNode | (unique, 0x1000012a, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5ff680 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x322b10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ff680 | 23 |
| expr_47 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ff680 | 24 |
| expr_49 | ExprNode | (ram, 0xcd6b4c, 4) (ram, 0xcd6b4c, 4), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ff680 | 25 |
| expr_51 | ExprNode | (ram, 0xcd6b5c, 4) (ram, 0xcd6b5c, 4), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ff68c | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (const, 0x447a0000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5ff690 | 27 |
| expr_55 | ExprNode | None (ram, 0x5ff724, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ff690 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011e, 4) (ram, 0xcd6b5c, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x5ff694 | 29 |
| expr_59 | ExprNode | None (ram, 0x5ff724, 1), (unique, 0x1000004a, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ff694 | 30 |
| expr_61 | ExprNode | (unique, 0x1000004a, 1) (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ff694 | 31 |
| expr_63 | ExprNode | (unique, 0x10000122, 4) (ram, 0xcd6b5c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ff6a0 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ff6a0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000012e, 4) (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ff6a4 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffc7, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5ff6ac | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ff6ac | 36 |
| expr_73 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xcd5d20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ff6ac | 37 |
| expr_75 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000076, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x5ff6b0 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | call | 0x5ff6b4 | 39 |
| expr_79 | ExprNode | None (ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ff6b4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ff6b4 | 41 |
| expr_83 | ExprNode | (ram, 0xcd6b4c, 4) (ram, 0xcd6b4c, 4), (const, 0x66, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ff6b4 | 42 |
| expr_85 | ExprNode | (ram, 0xcd6b5c, 4) (ram, 0xcd6b5c, 4), (const, 0x66, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ff6c4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (ram, 0xcd6b5c, 4), (unique, 0x78c00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5ff6c8 | 44 |
| expr_89 | ExprNode | None (ram, 0x5ff708, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x5ff6d8 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ff6d8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcd59a4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ff6d8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ce, 8) (register, 0x40b8, 8), (const, 0xc8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ff6d8 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000066, 8), (unique, 0x100000ce, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x5ff6e0 | 49 |
| expr_99 | ExprNode | (unique, 0x2b9700, 8) (ram, 0xcd6b4c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ff6e0 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ff6e4 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x10000132, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ff6e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000132, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x5ff6e8 | 53 |
| expr_107 | ExprNode | None (ram, 0x5ff71c, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | load | 0x5ff6ec | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ff6ec | 55 |
| expr_111 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xcd5d20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ff6ec | 56 |
| expr_113 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000007e, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x5ff6f8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | call | 0x5ff6fc | 58 |
| expr_117 | ExprNode | None (ram, 0x5fdfd8, 8), (const, 0x1, 1), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x5ff6fc | 59 |
| expr_119 | ExprNode | (ram, 0xcd6b4c, 4) (ram, 0xcd6b4c, 4), (const, 0xaf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ff6fc | 60 |
| expr_121 | ExprNode | (ram, 0xcd6b5c, 4) (ram, 0xcd6b5c, 4), (const, 0xaf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ff700 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5ff704 | 62 |
| expr_125 | ExprNode | None (ram, 0x5ff720, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ff714 | 63 |
| expr_127 | ExprNode | (ram, 0xcd6b4c, 4) (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5ff718 | 64 |
| expr_129 | ExprNode | None (ram, 0x5ff724, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ff718 | 65 |
| expr_131 | ExprNode | (unique, 0x10000126, 4) (unique, 0x78c00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ff71c | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcd6b4c, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ff724 | 67 |
| expr_135 | ExprNode | (ram, 0xcd6b4c, 4) (ram, 0xcd6b4c, 4), (ram, 0xcd6b4c, 4), (ram, 0xcd6b4c, 4)... | — | — |
| stmt_136 | StmtNode | assignment | 0x5ff724 | 68 |
| expr_137 | ExprNode | (ram, 0xcd6b5c, 4) (unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique,... | — | — |
| stmt_138 | StmtNode | return | 0x5ff738 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ff738 | 70 |
| expr_141 | ExprNode | (ram, 0xcd6b4c, 4) (ram, 0xcd6b4c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ff738 | 71 |
| expr_143 | ExprNode | (ram, 0xcd6b5c, 4) (ram, 0xcd6b5c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ff644 | (register, 0x4000, 4) = (ram, 0x32c870, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c870, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x5ff644 | (ram, 0xcd6b4c, 4) = indirect((ram, 0xcd6b4c, 4), (const, 0x1e, 4)) | (ram, 0xcd6b4c, 4) | (ram, 0xcd6b4c, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x5ff644 | (ram, 0xcd6b5c, 4) = indirect((ram, 0xcd6b5c, 4), (const, 0x1e, 4)) | (ram, 0xcd6b5c, 4) | (ram, 0xcd6b5c, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x5ff64c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 4 | 0x5ff64c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 5 | 0x5ff64c | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 6 | 0x5ff654 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x52, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x52, 4) | inferred |
| 7 | 0x5ff654 | if ((unique, 0x1d00, 1)) goto (ram, 0x5ff668, 1) |  | (ram, 0x5ff668, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x5ff660 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 9 | 0x5ff660 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xcd585c, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xcd585c, 8) | inferred |
| 10 | 0x5ff660 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x5ff664 | branch((ram, 0x5ff680, 1)) |  | (ram, 0x5ff680, 1) | inferred |
| 12 | 0x5ff674 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 13 | 0x5ff674 | (unique, 0x100000b6, 8) = ptradd((unique, 0x1000004e, 8), (const, 0x7, 8), (const, 0x340, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000004e, 8), (const, 0x7, 8), (const, 0x340, 8) | inferred |
| 14 | 0x5ff674 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x180, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x180, 8) | inferred |
| 15 | 0x5ff674 | (unique, 0x100000e6, 8) = ptradd((unique, 0x100000be, 8), (const, 0x19, 8), (const, 0xc, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000be, 8), (const, 0x19, 8), (const, 0xc, 8) | inferred |
| 16 | 0x5ff674 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5ff674 | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5ff674 | (register, 0x4040, 8) = ptradd((unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5ff678 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 20 | 0x5ff67c | (register, 0x5100, 4) = int2float((unique, 0x1000012a, 4)) | (register, 0x5100, 4) | (unique, 0x1000012a, 4) | inferred |
| 21 | 0x5ff67c | (unique, 0x1000012a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000012a, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x5ff680 | (register, 0x4000, 1) = (ram, 0x322b10, 8)() | (register, 0x4000, 1) | (ram, 0x322b10, 8) | inferred |
| 23 | 0x5ff680 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 24 | 0x5ff680 | (ram, 0xcd6b4c, 4) = indirect((ram, 0xcd6b4c, 4), (const, 0x3b, 4)) | (ram, 0xcd6b4c, 4) | (ram, 0xcd6b4c, 4), (const, 0x3b, 4) | inferred |
| 25 | 0x5ff680 | (ram, 0xcd6b5c, 4) = indirect((ram, 0xcd6b5c, 4), (const, 0x3b, 4)) | (ram, 0xcd6b5c, 4) | (ram, 0xcd6b5c, 4), (const, 0x3b, 4) | inferred |
| 26 | 0x5ff68c | (register, 0x100, 1) = float_less((register, 0x5100, 4), (const, 0x447a0000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (const, 0x447a0000, 4) | inferred |
| 27 | 0x5ff690 | if ((register, 0x100, 1)) goto (ram, 0x5ff724, 1) |  | (ram, 0x5ff724, 1), (register, 0x100, 1) | inferred |
| 28 | 0x5ff690 | (unique, 0x1000011e, 4) = copy((ram, 0xcd6b5c, 4)) | (unique, 0x1000011e, 4) | (ram, 0xcd6b5c, 4) | inferred |
| 29 | 0x5ff694 | if ((unique, 0x1000004a, 1)) goto (ram, 0x5ff724, 1) |  | (ram, 0x5ff724, 1), (unique, 0x1000004a, 1) | inferred |
| 30 | 0x5ff694 | (unique, 0x1000004a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000004a, 1) | (register, 0x4000, 1) | inferred |
| 31 | 0x5ff694 | (unique, 0x10000122, 4) = copy((ram, 0xcd6b5c, 4)) | (unique, 0x10000122, 4) | (ram, 0xcd6b5c, 4) | inferred |
| 32 | 0x5ff6a0 | (register, 0x40b8, 8) = int_sext((unique, 0x1000012e, 4)) | (register, 0x40b8, 8) | (unique, 0x1000012e, 4) | inferred |
| 33 | 0x5ff6a0 | (unique, 0x1000012e, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000012e, 4) | (register, 0x4000, 4) | inferred |
| 34 | 0x5ff6a4 | (register, 0x40a8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffc7, 8) | (register, 0x40a8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffc7, 8) | exact |
| 35 | 0x5ff6ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 36 | 0x5ff6ac | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5d20, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xcd5d20, 8) | inferred |
| 37 | 0x5ff6ac | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000076, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000076, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 38 | 0x5ff6b0 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x45, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x45, 4) | exact |
| 39 | 0x5ff6b4 | (ram, 0x5faed0, 8)((register, 0x4000, 2), (register, 0x5000, 4)) |  | (ram, 0x5faed0, 8), (register, 0x4000, 2), (register, 0x5000, 4) | inferred |
| 40 | 0x5ff6b4 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5ff6b4 | (ram, 0xcd6b4c, 4) = indirect((ram, 0xcd6b4c, 4), (const, 0x66, 4)) | (ram, 0xcd6b4c, 4) | (ram, 0xcd6b4c, 4), (const, 0x66, 4) | inferred |
| 42 | 0x5ff6b4 | (ram, 0xcd6b5c, 4) = indirect((ram, 0xcd6b5c, 4), (const, 0x66, 4)) | (ram, 0xcd6b5c, 4) | (ram, 0xcd6b5c, 4), (const, 0x66, 4) | inferred |
| 43 | 0x5ff6c4 | (register, 0x108, 1) = int_equal((ram, 0xcd6b5c, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (ram, 0xcd6b5c, 4), (unique, 0x78c00, 4) | inferred |
| 44 | 0x5ff6c8 | if ((register, 0x108, 1)) goto (ram, 0x5ff708, 1) |  | (ram, 0x5ff708, 1), (register, 0x108, 1) | inferred |
| 45 | 0x5ff6d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 46 | 0x5ff6d8 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcd59a4, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcd59a4, 8) | inferred |
| 47 | 0x5ff6d8 | (unique, 0x100000ce, 8) = (register, 0x40b8, 8) + (const, 0xc8, 8) | (unique, 0x100000ce, 8) | (register, 0x40b8, 8), (const, 0xc8, 8) | exact |
| 48 | 0x5ff6d8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000066, 8), (unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000066, 8), (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 49 | 0x5ff6e0 | (unique, 0x2b9700, 8) = int_zext((ram, 0xcd6b4c, 4)) | (unique, 0x2b9700, 8) | (ram, 0xcd6b4c, 4) | inferred |
| 50 | 0x5ff6e0 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 51 | 0x5ff6e4 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000132, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x10000132, 4) | inferred |
| 52 | 0x5ff6e4 | (unique, 0x10000132, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000132, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x5ff6e8 | if ((register, 0x100, 1)) goto (ram, 0x5ff71c, 1) |  | (ram, 0x5ff71c, 1), (register, 0x100, 1) | inferred |
| 54 | 0x5ff6ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 55 | 0x5ff6ec | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xcd5d20, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xcd5d20, 8) | inferred |
| 56 | 0x5ff6ec | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000007e, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 57 | 0x5ff6f8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x5ff6fc | (ram, 0x5fdfd8, 8)((const, 0x1, 1), (register, 0x4000, 4), (register, 0x5000, 4)) |  | (ram, 0x5fdfd8, 8), (const, 0x1, 1), (register, 0x4000, 4), (regist... | inferred |
| 59 | 0x5ff6fc | (ram, 0xcd6b4c, 4) = indirect((ram, 0xcd6b4c, 4), (const, 0xaf, 4)) | (ram, 0xcd6b4c, 4) | (ram, 0xcd6b4c, 4), (const, 0xaf, 4) | inferred |
| 60 | 0x5ff6fc | (ram, 0xcd6b5c, 4) = indirect((ram, 0xcd6b5c, 4), (const, 0xaf, 4)) | (ram, 0xcd6b5c, 4) | (ram, 0xcd6b5c, 4), (const, 0xaf, 4) | inferred |
| 61 | 0x5ff700 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x5ff704 | branch((ram, 0x5ff720, 1)) |  | (ram, 0x5ff720, 1) | inferred |
| 63 | 0x5ff714 | (ram, 0xcd6b4c, 4) = copy((const, 0x0, 4)) | (ram, 0xcd6b4c, 4) | (const, 0x0, 4) | inferred |
| 64 | 0x5ff718 | branch((ram, 0x5ff724, 1)) |  | (ram, 0x5ff724, 1) | inferred |
| 65 | 0x5ff718 | (unique, 0x10000126, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000126, 4) | (unique, 0x78c00, 4) | inferred |
| 66 | 0x5ff71c | (unique, 0x22f00, 4) = (ram, 0xcd6b4c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xcd6b4c, 4), (const, 0x1, 4) | exact |
| 67 | 0x5ff724 | (ram, 0xcd6b4c, 4) = phi((ram, 0xcd6b4c, 4), (ram, 0xcd6b4c, 4), (ram, 0xcd6b4c, 4), (register, 0x4040, 4), (unique, 0x22f00, 4)) | (ram, 0xcd6b4c, 4) | (ram, 0xcd6b4c, 4), (ram, 0xcd6b4c, 4), (ram, 0xcd6b4c, 4), (regist... | inferred |
| 68 | 0x5ff724 | (ram, 0xcd6b5c, 4) = phi((unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique, 0x10000126, 4), (ram, 0xcd6b5c, 4), (ram, 0xcd6b5c, 4)) | (ram, 0xcd6b5c, 4) | (unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique, 0x100001... | inferred |
| 69 | 0x5ff738 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x5ff738 | (ram, 0xcd6b4c, 4) = copy((ram, 0xcd6b4c, 4)) | (ram, 0xcd6b4c, 4) | (ram, 0xcd6b4c, 4) | inferred |
| 71 | 0x5ff738 | (ram, 0xcd6b5c, 4) = copy((ram, 0xcd6b5c, 4)) | (ram, 0xcd6b5c, 4) | (ram, 0xcd6b5c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff62c\n0x5ff654"]
    BB1["Block 1\n0x5ff668\n0x5ff67c"]
    BB2["Block 2\n0x5ff658\n0x5ff664"]
    BB3["Block 3\n0x5ff680\n0x5ff690"]
    BB4["Block 4\n0x5ff694\n0x5ff694"]
    BB5["Block 5\n0x5ff698\n0x5ff6c8"]
    BB6["Block 6\n0x5ff708\n0x5ff718"]
    BB7["Block 7\n0x5ff6cc\n0x5ff6e8"]
    BB8["Block 8\n0x5ff71c\n0x5ff71c"]
    BB9["Block 9\n0x5ff6ec\n0x5ff704"]
    BB10["Block 10\n0x5ff724\n0x5ff738"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff62c | 0x5ff654 | 0 | 2 |
| 1 | 0x5ff668 | 0x5ff67c | 1 | 1 |
| 2 | 0x5ff658 | 0x5ff664 | 1 | 1 |
| 3 | 0x5ff680 | 0x5ff690 | 2 | 2 |
| 4 | 0x5ff694 | 0x5ff694 | 1 | 2 |
| 5 | 0x5ff698 | 0x5ff6c8 | 1 | 2 |
| 6 | 0x5ff708 | 0x5ff718 | 1 | 1 |
| 7 | 0x5ff6cc | 0x5ff6e8 | 1 | 2 |
| 8 | 0x5ff71c | 0x5ff71c | 1 | 1 |
| 9 | 0x5ff6ec | 0x5ff704 | 1 | 1 |
| 10 | 0x5ff724 | 0x5ff738 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x5ff62c\n0x5ff657"]
    BB1["Block 1\n0x5ff658\n0x5ff667"]
    BB2["Block 2\n0x5ff668\n0x5ff67f"]
    BB3["Block 3\n0x5ff680\n0x5ff693"]
    BB4["Block 4\n0x5ff694\n0x5ff697"]
    BB5["Block 5\n0x5ff698\n0x5ff6cb"]
    BB6["Block 6\n0x5ff6cc\n0x5ff6eb"]
    BB7["Block 7\n0x5ff6ec\n0x5ff707"]
    BB8["Block 8\n0x5ff708\n0x5ff71b"]
    BB9["Block 9\n0x5ff71c\n0x5ff71f"]
    BB10["Block 10\n0x5ff720\n0x5ff723"]
    BB11["Block 11\n0x5ff724\n0x5ff73b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ff62c | 0x5ff657 | 11 |
| 1 | 0x5ff658 | 0x5ff667 | 4 |
| 2 | 0x5ff668 | 0x5ff67f | 6 |
| 3 | 0x5ff680 | 0x5ff693 | 5 |
| 4 | 0x5ff694 | 0x5ff697 | 1 |
| 5 | 0x5ff698 | 0x5ff6cb | 13 |
| 6 | 0x5ff6cc | 0x5ff6eb | 8 |
| 7 | 0x5ff6ec | 0x5ff707 | 7 |
| 8 | 0x5ff708 | 0x5ff71b | 5 |
| 9 | 0x5ff71c | 0x5ff71f | 1 |
| 10 | 0x5ff720 | 0x5ff723 | 1 |
| 11 | 0x5ff724 | 0x5ff73b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nWeaponType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c870, 8) |
| call_arg | callee: (ram, 0x322b10, 8) |
| call_arg | callee: (ram, 0x5faed0, 8) |
| call_arg | callee: (ram, 0x5fdfd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateStatsWhenWeaponHit["UpdateStatsWhenWeaponHit"]
    UpdateStatsWhenWeaponHit_caller["UpdateStatsWhenWeaponHit"]
    UpdateStatsWhenWeaponHit_caller --> UpdateStatsWhenWeaponHit
    GetSkillStatIndex_callee["GetSkillStatIndex"]
    UpdateStatsWhenWeaponHit -->|"call"| GetSkillStatIndex_callee
    IsCoopGameGoingOn_callee["IsCoopGameGoingOn"]
    UpdateStatsWhenWeaponHit -->|"call"| IsCoopGameGoingOn_callee
    IncrementStat_callee["IncrementStat"]
    UpdateStatsWhenWeaponHit -->|"call"| IncrementStat_callee
    DisplayScriptStatUpdateMessage_callee["DisplayScriptStatUpdateMessage"]
    UpdateStatsWhenWeaponHit -->|"call"| DisplayScriptStatUpdateMessage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateStatsWhenWeaponHit` | `CStats` | `0x31f010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSkillStatIndex` | `CWeaponInfo` | `0x32c870` | `0x5ff644` | No | Yes | GetSkillStatIndex |
| `IsCoopGameGoingOn` | `CGameLogic` | `0x322b10` | `0x5ff680` | No | Yes | IsCoopGameGoingOn |
| `IncrementStat` | `CStats` | `0x5faed0` | `0x5ff6b4` | No | No |  |
| `DisplayScriptStatUpdateMessage` | `CStats` | `0x5fdfd8` | `0x5ff6fc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408b8` | — | — | DATA | No | Yes |
| `0x31f01c` | CStats::UpdateStatsWhenWeaponHit | CStats | COMPUTED_CALL | Yes | Yes |
| `0x879748` | — | — | INDIRECTION | No | Yes |
| `0x8d3fb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStats::UpdateStatsWhenWeaponHit | CStats | WRITE | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

