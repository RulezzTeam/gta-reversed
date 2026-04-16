# Function: `GetTextureName`

> **Qualified Name:** `CWidgetButtonAttack::GetTextureName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x474554` |
| **Signature** | `char * GetTextureName(void)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonAttack` |
| **Class** | `CWidgetButtonAttack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x474554` .. `0x4745d3` |

## Function Metadata

**Comment:**

WidgetButtonAttack.cpp:39
DWARF DIE: 31be50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x474554
 * Qualified namespace: CWidgetButtonAttack
 * Class / struct (namespace): CWidgetButtonAttack
 * Signature: char * GetTextureName(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WidgetButtonAttack.cpp:39
   DWARF DIE: 31be50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * CWidgetButtonAttack::GetTextureName(void)

{
  eWeaponType eVar1;
  CPlayerPed *pCVar2;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayer@[???] */
  pCVar2 = FindPlayerPed(-1);
  if (pCVar2 == (CPlayerPed *)0x0) {
    return "shoot";
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar1 = (pCVar2->super_CPed).m_WeaponSlots[(pCVar2->super_CPed).m_nCurrentWeapon].m_eWeaponType;
  if (eVar1 < WEAPONTYPE_LAST_WEAPONTYPE) {
    if ((0x77a00007ffffU >> ((ulong)eVar1 & 0x3f) & 1) == 0) {
      return "shoot";
    }
    return (&PTR_s_punch_00927190)[(int)eVar1];
  }
  return "shoot";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x474560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x474564` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x474564` | **CBRANCH** | `` | `(ram, 0x4745a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x474568` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x474568` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x474568` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x474568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001f, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x474570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 8 | `0x474570` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x474570` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x474570` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000037, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x474570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x474570` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x474578` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2f, 4)` | Unsigned integer less-than (<) |
| 14 | `0x474578` | **CBRANCH** | `` | `(ram, 0x4745b0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x474588` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 16 | `0x474588` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(const, 0x77a00007ffff, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 17 | `0x47458c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000000d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x47458c` | **CBRANCH** | `` | `(ram, 0x4745c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x47458c` | **INT_AND** | `(unique, 0x1000000d, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 20 | `0x474594` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83d611, 8)` | Direct copy/assignment of a value |
| 21 | `0x47459c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x4745a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83d611, 8)` | Direct copy/assignment of a value |
| 23 | `0x4745ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x4745b4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83d611, 8)` | Direct copy/assignment of a value |
| 25 | `0x4745bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x4745c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000007f, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4745c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4745c8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x927190, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4745c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4745c8` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 31 | `0x4745d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 162 | 138 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 9 | 153 | 144 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar2 | CPlayerPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x474554 | — |
| block_1 | BlockNode | B1 | 0x4745a0 | — |
| block_2 | BlockNode | B2 | 0x474568 | — |
| block_3 | BlockNode | B3 | 0x4745b0 | — |
| block_4 | BlockNode | B4 | 0x47457c | — |
| block_5 | BlockNode | B5 | 0x4745c0 | — |
| block_6 | BlockNode | B6 | 0x474590 | — |
| stmt_0 | StmtNode | call | 0x474560 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x474564 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x474564 | 2 |
| expr_5 | ExprNode | None (ram, 0x4745a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x474568 | 3 |
| expr_7 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x474568 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x474568 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x474568 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001f, 8), (const, 0x8dc, 8) | — | — |
| stmt_14 | StmtNode | load | 0x474570 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x474570 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x474570 | 9 |
| expr_19 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x474570 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000037, 8), (const, 0x730, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x474570 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x474570 | 12 |
| expr_25 | ExprNode | (unique, 0x10000077, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x474578 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x474578 | 14 |
| expr_29 | ExprNode | None (ram, 0x4745b0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x474588 | 15 |
| expr_31 | ExprNode | (unique, 0x50700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x474588 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x77a00007ffff, 8), (unique, 0x50700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x47458c | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000000d, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x47458c | 18 |
| expr_37 | ExprNode | None (ram, 0x4745c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x47458c | 19 |
| expr_39 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x474594 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x83d611, 8) | — | — |
| stmt_42 | StmtNode | return | 0x47459c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4745a4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x83d611, 8) | — | — |
| stmt_46 | StmtNode | return | 0x4745ac | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4745b4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x83d611, 8) | — | — |
| stmt_50 | StmtNode | return | 0x4745bc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4745c8 | 26 |
| expr_53 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000007f, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4745c8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4745c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x927190, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4745c8 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | assignment | 0x4745c8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | return | 0x4745d0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x474560 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x474564 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x474564 | if ((unique, 0x31600, 1)) goto (ram, 0x4745a0, 1) |  | (ram, 0x4745a0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x474568 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x474568 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 5 | 0x474568 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x474568 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001f, 8), (const, 0x8dc, 8) | inferred |
| 7 | 0x474570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 8 | 0x474570 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x474570 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x474570 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x730, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000037, 8), (const, 0x730, 8) | inferred |
| 11 | 0x474570 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x474570 | (unique, 0x10000077, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x474578 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2f, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2f, 4) | inferred |
| 14 | 0x474578 | if ((unique, 0x1d00, 1)) goto (ram, 0x4745b0, 1) |  | (ram, 0x4745b0, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x474588 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 16 | 0x474588 | (register, 0x4048, 8) = int_right((const, 0x77a00007ffff, 8), (unique, 0x50700, 8)) | (register, 0x4048, 8) | (const, 0x77a00007ffff, 8), (unique, 0x50700, 8) | inferred |
| 17 | 0x47458c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000000d, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000000d, 8), (const, 0x0, 8) | inferred |
| 18 | 0x47458c | if ((unique, 0x30c00, 1)) goto (ram, 0x4745c0, 1) |  | (ram, 0x4745c0, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x47458c | (unique, 0x1000000d, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000000d, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 20 | 0x474594 | (register, 0x4000, 8) = copy((const, 0x83d611, 8)) | (register, 0x4000, 8) | (const, 0x83d611, 8) | inferred |
| 21 | 0x47459c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x4745a4 | (register, 0x4000, 8) = copy((const, 0x83d611, 8)) | (register, 0x4000, 8) | (const, 0x83d611, 8) | inferred |
| 23 | 0x4745ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4745b4 | (register, 0x4000, 8) = copy((const, 0x83d611, 8)) | (register, 0x4000, 8) | (const, 0x83d611, 8) | inferred |
| 25 | 0x4745bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x4745c8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000007f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000007f, 4) | inferred |
| 27 | 0x4745c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4745c8 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x927190, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x927190, 8) | inferred |
| 29 | 0x4745c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4745c8 | (unique, 0x1000007f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000007f, 4) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x4745d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x474554\n0x474564"]
    BB1["Block 1\n0x4745a0\n0x4745ac"]
    BB2["Block 2\n0x474568\n0x474578"]
    BB3["Block 3\n0x4745b0\n0x4745bc"]
    BB4["Block 4\n0x47457c\n0x47458c"]
    BB5["Block 5\n0x4745c0\n0x4745d0"]
    BB6["Block 6\n0x474590\n0x47459c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x474554 | 0x474564 | 0 | 2 |
| 1 | 0x4745a0 | 0x4745ac | 1 | 0 |
| 2 | 0x474568 | 0x474578 | 1 | 2 |
| 3 | 0x4745b0 | 0x4745bc | 1 | 0 |
| 4 | 0x47457c | 0x47458c | 1 | 2 |
| 5 | 0x4745c0 | 0x4745d0 | 1 | 0 |
| 6 | 0x474590 | 0x47459c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x474554\n0x474567"]
    BB1["Block 1\n0x474568\n0x47457b"]
    BB2["Block 2\n0x47457c\n0x47458f"]
    BB3["Block 3\n0x474590\n0x47459f"]
    BB4["Block 4\n0x4745a0\n0x4745af"]
    BB5["Block 5\n0x4745b0\n0x4745bf"]
    BB6["Block 6\n0x4745c0\n0x4745d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x474554 | 0x474567 | 5 |
| 1 | 0x474568 | 0x47457b | 5 |
| 2 | 0x47457c | 0x47458f | 5 |
| 3 | 0x474590 | 0x47459f | 4 |
| 4 | 0x4745a0 | 0x4745af | 4 |
| 5 | 0x4745b0 | 0x4745bf | 4 |
| 6 | 0x4745c0 | 0x4745d3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTextureName["GetTextureName"]
    FindPlayerPed_callee["FindPlayerPed"]
    GetTextureName -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x474560` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f5a8` | — | — | INDIRECTION | No | Yes |
| `0x8aab88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CWidgetButtonAttack::GetTextureName | CWidgetButtonAttack | WRITE | Yes | Yes |

## Class Context: `CWidgetButtonAttack`

```mermaid
classDiagram
    class CWidgetButtonAttack {
        CWidgetButton super_CWidgetButton
        CWidgetButtonAttack()
        CWidgetButtonAttack()
        virtual Update()
        GetTextureName()
        virtual ~CWidgetButtonAttack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927060`
