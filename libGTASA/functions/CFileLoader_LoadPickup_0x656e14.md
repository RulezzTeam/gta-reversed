# Function: `LoadPickup`

> **Qualified Name:** `CFileLoader::LoadPickup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656e14` |
| **Signature** | `void LoadPickup(char * pLine)` |
| **Return Type** | `void` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x656e14` .. `0x656ea7` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:2621
DWARF DIE: c09188
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656e14
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: void LoadPickup(char * pLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* FileLoader_overlay.cpp:2621
   DWARF DIE: c09188
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFileLoader::LoadPickup(char *pLine)

{
  uint uVar1;
  int iVar2;
  CVector Coors;
  int local_20;
  RwReal local_1c;
  undefined4 uStack_18;
  uint local_14;
  
                    /* Unresolved local var: float z@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: int32 type@[???]
                       Unresolved local var: int32 iModeID@[???]
                       Unresolved local var: CVector vecSetPos@[???] */
  iVar2 = sscanf(pLine,"%d %f %f %f",&local_20,(double *)&local_14,(double *)&uStack_18,
                 (double *)&local_1c);
  if (((iVar2 == 4) && (uVar1 = local_20 - 4, uVar1 < 0x34)) &&
     ((0xfffbffbffffe7U >> ((ulong)uVar1 & 0x3f) & 1) != 0)) {
    Coors.super_RwV3d.y = (RwReal)uStack_18;
    Coors.super_RwV3d.x = (RwReal)local_14;
    Coors.super_RwV3d.z = local_1c;
    CPickups::GenerateNewOne
              (Coors,*(UInt32 *)(&DAT_00857910 + (long)(int)uVar1 * 4),'\x02',0,0,false,(char *)0x0)
    ;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656e14` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x656e2c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x656e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x656e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x656e38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000051, 8), (...` | Direct function call |
| 5 | `0x656e38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x656e38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x656e38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x656e38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x656e38` | **COPY** | `(unique, 0x10000051, 8)` | `(const, 0x857ecc, 8)` | Direct copy/assignment of a value |
| 10 | `0x656e38` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 11 | `0x656e38` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x656e38` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x656e3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x656e40` | **CBRANCH** | `` | `(ram, 0x656e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x656e48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4, 4)` | Integer subtraction |
| 16 | `0x656e50` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x34, 4)` | Unsigned integer less-than (<) |
| 17 | `0x656e50` | **CBRANCH** | `` | `(ram, 0x656e9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x656e60` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x656e68` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 20 | `0x656e68` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(const, 0xfffbffbffffe7, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 21 | `0x656e6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x656e6c` | **CBRANCH** | `` | `(ram, 0x656e9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x656e6c` | **INT_AND** | `(unique, 0x1000003e, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise AND |
| 24 | `0x656e80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000091, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x656e80` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 26 | `0x656e80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000049, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x656e80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 28 | `0x656e80` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0x857910, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x656e80` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 30 | `0x656e80` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 31 | `0x656e98` | **CALL** | `` | `(ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (unique, 0x49a00, 4), (const...` | Direct function call |
| 32 | `0x656e98` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 33 | `0x656e98` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 34 | `0x656e98` | **COPY** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 35 | `0x656e98` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| 36 | `0x656e98` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x100000a1, 4)` | Direct copy/assignment of a value |
| 37 | `0x656e98` | **CAST** | `(unique, 0x1000009d, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| 38 | `0x656e98` | **CAST** | `(unique, 0x100000a1, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 39 | `0x656ea4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 126 | 148 | 22 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 320 | 320 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 320 | 347 | 27 |
| uStack_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 317 | 317 | 0 |
| uStack_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 317 | 346 | 29 |
| iVar2 | (register, 0x4000, 4) | ? | — | 39 | 45 | 6 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 55 | 344 | 289 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 311 | 311 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 55 | 311 | 256 |
| pLine | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 314 | 314 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 314 | 338 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLine | char * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 21

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656e14 | — |
| block_1 | BlockNode | B1 | 0x656e44 | — |
| block_2 | BlockNode | B2 | 0x656e54 | — |
| block_3 | BlockNode | B3 | 0x656e70 | — |
| block_4 | BlockNode | B4 | 0x656e9c | — |
| stmt_0 | StmtNode | assignment | 0x656e14 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x656e2c | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x656e30 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656e34 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x656e38 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_10 | StmtNode | assignment | 0x656e38 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x27, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x656e38 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x656e38 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x656e38 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x656e38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000051, 8) (const, 0x857ecc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x656e38 | 10 |
| expr_21 | ExprNode | (unique, 0x10000079, 8) (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x656e38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000081, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x656e38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000089, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x656e3c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x656e40 | 14 |
| expr_29 | ExprNode | None (ram, 0x656e9c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x656e48 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x656e50 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x656e50 | 17 |
| expr_35 | ExprNode | None (ram, 0x656e9c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x656e60 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x656e68 | 19 |
| expr_39 | ExprNode | (unique, 0x50700, 8) (register, 0x4048, 8), (const, 0x3f, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x656e68 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0xfffbffbffffe7, 8), (unique, 0x50700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x656e6c | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x656e6c | 22 |
| expr_45 | ExprNode | None (ram, 0x656e9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x656e6c | 23 |
| expr_47 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x656e80 | 24 |
| expr_49 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000091, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x656e80 | 25 |
| expr_51 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x656e80 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000049, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | load | 0x656e80 | 27 |
| expr_55 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x656e80 | 28 |
| expr_57 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0x857910, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x656e80 | 29 |
| expr_59 | ExprNode | (unique, 0x10000091, 4) (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x656e80 | 30 |
| expr_61 | ExprNode | (unique, 0x10000095, 8) (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | call | 0x656e98 | 31 |
| expr_63 | ExprNode | None (ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (unique, 0x49a00, 4), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x656e98 | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x656e98 | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x656e98 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x656e98 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (unique, 0x1000009d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x656e98 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x656e98 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009d, 4) (stack, 0xffffffffffffffe8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x656e98 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a1, 4) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_78 | StmtNode | return | 0x656ea4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656e14 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x656e2c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 2 | 0x656e30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 3 | 0x656e34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe4, 8) | inferred |
| 4 | 0x656e38 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000051, 8), (register, 0x8, 8), (unique, 0x10000079, 8), (unique, 0x10000081, 8), (unique, 0x10000089, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000051, 8),... | inferred |
| 5 | 0x656e38 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x27, 4) | inferred |
| 6 | 0x656e38 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x27, 4) | inferred |
| 7 | 0x656e38 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x27, 4) | inferred |
| 8 | 0x656e38 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x27, 4) | inferred |
| 9 | 0x656e38 | (unique, 0x10000051, 8) = copy((const, 0x857ecc, 8)) | (unique, 0x10000051, 8) | (const, 0x857ecc, 8) | inferred |
| 10 | 0x656e38 | (unique, 0x10000079, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000079, 8) | (register, 0x4018, 8) | inferred |
| 11 | 0x656e38 | (unique, 0x10000081, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000081, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x656e38 | (unique, 0x10000089, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000089, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x656e3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 14 | 0x656e40 | if ((register, 0x108, 1)) goto (ram, 0x656e9c, 1) |  | (ram, 0x656e9c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x656e48 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffffe0, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x4, 4) | exact |
| 16 | 0x656e50 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x34, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x34, 4) | inferred |
| 17 | 0x656e50 | if ((unique, 0x1d00, 1)) goto (ram, 0x656e9c, 1) |  | (ram, 0x656e9c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x656e60 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 19 | 0x656e68 | (unique, 0x50700, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 20 | 0x656e68 | (register, 0x4048, 8) = int_right((const, 0xfffbffbffffe7, 8), (unique, 0x50700, 8)) | (register, 0x4048, 8) | (const, 0xfffbffbffffe7, 8), (unique, 0x50700, 8) | inferred |
| 21 | 0x656e6c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x656e6c | if ((unique, 0x30c00, 1)) goto (ram, 0x656e9c, 1) |  | (ram, 0x656e9c, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x656e6c | (unique, 0x1000003e, 8) = int_and((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000003e, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 24 | 0x656e80 | (unique, 0xb700, 8) = int_sext((unique, 0x10000091, 4)) | (unique, 0xb700, 8) | (unique, 0x10000091, 4) | inferred |
| 25 | 0x656e80 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 26 | 0x656e80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000049, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000049, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 27 | 0x656e80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 28 | 0x656e80 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0x857910, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0x857910, 8) | inferred |
| 29 | 0x656e80 | (unique, 0x10000091, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000091, 4) | (unique, 0x78c00, 4) | inferred |
| 30 | 0x656e80 | (unique, 0x10000095, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000095, 8) | (unique, 0xe300, 8) | inferred |
| 31 | 0x656e98 | (ram, 0x32e390, 8)((VARIABLE, 0x0, 12), (unique, 0x49a00, 4), (const, 0x2, 1), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (unique, 0x49a00, 4), (con... | inferred |
| 32 | 0x656e98 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 33 | 0x656e98 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x656e98 | (register, 0x5040, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 35 | 0x656e98 | (register, 0x5020, 4) = copy((unique, 0x1000009d, 4)) | (register, 0x5020, 4) | (unique, 0x1000009d, 4) | inferred |
| 36 | 0x656e98 | (register, 0x5000, 4) = copy((unique, 0x100000a1, 4)) | (register, 0x5000, 4) | (unique, 0x100000a1, 4) | inferred |
| 37 | 0x656e98 | (unique, 0x1000009d, 4) = cast((stack, 0xffffffffffffffe8, 4)) | (unique, 0x1000009d, 4) | (stack, 0xffffffffffffffe8, 4) | inferred |
| 38 | 0x656e98 | (unique, 0x100000a1, 4) = cast((stack, 0xffffffffffffffec, 4)) | (unique, 0x100000a1, 4) | (stack, 0xffffffffffffffec, 4) | inferred |
| 39 | 0x656ea4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x656e14\n0x656e40"]
    BB1["Block 1\n0x656e44\n0x656e50"]
    BB2["Block 2\n0x656e54\n0x656e6c"]
    BB3["Block 3\n0x656e70\n0x656e98"]
    BB4["Block 4\n0x656e9c\n0x656ea4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656e14 | 0x656e40 | 0 | 2 |
| 1 | 0x656e44 | 0x656e50 | 1 | 2 |
| 2 | 0x656e54 | 0x656e6c | 1 | 2 |
| 3 | 0x656e70 | 0x656e98 | 1 | 1 |
| 4 | 0x656e9c | 0x656ea4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x656e14\n0x656e37"]
    BB1["Block 1\n0x656e38\n0x656e43"]
    BB2["Block 2\n0x656e44\n0x656e53"]
    BB3["Block 3\n0x656e54\n0x656e6f"]
    BB4["Block 4\n0x656e70\n0x656e9b"]
    BB5["Block 5\n0x656e9c\n0x656ea7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656e14 | 0x656e37 | 9 |
| 1 | 0x656e38 | 0x656e43 | 3 |
| 2 | 0x656e44 | 0x656e53 | 4 |
| 3 | 0x656e54 | 0x656e6f | 7 |
| 4 | 0x656e70 | 0x656e9b | 11 |
| 5 | 0x656e9c | 0x656ea7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLine | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32e390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPickup["LoadPickup"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadPickup
    sscanf_callee["sscanf"]
    LoadPickup -->|"call"| sscanf_callee
    GenerateNewOne_callee["GenerateNewOne"]
    LoadPickup -->|"call"| GenerateNewOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CFileLoader` | `0x653dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x656e38` | No | Yes | sscanf |
| `GenerateNewOne` | `CPickups` | `0x32e390` | `0x656e98` | No | Yes | GenerateNewOne |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4c0` | — | — | INDIRECTION | No | Yes |
| `0x8dc110` | — | — | DATA | No | Yes |
| `0x654274` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

