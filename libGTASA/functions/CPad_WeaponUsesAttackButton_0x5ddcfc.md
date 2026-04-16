# Function: `WeaponUsesAttackButton`

> **Qualified Name:** `CPad::WeaponUsesAttackButton`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ddcfc` |
| **Signature** | `int WeaponUsesAttackButton(CPed * pPlayerPed)` |
| **Return Type** | `int` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5ddcfc` .. `0x5ddd53` |

## Function Metadata

**Comment:**

Pad.cpp:3242
DWARF DIE: a139d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ddcfc
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int WeaponUsesAttackButton(CPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:3242
   DWARF DIE: a139d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CPad::WeaponUsesAttackButton(CPed *pPlayerPed)

{
  eWeaponType eVar1;
  int iVar2;
  
  iVar2 = 0;
  if (pPlayerPed != (CPed *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: eWeaponType WeaponType@[???] */
    eVar1 = pPlayerPed->m_WeaponSlots[pPlayerPed->m_nCurrentWeapon].m_eWeaponType;
    iVar2 = 0;
    if (eVar1 < WEAPONTYPE_PARACHUTE) {
      if ((1L << ((ulong)eVar1 & 0x3f) & 0x6a000070000U) != 0) {
        return 1;
      }
      if ((1L << ((ulong)eVar1 & 0x3f) & 0x310000000000U) != 0) {
        iVar2 = 2;
      }
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ddcfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5ddcfc` | **CBRANCH** | `` | `(ram, 0x5ddd50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5ddcfc` | **COPY** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5ddd00` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x5ddd00` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x5ddd00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ddd08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 7 | `0x5ddd08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5ddd08` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5ddd08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5ddd08` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5ddd0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x5ddd14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 13 | `0x5ddd14` | **CBRANCH** | `` | `(ram, 0x5ddd50, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5ddd20` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 15 | `0x5ddd20` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 16 | `0x5ddd28` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6a000070000, 8)` | Bitwise AND |
| 17 | `0x5ddd2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x5ddd2c` | **CBRANCH** | `` | `(ram, 0x5ddd38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5ddd34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x5ddd34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x5ddd3c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 22 | `0x5ddd3c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 23 | `0x5ddd44` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x310000000000, 8)` | Bitwise AND |
| 24 | `0x5ddd48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x5ddd48` | **CBRANCH** | `` | `(ram, 0x5ddd50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5ddd4c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 27 | `0x5ddd50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x5ddd50` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 29 | `0x5ddd50` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000008, 4), (register, 0x4000, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x10000008, 4) | ? | — | 90 | 93 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 76 | 93 | 17 |
| iVar2 | (register, 0x4000, 4) | ? | — | 91 | 93 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 14 | 29 | 15 |
| pPlayerPed | (register, 0x4000, 8) | ? | — | 0 | 97 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlayerPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x5ddd50 | COPY@0x5ddd50 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ddcfc | — |
| block_1 | BlockNode | B1 | 0x5ddd00 | — |
| block_2 | BlockNode | B2 | 0x5ddd18 | — |
| block_3 | BlockNode | B3 | 0x5ddd38 | — |
| block_4 | BlockNode | B4 | 0x5ddd4c | — |
| block_5 | BlockNode | B5 | 0x5ddd50 | — |
| block_6 | BlockNode | B6 | 0x5ddd30 | — |
| stmt_0 | StmtNode | assignment | 0x5ddcfc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5ddcfc | 1 |
| expr_3 | ExprNode | None (ram, 0x5ddd50, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ddcfc | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x5ddd00 | 3 |
| expr_7 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ddd00 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ddd00 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5ddd08 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ddd08 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ddd08 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ddd08 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x5ddd08 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ddd0c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ddd14 | 12 |
| expr_25 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x5ddd14 | 13 |
| expr_27 | ExprNode | None (ram, 0x5ddd50, 1), (unique, 0x1d00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ddd20 | 14 |
| expr_29 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ddd20 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ddd28 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x6a000070000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ddd2c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5ddd2c | 18 |
| expr_37 | ExprNode | None (ram, 0x5ddd38, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | return | 0x5ddd34 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ddd34 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ddd3c | 21 |
| expr_43 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ddd3c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ddd44 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x310000000000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ddd48 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x5ddd48 | 25 |
| expr_51 | ExprNode | None (ram, 0x5ddd50, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ddd4c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | return | 0x5ddd50 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ddd50 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5ddd50 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (unique, 0x10000008, 4), (register, 0x4000, 4), (regist... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ddcfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5ddcfc | if ((unique, 0x31600, 1)) goto (ram, 0x5ddd50, 1) |  | (ram, 0x5ddd50, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5ddcfc | (unique, 0x10000008, 4) = copy((const, 0x0, 4)) | (unique, 0x10000008, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x5ddd00 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x5ddd00 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 5 | 0x5ddd00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 6 | 0x5ddd08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 7 | 0x5ddd08 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x5ddd08 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 9 | 0x5ddd08 | (unique, 0xc000, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x5ddd08 | (unique, 0x10000040, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5ddd0c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x5ddd14 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x2e, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x5ddd14 | if ((unique, 0x1d00, 1)) goto (ram, 0x5ddd50, 1) |  | (ram, 0x5ddd50, 1), (unique, 0x1d00, 1) | inferred |
| 14 | 0x5ddd20 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 15 | 0x5ddd20 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 16 | 0x5ddd28 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x6a000070000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x6a000070000, 8) | inferred |
| 17 | 0x5ddd2c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5ddd2c | if ((unique, 0x31600, 1)) goto (ram, 0x5ddd38, 1) |  | (ram, 0x5ddd38, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x5ddd34 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x5ddd34 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x5ddd3c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 22 | 0x5ddd3c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 23 | 0x5ddd44 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x310000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x310000000000, 8) | inferred |
| 24 | 0x5ddd48 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5ddd48 | if ((unique, 0x31600, 1)) goto (ram, 0x5ddd50, 1) |  | (ram, 0x5ddd50, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x5ddd4c | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 27 | 0x5ddd50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x5ddd50 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 29 | 0x5ddd50 | (register, 0x4000, 4) = phi((unique, 0x10000008, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000008, 4), (register, 0x4000, 4), (register, 0x4000, ... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddcfc\n0x5ddcfc"]
    BB1["Block 1\n0x5ddd00\n0x5ddd14"]
    BB2["Block 2\n0x5ddd18\n0x5ddd2c"]
    BB3["Block 3\n0x5ddd38\n0x5ddd48"]
    BB4["Block 4\n0x5ddd4c\n0x5ddd4c"]
    BB5["Block 5\n0x5ddd50\n0x5ddd50"]
    BB6["Block 6\n0x5ddd30\n0x5ddd34"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ddcfc | 0x5ddcfc | 0 | 2 |
| 1 | 0x5ddd00 | 0x5ddd14 | 1 | 2 |
| 2 | 0x5ddd18 | 0x5ddd2c | 1 | 2 |
| 3 | 0x5ddd38 | 0x5ddd48 | 1 | 2 |
| 4 | 0x5ddd4c | 0x5ddd4c | 1 | 1 |
| 5 | 0x5ddd50 | 0x5ddd50 | 4 | 0 |
| 6 | 0x5ddd30 | 0x5ddd34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddcfc\n0x5ddcff"]
    BB1["Block 1\n0x5ddd00\n0x5ddd17"]
    BB2["Block 2\n0x5ddd18\n0x5ddd2f"]
    BB3["Block 3\n0x5ddd30\n0x5ddd37"]
    BB4["Block 4\n0x5ddd38\n0x5ddd4b"]
    BB5["Block 5\n0x5ddd4c\n0x5ddd4f"]
    BB6["Block 6\n0x5ddd50\n0x5ddd53"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ddcfc | 0x5ddcff | 1 |
| 1 | 0x5ddd00 | 0x5ddd17 | 6 |
| 2 | 0x5ddd18 | 0x5ddd2f | 6 |
| 3 | 0x5ddd30 | 0x5ddd37 | 2 |
| 4 | 0x5ddd38 | 0x5ddd4b | 5 |
| 5 | 0x5ddd4c | 0x5ddd4f | 1 |
| 6 | 0x5ddd50 | 0x5ddd53 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlayerPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878b98` | — | — | INDIRECTION | No | Yes |
| `0x8d0ef0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5ddd50` | CPad::WeaponUsesAttackButton | CPad::WeaponUsesAttackButton | CPad | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

