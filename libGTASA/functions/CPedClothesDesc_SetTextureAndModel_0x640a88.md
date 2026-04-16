# Function: `SetTextureAndModel`

> **Qualified Name:** `CPedClothesDesc::SetTextureAndModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640a88` |
| **Signature** | `void SetTextureAndModel(CPedClothesDesc * this, char * pTex, char * pModel, int32 texType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x640a88` .. `0x640b27` |

## Function Metadata

**Comment:**

clothes.cpp:71
DWARF DIE: bbe01f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetTextureAndModel(CPedClothesDesc * this, char * pTex, char * pModel, int32 texType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640a88
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: void SetTextureAndModel(CPedClothesDesc * this, char * pTex, char * pModel, int32 texType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 */

/* clothes.cpp:71
   DWARF DIE: bbe01f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetTextureAndModel(CPedClothesDesc * this, char * pTex, char *
   pModel, int32 texType) */

void __thiscall
CPedClothesDesc::SetTextureAndModel(CPedClothesDesc *this,char *pTex,char *pModel,int32 texType)

{
  int iVar1;
  uint32 uVar2;
  uint32 uVar3;
  ulong uVar4;
  
                    /* Unresolved local var: uint32 model@[???]
                       Unresolved local var: uint32 tex@[???] */
  if (pTex == (char *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CKeyGen::GetUppercaseKey(pTex);
  }
  if (pModel == (char *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CKeyGen::GetUppercaseKey(pModel);
                    /* Begin: inline void SetTextureAndModel(CPedClothesDesc * this, uint32 tex,
                       uint32 model, int32 texType)
                       Unresolved local var: int32 modelType@[???]
                       Begin: inline ePlayerClothesModels GetTextureDependency(int32 tex) */
  }
  if (((uint)texType < 0x12) && ((0x3e00fU >> (ulong)(texType & 0x1f) & 1) != 0)) {
    uVar4 = -(ulong)((uint)texType >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)texType << 2;
    iVar1 = *(int *)(&DAT_00854d90 + uVar4);
    *(uint32 *)((long)this->texturesKeyArray + uVar4) = uVar2;
    this->modelsKeyArray[iVar1] = uVar3;
  }
  else {
    this->texturesKeyArray[texType] = uVar2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640a98` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x100000b0, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x640a98` | **CAST** | `(unique, 0x100000b0, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 2 | `0x640aa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x640aa4` | **CBRANCH** | `` | `(ram, 0x640acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x640aac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x640abc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4010, 8)` | Direct function call |
| 6 | `0x640ac0` | **INT_LESS** | `(unique, 0x1000008d, 1)` | `(unique, 0x100000b4, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 7 | `0x640ac0` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 8 | `0x640ac4` | **CBRANCH** | `` | `(ram, 0x640ae0, 1), (unique, 0x1000008d, 1)` | Conditional branch based on boolean condition |
| 9 | `0x640ac4` | **MULTIEQUAL** | `(unique, 0x1000008e, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x640acc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x640ad0` | **INT_EQUAL** | `(unique, 0x100000ab, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x640ad0` | **CBRANCH** | `` | `(ram, 0x640ab8, 1), (unique, 0x100000ab, 1)` | Conditional branch based on boolean condition |
| 13 | `0x640ad0` | **MULTIEQUAL** | `(unique, 0x100000ac, 4)` | `(register, 0x40a8, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x640ad4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x640ae8` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 16 | `0x640ae8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x640ae8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x3e00f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 18 | `0x640aec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x640aec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x640aec` | **CBRANCH** | `` | `(ram, 0x640afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x640af0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x640af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ac, 4)` | Store value to memory address |
| 23 | `0x640af4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x640af4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x640af8` | **BRANCH** | `` | `(ram, 0x640b18, 1)` | Unconditional jump to target address |
| 26 | `0x640b00` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Left bit shift |
| 27 | `0x640b00` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000001e, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x640b00` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 29 | `0x640b00` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 30 | `0x640b00` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 31 | `0x640b00` | **INT_RIGHT** | `(unique, 0x1000001e, 4)` | `(unique, 0x100000b8, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x640b00` | **CAST** | `(unique, 0x100000b8, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 33 | `0x640b08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x640b08` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8)` | Load value from memory address |
| 35 | `0x640b08` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x640b08` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x854d90, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x640b08` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 38 | `0x640b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ac, 4)` | Store value to memory address |
| 39 | `0x640b10` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x640b10` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (register, 0x4040, 8)` | Integer addition |
| 41 | `0x640b10` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 42 | `0x640b10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 43 | `0x640b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000008e, 4)` | Store value to memory address |
| 44 | `0x640b14` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x640b14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x640b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 447 | 453 | 6 |
| pModel | (register, 0x4010, 8) | ? | — | 38 | 158 | 120 |
| iVar1 | (unique, 0x4d100, 4) | ? | — | 126 | 127 | 1 |
| pTex | (register, 0x4008, 8) | ? | — | 28 | 32 | 4 |
| uVar2 | (unique, 0x100000ac, 4) | ? | — | 63 | 466 | 403 |
| uVar2 | (register, 0x4000, 4) | ? | — | 32 | 466 | 434 |
| uVar2 | (register, 0x40a8, 4) | ? | — | 396 | 466 | 70 |
| texType | (register, 0x4018, 4) | ? | — | 52 | 469 | 417 |
| uVar3 | (unique, 0x1000008e, 4) | ? | — | 142 | 456 | 314 |
| uVar3 | (register, 0x4000, 4) | ? | — | 38 | 456 | 418 |
| uVar3 | (register, 0x4000, 4) | ? | — | 379 | 456 | 77 |
| uVar4 | (register, 0x4040, 8) | ? | — | 114 | 452 | 338 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedClothesDesc * | 1 |
| pModel | char * | 1 |
| pTex | char * | 1 |
| texType | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x100000ac, 4) | 0x640ad0 | STORE@0x640af4, STORE@0x640b10 |
| uVar3 | (unique, 0x1000008e, 4) | 0x640ac4 | STORE@0x640b14 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 30

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640a88 | — |
| block_1 | BlockNode | B1 | 0x640acc | — |
| block_2 | BlockNode | B2 | 0x640aa8 | — |
| block_3 | BlockNode | B3 | 0x640ad0 | — |
| block_4 | BlockNode | B4 | 0x640ad4 | — |
| block_5 | BlockNode | B5 | 0x640ab8 | — |
| block_6 | BlockNode | B6 | 0x640ac4 | — |
| block_7 | BlockNode | B7 | 0x640ae0 | — |
| block_8 | BlockNode | B8 | 0x640af0 | — |
| block_9 | BlockNode | B9 | 0x640afc | — |
| block_10 | BlockNode | B10 | 0x640b18 | — |
| stmt_0 | StmtNode | assignment | 0x640a98 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000b0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x640a98 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b0, 4) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x640aa4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x640aa4 | 3 |
| expr_7 | ExprNode | None (ram, 0x640acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x640aac | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | call | 0x640abc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x640ac0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x100000b4, 4), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x640ac0 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b4, 4) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x640ac4 | 8 |
| expr_17 | ExprNode | None (ram, 0x640ae0, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x640ac4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008e, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x640acc | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x640ad0 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ab, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x640ad0 | 12 |
| expr_25 | ExprNode | None (ram, 0x640ab8, 1), (unique, 0x100000ab, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x640ad0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ac, 4) (register, 0x40a8, 4), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x640ad4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x640ae8 | 15 |
| expr_31 | ExprNode | (unique, 0x50000, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x640ae8 | 16 |
| expr_33 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x640ae8 | 17 |
| expr_35 | ExprNode | (unique, 0x50400, 4) (const, 0x3e00f, 4), (unique, 0x50200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x640aec | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x640aec | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x640aec | 20 |
| expr_41 | ExprNode | None (ram, 0x640afc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x640af0 | 21 |
| expr_43 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_44 | StmtNode | store | 0x640af4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ac, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x640af4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x640af4 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_50 | StmtNode | branch | 0x640af8 | 25 |
| expr_51 | ExprNode | None (ram, 0x640b18, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x640b00 | 26 |
| expr_53 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x640b00 | 27 |
| expr_55 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000001e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x640b00 | 28 |
| expr_57 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x640b00 | 29 |
| expr_59 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x640b00 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x640b00 | 31 |
| expr_63 | ExprNode | (unique, 0x1000001e, 4) (unique, 0x100000b8, 4), (const, 0x1f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x640b00 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b8, 4) (register, 0x4018, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x640b08 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x640b08 | 34 |
| expr_69 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x100000bc, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x640b08 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x640b08 | 36 |
| expr_73 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x854d90, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x640b08 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | store | 0x640b10 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ac, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x640b10 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x640b10 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x640b10 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x640b10 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x640b14 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000008e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x640b14 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x640b14 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | return | 0x640b24 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640a98 | (register, 0x40a0, 8) = int_zext((unique, 0x100000b0, 4)) | (register, 0x40a0, 8) | (unique, 0x100000b0, 4) | inferred |
| 1 | 0x640a98 | (unique, 0x100000b0, 4) = cast((register, 0x4018, 4)) | (unique, 0x100000b0, 4) | (register, 0x4018, 4) | inferred |
| 2 | 0x640aa4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x640aa4 | if ((unique, 0x31600, 1)) goto (ram, 0x640acc, 1) |  | (ram, 0x640acc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x640aac | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x640abc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4010, 8) | inferred |
| 6 | 0x640ac0 | (unique, 0x1000008d, 1) = int_less((unique, 0x100000b4, 4), (const, 0x12, 4)) | (unique, 0x1000008d, 1) | (unique, 0x100000b4, 4), (const, 0x12, 4) | inferred |
| 7 | 0x640ac0 | (unique, 0x100000b4, 4) = cast((register, 0x4018, 4)) | (unique, 0x100000b4, 4) | (register, 0x4018, 4) | inferred |
| 8 | 0x640ac4 | if ((unique, 0x1000008d, 1)) goto (ram, 0x640ae0, 1) |  | (ram, 0x640ae0, 1), (unique, 0x1000008d, 1) | inferred |
| 9 | 0x640ac4 | (unique, 0x1000008e, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x1000008e, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 10 | 0x640acc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x640ad0 | (unique, 0x100000ab, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x640ad0 | if ((unique, 0x100000ab, 1)) goto (ram, 0x640ab8, 1) |  | (ram, 0x640ab8, 1), (unique, 0x100000ab, 1) | inferred |
| 13 | 0x640ad0 | (unique, 0x100000ac, 4) = phi((register, 0x40a8, 4), (register, 0x4000, 4)) | (unique, 0x100000ac, 4) | (register, 0x40a8, 4), (register, 0x4000, 4) | inferred |
| 14 | 0x640ad4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x640ae8 | (unique, 0x50000, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x640ae8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 17 | 0x640ae8 | (unique, 0x50400, 4) = int_right((const, 0x3e00f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x3e00f, 4), (unique, 0x50200, 8) | inferred |
| 18 | 0x640aec | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 19 | 0x640aec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x640aec | if ((unique, 0x30c00, 1)) goto (ram, 0x640afc, 1) |  | (ram, 0x640afc, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x640af0 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 22 | 0x640af4 | *((unique, 0xc000, 8)) = (unique, 0x100000ac, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ac, 4) | exact |
| 23 | 0x640af4 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x640af4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004d, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 25 | 0x640af8 | branch((ram, 0x640b18, 1)) |  | (ram, 0x640b18, 1) | inferred |
| 26 | 0x640b00 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 27 | 0x640b00 | (unique, 0x67600, 8) = int_zext((unique, 0x1000001e, 4)) | (unique, 0x67600, 8) | (unique, 0x1000001e, 4) | inferred |
| 28 | 0x640b00 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 29 | 0x640b00 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 30 | 0x640b00 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 31 | 0x640b00 | (unique, 0x1000001e, 4) = int_right((unique, 0x100000b8, 4), (const, 0x1f, 8)) | (unique, 0x1000001e, 4) | (unique, 0x100000b8, 4), (const, 0x1f, 8) | inferred |
| 32 | 0x640b00 | (unique, 0x100000b8, 4) = cast((register, 0x4018, 4)) | (unique, 0x100000b8, 4) | (register, 0x4018, 4) | inferred |
| 33 | 0x640b08 | (unique, 0xe300, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 34 | 0x640b08 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x100000bc, 8) | exact |
| 35 | 0x640b08 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 36 | 0x640b08 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x854d90, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x854d90, 8) | inferred |
| 37 | 0x640b08 | (unique, 0x100000bc, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000bc, 8) | (unique, 0xe300, 8) | inferred |
| 38 | 0x640b10 | *((unique, 0xc000, 8)) = (unique, 0x100000ac, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ac, 4) | exact |
| 39 | 0x640b10 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x640b10 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (register, 0x4040, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (register, 0x4040, 8) | exact |
| 41 | 0x640b10 | (unique, 0x100000c4, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000006d, 8) | inferred |
| 42 | 0x640b10 | (unique, 0xc000, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8) | inferred |
| 43 | 0x640b14 | *((unique, 0xe300, 8)) = (unique, 0x1000008e, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000008e, 4) | exact |
| 44 | 0x640b14 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x640b14 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 46 | 0x640b24 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x640a88\n0x640aa4"]
    BB1["Block 1\n0x640acc\n0x640ad0"]
    BB2["Block 2\n0x640aa8\n0x640ab4"]
    BB3["Block 3\n0x640ad0\n0x640ad0"]
    BB4["Block 4\n0x640ad4\n0x640adc"]
    BB5["Block 5\n0x640ab8\n0x640ac4"]
    BB6["Block 6\n0x640ac4\n0x640ac4"]
    BB7["Block 7\n0x640ae0\n0x640aec"]
    BB8["Block 8\n0x640af0\n0x640af8"]
    BB9["Block 9\n0x640afc\n0x640b14"]
    BB10["Block 10\n0x640b18\n0x640b24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640a88 | 0x640aa4 | 0 | 2 |
| 1 | 0x640acc | 0x640ad0 | 1 | 1 |
| 2 | 0x640aa8 | 0x640ab4 | 1 | 1 |
| 3 | 0x640ad0 | 0x640ad0 | 2 | 2 |
| 4 | 0x640ad4 | 0x640adc | 1 | 1 |
| 5 | 0x640ab8 | 0x640ac4 | 1 | 1 |
| 6 | 0x640ac4 | 0x640ac4 | 2 | 2 |
| 7 | 0x640ae0 | 0x640aec | 1 | 2 |
| 8 | 0x640af0 | 0x640af8 | 2 | 1 |
| 9 | 0x640afc | 0x640b14 | 1 | 1 |
| 10 | 0x640b18 | 0x640b24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x640a88\n0x640aa7"]
    BB1["Block 1\n0x640aa8\n0x640ab7"]
    BB2["Block 2\n0x640ab8\n0x640ac7"]
    BB3["Block 3\n0x640ac8\n0x640acb"]
    BB4["Block 4\n0x640acc\n0x640ad3"]
    BB5["Block 5\n0x640ad4\n0x640adf"]
    BB6["Block 6\n0x640ae0\n0x640aef"]
    BB7["Block 7\n0x640af0\n0x640afb"]
    BB8["Block 8\n0x640afc\n0x640b17"]
    BB9["Block 9\n0x640b18\n0x640b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640a88 | 0x640aa7 | 8 |
| 1 | 0x640aa8 | 0x640ab7 | 4 |
| 2 | 0x640ab8 | 0x640ac7 | 4 |
| 3 | 0x640ac8 | 0x640acb | 1 |
| 4 | 0x640acc | 0x640ad3 | 2 |
| 5 | 0x640ad4 | 0x640adf | 3 |
| 6 | 0x640ae0 | 0x640aef | 4 |
| 7 | 0x640af0 | 0x640afb | 3 |
| 8 | 0x640afc | 0x640b17 | 7 |
| 9 | 0x640b18 | 0x640b27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 6 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedClothesDesc * |
| parameter | pModel | char * |
| parameter | pTex | char * |
| parameter | texType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTextureAndModel["SetTextureAndModel"]
    SetTextureAndModel_caller["SetTextureAndModel"]
    SetTextureAndModel_caller --> SetTextureAndModel
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetTextureAndModel -->|"call"| GetUppercaseKey_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    SetTextureAndModel -->|"call"| GetUppercaseKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640aac` | No | Yes | GetUppercaseKey |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x640abc` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946678` | — | — | DATA | No | Yes |
| `0x32ab9c` | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | COMPUTED_CALL | Yes | Yes |
| `0x87af68` | — | — | INDIRECTION | No | Yes |
| `0x8da930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | WRITE | Yes | Yes |

## Class Context: `CPedClothesDesc`

```mermaid
classDiagram
    class CPedClothesDesc {
        uint32[10] modelsKeyArray
        uint32[18] texturesKeyArray
        float m_fatStat
        float m_strengthStat
        CPedClothesDesc()
        SetModel()
        SetModel()
        HasVisibleNewHairCut()
        HasVisibleTattoo()
    }
    note "No inheritance relations found"
```

