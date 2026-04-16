# Function: `CanUseCameraHeightSetting`

> **Qualified Name:** `CVehicle::CanUseCameraHeightSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a76cc` |
| **Signature** | `bool CanUseCameraHeightSetting(CVehicle * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x7a76cc` .. `0x7a7753` |

## Function Metadata

**Comment:**

Vehicle.cpp:2051
DWARF DIE: 11bc879
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool CanUseCameraHeightSetting(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a76cc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool CanUseCameraHeightSetting(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2051
   DWARF DIE: 11bc879
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool CanUseCameraHeightSetting(CVehicle * this) */

bool __thiscall CVehicle::CanUseCameraHeightSetting(CVehicle *this)

{
  short sVar1;
  uint uVar2;
  
  if ((this->m_vehicleType == 0) && (((this->m_nVehicleFlags).field_0x1 & 7) == 0)) {
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    sVar1 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    uVar2 = (int)sVar1 - 0x197;
    if (((0x19 < uVar2) || ((1 << (ulong)(uVar2 & 0x1f) & 0x2100201U) == 0)) &&
       (((uVar2 = (int)sVar1 - 0x1ea, 0x36 < uVar2 ||
         ((1L << ((ulong)uVar2 & 0x3f) & 0x40014000000001U) == 0)) && (sVar1 != 0x259)))) {
      return sVar1 != 0x247;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a76cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x7a76cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a76d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x7a76d0` | **CBRANCH** | `` | `(ram, 0x7a76e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a76d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7a76d4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a76d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a76d8` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 8 | `0x7a76dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000018, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x7a76dc` | **CBRANCH** | `` | `(ram, 0x7a76e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7a76e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x7a76e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x7a76e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x7a76e8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a76e8` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7a76e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a76ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x197, 4)` | Integer subtraction |
| 17 | `0x7a76ec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7a76f4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 19 | `0x7a76f4` | **CBRANCH** | `` | `(ram, 0x7a7738, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7a76f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1ea, 4)` | Integer subtraction |
| 21 | `0x7a76f8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7a7700` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x36, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 23 | `0x7a7700` | **CBRANCH** | `` | `(ram, 0x7a7720, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7a7708` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 25 | `0x7a7708` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 26 | `0x7a7718` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x40014000000001, 8)` | Bitwise AND |
| 27 | `0x7a771c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x7a771c` | **CBRANCH** | `` | `(ram, 0x7a76e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7a7720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x259, 2)` | Integer inequality comparison (!=) |
| 30 | `0x7a7724` | **CBRANCH** | `` | `(ram, 0x7a76e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7a772c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x247, 2)` | Integer inequality comparison (!=) |
| 32 | `0x7a7734` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x7a7734` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 34 | `0x7a773c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 35 | `0x7a773c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x7a773c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 37 | `0x7a7748` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2100201, 4)` | Bitwise AND |
| 38 | `0x7a774c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x7a774c` | **CBRANCH** | `` | `(ram, 0x7a76e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 19 | 88 | 69 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 34 | 47 | 13 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 17 | 143 | 126 |
| this | (register, 0x4000, 8) | ? | — | 190 | 193 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a76cc | — |
| block_1 | BlockNode | B1 | 0x7a76d4 | — |
| block_2 | BlockNode | B2 | 0x7a76e8 | — |
| block_3 | BlockNode | B3 | 0x7a7738 | — |
| block_4 | BlockNode | B4 | 0x7a76f8 | — |
| block_5 | BlockNode | B5 | 0x7a7704 | — |
| block_6 | BlockNode | B6 | 0x7a7720 | — |
| block_7 | BlockNode | B7 | 0x7a7728 | — |
| block_8 | BlockNode | B8 | 0x7a76e0 | — |
| stmt_0 | StmtNode | load | 0x7a76cc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a76cc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a76d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7a76d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a76e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a76d4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a76d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a76d4 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a76d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a76dc | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000018, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x7a76dc | 9 |
| expr_19 | ExprNode | None (ram, 0x7a76e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | return | 0x7a76e4 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a76e4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7a76e8 | 12 |
| expr_25 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a76e8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a76e8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a76e8 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004e, 8), (const, 0x32, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a76ec | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x197, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a76ec | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a76f4 | 18 |
| expr_37 | ExprNode | (unique, 0x2000, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7a76f4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7a7738, 1), (unique, 0x2000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a76f8 | 20 |
| expr_41 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1ea, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a76f8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a7700 | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (const, 0x36, 4), (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7a7700 | 23 |
| expr_47 | ExprNode | None (ram, 0x7a7720, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a7708 | 24 |
| expr_49 | ExprNode | (unique, 0x4f500, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a7708 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a7718 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x40014000000001, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a771c | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7a771c | 28 |
| expr_57 | ExprNode | None (ram, 0x7a76e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a7720 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x259, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x7a7724 | 30 |
| expr_61 | ExprNode | None (ram, 0x7a76e0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a772c | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x247, 2) | — | — |
| stmt_64 | StmtNode | return | 0x7a7734 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a7734 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a773c | 34 |
| expr_69 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a773c | 35 |
| expr_71 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a773c | 36 |
| expr_73 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a7748 | 37 |
| expr_75 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2100201, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a774c | 38 |
| expr_77 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7a774c | 39 |
| expr_79 | ExprNode | None (ram, 0x7a76e0, 1), (unique, 0x31300, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a76cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x7a76cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 2 | 0x7a76d0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x7a76d0 | if ((unique, 0x31300, 1)) goto (ram, 0x7a76e0, 1) |  | (ram, 0x7a76e0, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x7a76d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7a76d4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 6 | 0x7a76d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7a76d8 | (unique, 0x10000018, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x10000018, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 8 | 0x7a76dc | (unique, 0x31500, 1) = int_equal((unique, 0x10000018, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000018, 1), (const, 0x0, 1) | inferred |
| 9 | 0x7a76dc | if ((unique, 0x31500, 1)) goto (ram, 0x7a76e8, 1) |  | (ram, 0x7a76e8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7a76e4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x7a76e4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x7a76e8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x7a76e8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7a76e8 | (unique, 0x1000004e, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a76e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004e, 8), (const, 0x32, 8) | inferred |
| 16 | 0x7a76ec | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x197, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x197, 4) | exact |
| 17 | 0x7a76ec | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 18 | 0x7a76f4 | (unique, 0x2000, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 19 | 0x7a76f4 | if ((unique, 0x2000, 1)) goto (ram, 0x7a7738, 1) |  | (ram, 0x7a7738, 1), (unique, 0x2000, 1) | inferred |
| 20 | 0x7a76f8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1ea, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1ea, 4) | exact |
| 21 | 0x7a76f8 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 22 | 0x7a7700 | (unique, 0x1d00, 1) = int_less((const, 0x36, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x36, 4), (unique, 0x78c00, 4) | inferred |
| 23 | 0x7a7700 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a7720, 1) |  | (ram, 0x7a7720, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x7a7708 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 25 | 0x7a7708 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 26 | 0x7a7718 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x40014000000001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x40014000000001, 8) | inferred |
| 27 | 0x7a771c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7a771c | if ((unique, 0x31400, 1)) goto (ram, 0x7a76e0, 1) |  | (ram, 0x7a76e0, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x7a7720 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x259, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x259, 2) | inferred |
| 30 | 0x7a7724 | if ((register, 0x108, 1)) goto (ram, 0x7a76e0, 1) |  | (ram, 0x7a76e0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x7a772c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x247, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x247, 2) | inferred |
| 32 | 0x7a7734 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x7a7734 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 34 | 0x7a773c | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 35 | 0x7a773c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 36 | 0x7a773c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 37 | 0x7a7748 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2100201, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2100201, 4) | inferred |
| 38 | 0x7a774c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7a774c | if ((unique, 0x31300, 1)) goto (ram, 0x7a76e0, 1) |  | (ram, 0x7a76e0, 1), (unique, 0x31300, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7a76cc\n0x7a76d0"]
    BB1["Block 1\n0x7a76d4\n0x7a76dc"]
    BB2["Block 2\n0x7a76e8\n0x7a76f4"]
    BB3["Block 3\n0x7a7738\n0x7a774c"]
    BB4["Block 4\n0x7a76f8\n0x7a7700"]
    BB5["Block 5\n0x7a7704\n0x7a771c"]
    BB6["Block 6\n0x7a7720\n0x7a7724"]
    BB7["Block 7\n0x7a7728\n0x7a7734"]
    BB8["Block 8\n0x7a76e0\n0x7a76e4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a76cc | 0x7a76d0 | 0 | 2 |
| 1 | 0x7a76d4 | 0x7a76dc | 1 | 2 |
| 2 | 0x7a76e8 | 0x7a76f4 | 1 | 2 |
| 3 | 0x7a7738 | 0x7a774c | 1 | 2 |
| 4 | 0x7a76f8 | 0x7a7700 | 2 | 2 |
| 5 | 0x7a7704 | 0x7a771c | 1 | 2 |
| 6 | 0x7a7720 | 0x7a7724 | 2 | 2 |
| 7 | 0x7a7728 | 0x7a7734 | 1 | 0 |
| 8 | 0x7a76e0 | 0x7a76e4 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7a76cc\n0x7a76d3"]
    BB1["Block 1\n0x7a76d4\n0x7a76df"]
    BB2["Block 2\n0x7a76e0\n0x7a76e7"]
    BB3["Block 3\n0x7a76e8\n0x7a76f7"]
    BB4["Block 4\n0x7a76f8\n0x7a7703"]
    BB5["Block 5\n0x7a7704\n0x7a771f"]
    BB6["Block 6\n0x7a7720\n0x7a7727"]
    BB7["Block 7\n0x7a7728\n0x7a7737"]
    BB8["Block 8\n0x7a7738\n0x7a774f"]
    BB9["Block 9\n0x7a7750\n0x7a7753"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a76cc | 0x7a76d3 | 2 |
| 1 | 0x7a76d4 | 0x7a76df | 3 |
| 2 | 0x7a76e0 | 0x7a76e7 | 2 |
| 3 | 0x7a76e8 | 0x7a76f7 | 4 |
| 4 | 0x7a76f8 | 0x7a7703 | 3 |
| 5 | 0x7a7704 | 0x7a771f | 7 |
| 6 | 0x7a7720 | 0x7a7727 | 2 |
| 7 | 0x7a7728 | 0x7a7737 | 4 |
| 8 | 0x7a7738 | 0x7a774f | 6 |
| 9 | 0x7a7750 | 0x7a7753 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanUseCameraHeightSetting["CanUseCameraHeightSetting"]
    CanUseCameraHeightSetting_caller["CanUseCameraHeightSetting"]
    CanUseCameraHeightSetting_caller --> CanUseCameraHeightSetting
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanUseCameraHeightSetting` | `CVehicle` | `0x3225d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942398` | — | — | DATA | No | Yes |
| `0x3225dc` | CVehicle::CanUseCameraHeightSetting | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885860` | — | — | INDIRECTION | No | Yes |
| `0x906a30` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
