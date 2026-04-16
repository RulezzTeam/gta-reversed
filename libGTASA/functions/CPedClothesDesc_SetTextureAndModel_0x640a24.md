# Function: `SetTextureAndModel`

> **Qualified Name:** `CPedClothesDesc::SetTextureAndModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640a24` |
| **Signature** | `void SetTextureAndModel(CPedClothesDesc * this, uint32 tex, uint32 model, int32 texType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x640a24` .. `0x640a67` |

## Function Metadata

**Comment:**

clothes.cpp:63
DWARF DIE: bbdf71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetTextureAndModel(CPedClothesDesc * this, uint32 tex, uint32 model, int32 texType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640a24
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: void SetTextureAndModel(CPedClothesDesc * this, uint32 tex, uint32 model, int32 texType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: ulong | ulong
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* clothes.cpp:63
   DWARF DIE: bbdf71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetTextureAndModel(CPedClothesDesc * this, uint32 tex, uint32
   model, int32 texType) */

void __thiscall
CPedClothesDesc::SetTextureAndModel(CPedClothesDesc *this,uint32 tex,uint32 model,int32 texType)

{
  int iVar1;
  ulong uVar2;
  
                    /* Unresolved local var: int32 modelType@[???]
                       Begin: inline ePlayerClothesModels GetTextureDependency(int32 tex) */
  if (((uint)texType < 0x12) && ((0x3e00fU >> (ulong)(texType & 0x1f) & 1) != 0)) {
    uVar2 = -(ulong)((uint)texType >> 0x1f) & 0xfffffffc00000000 | (ulong)(uint)texType << 2;
    iVar1 = *(int *)(&DAT_00854d90 + uVar2);
    *(uint32 *)((long)this->texturesKeyArray + uVar2) = tex;
    this->modelsKeyArray[iVar1] = model;
    return;
  }
  this->texturesKeyArray[texType] = tex;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640a24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000008d, 4), (const, 0x12, 4)` | Unsigned integer less-than (<) |
| 1 | `0x640a24` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x10000089, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x640a24` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 3 | `0x640a24` | **CAST** | `(unique, 0x1000008d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 4 | `0x640a28` | **CBRANCH** | `` | `(ram, 0x640a3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x640a34` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4018, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x640a34` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x640a34` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x3e00f, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x640a38` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x640a38` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x640a38` | **CBRANCH** | `` | `(ram, 0x640a48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x640a3c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x640a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 13 | `0x640a40` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x640a40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000039, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x640a44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x640a4c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Left bit shift |
| 17 | `0x640a4c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000000c, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x640a4c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 19 | `0x640a4c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 20 | `0x640a4c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 21 | `0x640a4c` | **INT_RIGHT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000091, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 22 | `0x640a4c` | **CAST** | `(unique, 0x10000091, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 23 | `0x640a54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x640a54` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 25 | `0x640a54` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x640a54` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x854d90, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x640a54` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 28 | `0x640a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 29 | `0x640a5c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x640a5c` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (register, 0x4040, 8)` | Integer addition |
| 31 | `0x640a5c` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 32 | `0x640a5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 33 | `0x640a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4)` | Store value to memory address |
| 34 | `0x640a60` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x640a60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x640a64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| texType | (register, 0x4018, 4) | ? | — | 15 | 135 | 120 |
| iVar1 | (unique, 0x4d100, 4) | ? | — | 65 | 66 | 1 |
| this | (register, 0x4000, 8) | ? | — | 123 | 129 | 6 |
| uVar2 | (register, 0x4040, 8) | ? | — | 53 | 128 | 75 |
| model | (register, 0x4010, 4) | ? | — | 81 | 81 | 0 |
| tex | (register, 0x4008, 4) | ? | — | 35 | 75 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texType | typedef int32 sdword | 1 |
| this | CPedClothesDesc * | 1 |
| model | typedef uint32 dword | 1 |
| tex | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640a24 | — |
| block_1 | BlockNode | B1 | 0x640a2c | — |
| block_2 | BlockNode | B2 | 0x640a48 | — |
| block_3 | BlockNode | B3 | 0x640a3c | — |
| stmt_0 | StmtNode | assignment | 0x640a24 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (unique, 0x1000008d, 4), (const, 0x12, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x640a24 | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (unique, 0x10000089, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x640a24 | 2 |
| expr_5 | ExprNode | (unique, 0x10000089, 4) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x640a24 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008d, 4) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x640a28 | 4 |
| expr_9 | ExprNode | None (ram, 0x640a3c, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x640a34 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (register, 0x4018, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x640a34 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x640a34 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0x3e00f, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x640a38 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x640a38 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x640a38 | 10 |
| expr_21 | ExprNode | None (ram, 0x640a48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x640a3c | 11 |
| expr_23 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | store | 0x640a40 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x640a40 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x640a40 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000039, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | return | 0x640a44 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x640a4c | 16 |
| expr_33 | ExprNode | (unique, 0x67500, 8) (register, 0x4018, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x640a4c | 17 |
| expr_35 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000000c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x640a4c | 18 |
| expr_37 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x640a4c | 19 |
| expr_39 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x640a4c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x640a4c | 21 |
| expr_43 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x10000091, 4), (const, 0x1f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x640a4c | 22 |
| expr_45 | ExprNode | (unique, 0x10000091, 4) (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x640a54 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | load | 0x640a54 | 24 |
| expr_49 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x640a54 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x640a54 | 26 |
| expr_53 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x854d90, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x640a54 | 27 |
| expr_55 | ExprNode | (unique, 0x10000095, 8) (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | store | 0x640a5c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x640a5c | 29 |
| expr_59 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x640a5c | 30 |
| expr_61 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x640a5c | 31 |
| expr_63 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000059, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x640a5c | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_66 | StmtNode | store | 0x640a60 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x640a60 | 34 |
| expr_69 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x640a60 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | return | 0x640a64 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640a24 | (register, 0x105, 1) = int_less((unique, 0x1000008d, 4), (const, 0x12, 4)) | (register, 0x105, 1) | (unique, 0x1000008d, 4), (const, 0x12, 4) | inferred |
| 1 | 0x640a24 | (register, 0x4018, 8) = int_zext((unique, 0x10000089, 4)) | (register, 0x4018, 8) | (unique, 0x10000089, 4) | inferred |
| 2 | 0x640a24 | (unique, 0x10000089, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000089, 4) | (register, 0x4018, 4) | inferred |
| 3 | 0x640a24 | (unique, 0x1000008d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000008d, 4) | (register, 0x4018, 4) | inferred |
| 4 | 0x640a28 | if ((register, 0x105, 1)) goto (ram, 0x640a3c, 1) |  | (ram, 0x640a3c, 1), (register, 0x105, 1) | inferred |
| 5 | 0x640a34 | (unique, 0x50000, 4) = int_and((register, 0x4018, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4018, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x640a34 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x640a34 | (unique, 0x50400, 4) = int_right((const, 0x3e00f, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x3e00f, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x640a38 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 9 | 0x640a38 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x640a38 | if ((unique, 0x30c00, 1)) goto (ram, 0x640a48, 1) |  | (ram, 0x640a48, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x640a3c | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 12 | 0x640a40 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 13 | 0x640a40 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x640a40 | (unique, 0xc000, 8) = ptradd((unique, 0x10000039, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000039, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 15 | 0x640a44 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x640a4c | (unique, 0x67500, 8) = int_left((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 17 | 0x640a4c | (unique, 0x67600, 8) = int_zext((unique, 0x1000000c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000000c, 4) | inferred |
| 18 | 0x640a4c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 19 | 0x640a4c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 20 | 0x640a4c | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 21 | 0x640a4c | (unique, 0x1000000c, 4) = int_right((unique, 0x10000091, 4), (const, 0x1f, 8)) | (unique, 0x1000000c, 4) | (unique, 0x10000091, 4), (const, 0x1f, 8) | inferred |
| 22 | 0x640a4c | (unique, 0x10000091, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000091, 4) | (register, 0x4018, 4) | inferred |
| 23 | 0x640a54 | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 24 | 0x640a54 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 25 | 0x640a54 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 26 | 0x640a54 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x854d90, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x854d90, 8) | inferred |
| 27 | 0x640a54 | (unique, 0x10000095, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000095, 8) | (unique, 0xe300, 8) | inferred |
| 28 | 0x640a5c | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 29 | 0x640a5c | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 30 | 0x640a5c | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (register, 0x4040, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (register, 0x4040, 8) | exact |
| 31 | 0x640a5c | (unique, 0x1000009d, 8) = cast((unique, 0x10000059, 8)) | (unique, 0x1000009d, 8) | (unique, 0x10000059, 8) | inferred |
| 32 | 0x640a5c | (unique, 0xc000, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8) | inferred |
| 33 | 0x640a60 | *((unique, 0xe300, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 4) | exact |
| 34 | 0x640a60 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x640a60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000069, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 36 | 0x640a64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x640a24\n0x640a28"]
    BB1["Block 1\n0x640a2c\n0x640a38"]
    BB2["Block 2\n0x640a48\n0x640a64"]
    BB3["Block 3\n0x640a3c\n0x640a44"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640a24 | 0x640a28 | 0 | 2 |
| 1 | 0x640a2c | 0x640a38 | 1 | 2 |
| 2 | 0x640a48 | 0x640a64 | 1 | 0 |
| 3 | 0x640a3c | 0x640a44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x640a24\n0x640a2b"]
    BB1["Block 1\n0x640a2c\n0x640a3b"]
    BB2["Block 2\n0x640a3c\n0x640a47"]
    BB3["Block 3\n0x640a48\n0x640a67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640a24 | 0x640a2b | 2 |
| 1 | 0x640a2c | 0x640a3b | 4 |
| 2 | 0x640a3c | 0x640a47 | 3 |
| 3 | 0x640a48 | 0x640a67 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texType | typedef int32 sdword |
| parameter | this | CPedClothesDesc * |
| parameter | model | typedef uint32 dword |
| parameter | tex | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTextureAndModel["SetTextureAndModel"]
    SetTextureAndModel_caller["SetTextureAndModel"]
    SetTextureAndModel_caller --> SetTextureAndModel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x331450` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949ad8` | — | — | DATA | No | Yes |
| `0x33145c` | CPedClothesDesc::SetTextureAndModel | CPedClothesDesc | COMPUTED_CALL | Yes | Yes |
| `0x87af58` | — | — | INDIRECTION | No | Yes |
| `0x8da900` | — | — | DATA | No | Yes |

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

