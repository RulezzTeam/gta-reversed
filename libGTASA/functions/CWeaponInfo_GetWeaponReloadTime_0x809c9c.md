# Function: `GetWeaponReloadTime`

> **Qualified Name:** `CWeaponInfo::GetWeaponReloadTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809c9c` |
| **Signature** | `int32 GetWeaponReloadTime(CWeaponInfo * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CWeaponInfo` |
| **Class** | `CWeaponInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x809c9c` .. `0x809d37` |

## Function Metadata

**Comment:**

WeaponInfo.cpp:196
DWARF DIE: 133e3c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetWeaponReloadTime(CWeaponInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x809c9c
 * Qualified namespace: CWeaponInfo
 * Class / struct (namespace): CWeaponInfo
 * Signature: int32 GetWeaponReloadTime(CWeaponInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: short | short
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 */

/* WeaponInfo.cpp:196
   DWARF DIE: 133e3c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetWeaponReloadTime(CWeaponInfo * this) */

int32 __thiscall CWeaponInfo::GetWeaponReloadTime(CWeaponInfo *this)

{
  short sVar1;
  uint uVar2;
  int32 iVar3;
  
  uVar2 = this->m_nFlags;
  if ((uVar2 >> 0xc & 1) != 0) {
    iVar3 = 2000;
    if ((uVar2 & 0x800) == 0) {
      iVar3 = 1000;
    }
    return iVar3;
  }
  if ((uVar2 >> 0xf & 1) != 0) {
    return 1000;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 nMaxReloadSampleTime@[???]
                       Begin: inline uint16 GetReloadSampleTimeA(CWeaponInfo * this, bool bDucking)
                        */
  sVar1 = this->m_nAimOffsetIndex;
  uVar2 = ms_aWeaponAimOffsets[sVar1].nReloadSampleA + 100;
                    /* Begin: inline uint16 GetReloadSampleTimeA(CWeaponInfo * this, bool bDucking)
                        */
                    /* Begin: inline uint16 GetReloadSampleTimeB(CWeaponInfo * this, bool bDucking)
                        */
                    /* Begin: inline uint16 GetReloadSampleTimeB(CWeaponInfo * this, bool bDucking)
                        */
  if ((((uVar2 < 0x191) &&
       (uVar2 = ms_aWeaponAimOffsets[sVar1].nReloadSampleCrouchedA + 100, uVar2 < 0x191)) &&
      (uVar2 = ms_aWeaponAimOffsets[sVar1].nReloadSampleB + 100, uVar2 < 0x191)) &&
     (uVar2 = ms_aWeaponAimOffsets[sVar1].nReloadSampleCrouchedB + 100, uVar2 < 0x191)) {
    uVar2 = 400;
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x809c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x809ca0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x809ca0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4 | `0x809ca0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x809ca0` | **CBRANCH** | `` | `(ram, 0x809d1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x809ca4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x809ca4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x809ca4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x809ca4` | **CBRANCH** | `` | `(ram, 0x809d30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x809cac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x809cac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x809cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x809cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x809cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x809cac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x809cbc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x809cbc` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x809cbc` | **PTRADD** | `(unique, 0x10000086, 8)` | `(unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x809cbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000086, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x809cc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x64, 4)` | Integer addition |
| 21 | `0x809cc0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x809cc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x191, 4)` | Unsigned integer less-than (<) |
| 23 | `0x809cc8` | **CBRANCH** | `` | `(ram, 0x809d18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x809cd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x809cd4` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x809cd4` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x809cd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000096, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x809cd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x64, 4)` | Integer addition |
| 29 | `0x809cd8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x809ce0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x191, 4)` | Unsigned integer less-than (<) |
| 31 | `0x809ce0` | **CBRANCH** | `` | `(ram, 0x809d18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x809cec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x809cec` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x809cec` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x809cec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a6, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x809cf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x64, 4)` | Integer addition |
| 37 | `0x809cf0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x809cf8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x191, 4)` | Unsigned integer less-than (<) |
| 39 | `0x809cf8` | **CBRANCH** | `` | `(ram, 0x809d18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x809d04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x809d04` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0xe2d3fc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x809d04` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x809d04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000b6, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x809d0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Integer addition |
| 45 | `0x809d0c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x809d14` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x22f00, 4), (const, 0x191, 4)` | Unsigned integer less-than (<) |
| 47 | `0x809d14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x809d14` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x190, 4)` | Direct copy/assignment of a value |
| 49 | `0x809d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 50 | `0x809d18` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 51 | `0x809d18` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x809d1c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 53 | `0x809d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x809d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x809d28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x809d28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 57 | `0x809d28` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 58 | `0x809d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 59 | `0x809d2c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 60 | `0x809d34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x809d34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 15 | 262 | 247 |
| this | (register, 0x4000, 8) | ? | — | 244 | 245 | 1 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 168 | 191 | 23 |
| iVar3 | (register, 0x4040, 4) | ? | — | 168 | 203 | 35 |
| iVar3 | (register, 0x4048, 4) | ? | — | 168 | 206 | 38 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 30 | 220 | 190 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 58 | 220 | 162 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 86 | 220 | 134 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 115 | 220 | 105 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 133 | 220 | 87 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 1 | 140 | 139 |
| uVar2 | (register, 0x4000, 4) | ? | — | 189 | 220 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeaponInfo * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x809d28 | COPY@0x809d2c |
| uVar2 | (register, 0x4000, 4) | 0x809d18 | COPY@0x809d18 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 33

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x809c9c | — |
| block_1 | BlockNode | B1 | 0x809d1c | — |
| block_2 | BlockNode | B2 | 0x809d28 | — |
| block_3 | BlockNode | B3 | 0x809d28 | — |
| block_4 | BlockNode | B4 | 0x809ca4 | — |
| block_5 | BlockNode | B5 | 0x809ca8 | — |
| block_6 | BlockNode | B6 | 0x809ccc | — |
| block_7 | BlockNode | B7 | 0x809ce4 | — |
| block_8 | BlockNode | B8 | 0x809cfc | — |
| block_9 | BlockNode | B9 | 0x809d14 | — |
| block_10 | BlockNode | B10 | 0x809d18 | — |
| block_11 | BlockNode | B11 | 0x809d30 | — |
| stmt_0 | StmtNode | load | 0x809c9c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x809c9c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x809ca0 | 2 |
| expr_5 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x809ca0 | 3 |
| expr_7 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x809ca0 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x809ca0 | 5 |
| expr_11 | ExprNode | None (ram, 0x809d1c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x809ca4 | 6 |
| expr_13 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x809ca4 | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x809ca4 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x809ca4 | 9 |
| expr_19 | ExprNode | None (ram, 0x809d30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x809cac | 10 |
| expr_21 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x809cac | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x809cac | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x809cac | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x809cac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x809cac | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | load | 0x809cbc | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x809cbc | 17 |
| expr_35 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x809cbc | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000016, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_38 | StmtNode | assignment | 0x809cbc | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000086, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x809cc0 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x64, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x809cc0 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x809cc8 | 22 |
| expr_45 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x191, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x809cc8 | 23 |
| expr_47 | ExprNode | None (ram, 0x809d18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x809cd4 | 24 |
| expr_49 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x809cd4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x809cd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_54 | StmtNode | assignment | 0x809cd4 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000096, 8), (const, 0x14, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x809cd8 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x64, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x809cd8 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x809ce0 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x191, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x809ce0 | 31 |
| expr_63 | ExprNode | None (ram, 0x809d18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x809cec | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x809cec | 33 |
| expr_67 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x809cec | 34 |
| expr_69 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000026, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x809cec | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a6, 8), (const, 0x12, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x809cf0 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x64, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x809cf0 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x809cf8 | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x191, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x809cf8 | 39 |
| expr_79 | ExprNode | None (ram, 0x809d18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | load | 0x809d04 | 40 |
| expr_81 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x809d04 | 41 |
| expr_83 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0xe2d3fc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x809d04 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000046, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x809d04 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000b6, 8), (const, 0x16, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x809d0c | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x809d0c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x809d14 | 46 |
| expr_93 | ExprNode | (unique, 0x3600, 1) (unique, 0x22f00, 4), (const, 0x191, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x809d14 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x809d14 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0x190, 4) | — | — |
| stmt_98 | StmtNode | return | 0x809d18 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x809d18 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x809d18 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x... | — | — |
| stmt_104 | StmtNode | assignment | 0x809d1c | 52 |
| expr_105 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x809d1c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x809d28 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x809d28 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x809d28 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (const, 0x3e8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x809d28 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (const, 0x7d0, 4) | — | — |
| stmt_116 | StmtNode | return | 0x809d2c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x809d2c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | return | 0x809d34 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x809d34 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (const, 0x3e8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x809c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x809c9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x809ca0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 3 | 0x809ca0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 4 | 0x809ca0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x809ca0 | if ((unique, 0x30c00, 1)) goto (ram, 0x809d1c, 1) |  | (ram, 0x809d1c, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x809ca4 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 7 | 0x809ca4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 8 | 0x809ca4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x809ca4 | if ((unique, 0x30c00, 1)) goto (ram, 0x809d30, 1) |  | (ram, 0x809d30, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x809cac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x809cac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 12 | 0x809cac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 13 | 0x809cac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 14 | 0x809cac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 15 | 0x809cac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 16 | 0x809cbc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x809cbc | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 18 | 0x809cbc | (unique, 0x10000086, 8) = ptradd((unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000016, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 19 | 0x809cbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000086, 8), (const, 0x10, 8) | inferred |
| 20 | 0x809cc0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x64, 4) | exact |
| 21 | 0x809cc0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 22 | 0x809cc8 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x191, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x191, 4) | inferred |
| 23 | 0x809cc8 | if ((unique, 0x1d00, 1)) goto (ram, 0x809d18, 1) |  | (ram, 0x809d18, 1), (unique, 0x1d00, 1) | inferred |
| 24 | 0x809cd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x809cd4 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 26 | 0x809cd4 | (unique, 0x10000096, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 27 | 0x809cd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000096, 8), (const, 0x14, 8) | inferred |
| 28 | 0x809cd8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x64, 4) | exact |
| 29 | 0x809cd8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 30 | 0x809ce0 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x191, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x191, 4) | inferred |
| 31 | 0x809ce0 | if ((unique, 0x1d00, 1)) goto (ram, 0x809d18, 1) |  | (ram, 0x809d18, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x809cec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x809cec | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 34 | 0x809cec | (unique, 0x100000a6, 8) = ptradd((unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000026, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 35 | 0x809cec | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a6, 8), (const, 0x12, 8) | inferred |
| 36 | 0x809cf0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x64, 4) | exact |
| 37 | 0x809cf0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 38 | 0x809cf8 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x191, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x191, 4) | inferred |
| 39 | 0x809cf8 | if ((unique, 0x1d00, 1)) goto (ram, 0x809d18, 1) |  | (ram, 0x809d18, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x809d04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x809d04 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d3fc, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0xe2d3fc, 8) | inferred |
| 42 | 0x809d04 | (unique, 0x100000b6, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 43 | 0x809d04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000b6, 8), (const, 0x16, 8) | inferred |
| 44 | 0x809d0c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x64, 4) | exact |
| 45 | 0x809d0c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 46 | 0x809d14 | (unique, 0x3600, 1) = int_less((unique, 0x22f00, 4), (const, 0x191, 4)) | (unique, 0x3600, 1) | (unique, 0x22f00, 4), (const, 0x191, 4) | inferred |
| 47 | 0x809d14 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 48 | 0x809d14 | (unique, 0x3b200, 4) = copy((const, 0x190, 4)) | (unique, 0x3b200, 4) | (const, 0x190, 4) | inferred |
| 49 | 0x809d18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x809d18 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 51 | 0x809d18 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (... | inferred |
| 52 | 0x809d1c | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 53 | 0x809d1c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 54 | 0x809d28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x809d28 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 56 | 0x809d28 | (register, 0x4040, 4) = copy((const, 0x3e8, 4)) | (register, 0x4040, 4) | (const, 0x3e8, 4) | inferred |
| 57 | 0x809d28 | (register, 0x4048, 4) = copy((const, 0x7d0, 4)) | (register, 0x4048, 4) | (const, 0x7d0, 4) | inferred |
| 58 | 0x809d2c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 59 | 0x809d2c | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x809d34 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x809d34 | (register, 0x4000, 4) = copy((const, 0x3e8, 4)) | (register, 0x4000, 4) | (const, 0x3e8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x809c9c\n0x809ca0"]
    BB1["Block 1\n0x809d1c\n0x809d28"]
    BB2["Block 2\n0x809d28\n0x809d28"]
    BB3["Block 3\n0x809d28\n0x809d2c"]
    BB4["Block 4\n0x809ca4\n0x809ca4"]
    BB5["Block 5\n0x809ca8\n0x809cc8"]
    BB6["Block 6\n0x809ccc\n0x809ce0"]
    BB7["Block 7\n0x809ce4\n0x809cf8"]
    BB8["Block 8\n0x809cfc\n0x809d14"]
    BB9["Block 9\n0x809d14\n0x809d14"]
    BB10["Block 10\n0x809d18\n0x809d18"]
    BB11["Block 11\n0x809d30\n0x809d34"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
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
| 0 | 0x809c9c | 0x809ca0 | 0 | 2 |
| 1 | 0x809d1c | 0x809d28 | 1 | 2 |
| 2 | 0x809d28 | 0x809d28 | 1 | 1 |
| 3 | 0x809d28 | 0x809d2c | 2 | 0 |
| 4 | 0x809ca4 | 0x809ca4 | 1 | 2 |
| 5 | 0x809ca8 | 0x809cc8 | 1 | 2 |
| 6 | 0x809ccc | 0x809ce0 | 1 | 2 |
| 7 | 0x809ce4 | 0x809cf8 | 1 | 2 |
| 8 | 0x809cfc | 0x809d14 | 1 | 2 |
| 9 | 0x809d14 | 0x809d14 | 1 | 1 |
| 10 | 0x809d18 | 0x809d18 | 5 | 0 |
| 11 | 0x809d30 | 0x809d34 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x809c9c\n0x809ca3"]
    BB1["Block 1\n0x809ca4\n0x809ca7"]
    BB2["Block 2\n0x809ca8\n0x809ccb"]
    BB3["Block 3\n0x809ccc\n0x809ce3"]
    BB4["Block 4\n0x809ce4\n0x809cfb"]
    BB5["Block 5\n0x809cfc\n0x809d17"]
    BB6["Block 6\n0x809d18\n0x809d1b"]
    BB7["Block 7\n0x809d1c\n0x809d2f"]
    BB8["Block 8\n0x809d30\n0x809d37"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x809c9c | 0x809ca3 | 2 |
| 1 | 0x809ca4 | 0x809ca7 | 1 |
| 2 | 0x809ca8 | 0x809ccb | 9 |
| 3 | 0x809ccc | 0x809ce3 | 6 |
| 4 | 0x809ce4 | 0x809cfb | 6 |
| 5 | 0x809cfc | 0x809d17 | 7 |
| 6 | 0x809d18 | 0x809d1b | 1 |
| 7 | 0x809d1c | 0x809d2f | 5 |
| 8 | 0x809d30 | 0x809d37 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeaponInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetWeaponReloadTime["GetWeaponReloadTime"]
    GetWeaponReloadTime_caller["GetWeaponReloadTime"]
    GetWeaponReloadTime_caller --> GetWeaponReloadTime
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWeaponReloadTime` | `CWeaponInfo` | `0x31b360` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea60` | — | — | DATA | No | Yes |
| `0x31b36c` | CWeaponInfo::GetWeaponReloadTime | CWeaponInfo | COMPUTED_CALL | Yes | Yes |
| `0x887c80` | — | — | INDIRECTION | No | Yes |
| `0x9108c8` | — | — | DATA | No | Yes |

## Class Context: `CWeaponInfo`

```mermaid
classDiagram
    class CWeaponInfo {
        eFireType m_eFireType
        float m_fTargetRange
        float m_fWeaponRange
        int32 m_modelId
        int32 m_modelId2
        GetWeaponReloadTime()
        GetTargetHeadRange()
        Shutdown()
        GetWeaponInfo()
        FindWeaponType()
    }
    note "No inheritance relations found"
```

