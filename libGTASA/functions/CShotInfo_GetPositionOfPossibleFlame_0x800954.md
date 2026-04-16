# Function: `GetPositionOfPossibleFlame`

> **Qualified Name:** `CShotInfo::GetPositionOfPossibleFlame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x800954` |
| **Signature** | `Bool8 GetPositionOfPossibleFlame(UInt8 ShotIndex, CVector * vecFlamePosition)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CShotInfo` |
| **Class** | `CShotInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x800954` .. `0x8009bf` |

## Function Metadata

**Comment:**

ShotInfo.cpp:331
DWARF DIE: 1313845
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x800954
 * Qualified namespace: CShotInfo
 * Class / struct (namespace): CShotInfo
 * Signature: Bool8 GetPositionOfPossibleFlame(UInt8 ShotIndex, CVector * vecFlamePosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CVector * | CVector
 */

/* ShotInfo.cpp:331
   DWARF DIE: 1313845
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CShotInfo::GetPositionOfPossibleFlame(UInt8 ShotIndex,CVector *vecFlamePosition)

{
  RwReal RVar1;
  
  (vecFlamePosition->super_RwV3d).x = 0.0;
  (vecFlamePosition->super_RwV3d).y = 0.0;
  (vecFlamePosition->super_RwV3d).z = 0.0;
  if (gaShotInfo[ShotIndex].m_bShotActive == false) {
    return '\0';
  }
  if (gaShotInfo[ShotIndex].m_eShotType == WEAPONTYPE_FLAMETHROWER) {
    (vecFlamePosition->super_RwV3d).z = gaShotInfo[ShotIndex].m_vecShotPosition.super_RwV3d.z;
    RVar1 = gaShotInfo[ShotIndex].m_vecShotPosition.super_RwV3d.y;
    (vecFlamePosition->super_RwV3d).x = gaShotInfo[ShotIndex].m_vecShotPosition.super_RwV3d.x;
    (vecFlamePosition->super_RwV3d).y = RVar1;
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x800954` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x800954` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x800954` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x800954` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x800964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x800964` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x800964` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x800964` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x800964` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x800964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x800968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x800968` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x800968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x800974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x800974` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x800974` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x1000002d, 8), (register, 0x4000, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x800974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x800978` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x800978` | **CBRANCH** | `` | `(ram, 0x8009b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x800984` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 20 | `0x800984` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x800984` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x800984` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x800988` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| 24 | `0x80098c` | **CBRANCH** | `` | `(ram, 0x8009b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x800998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x800998` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x800998` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000001d, 8), (register, 0x4000, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x800998` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x800998` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x800998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x8009a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x8009a0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x8009a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x8009a4` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x8009a4` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000000d, 8), (register, 0x4000, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x8009a4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x8009a4` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x8009a4` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x8009a4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x8009a4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x8009a4` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x8009a4` | **LOAD** | `(unique, 0x1000014d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 43 | `0x8009a4` | **LOAD** | `(unique, 0x10000151, 4)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 44 | `0x8009a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x1000014d, 4)` | Store value to memory address |
| 45 | `0x8009a8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x8009a8` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x8009a8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x8009a8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x8009a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x10000151, 4)` | Store value to memory address |
| 50 | `0x8009ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x8009ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x8009b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x8009b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x8009bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x8009bc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000151, 4) | ? | — | 142 | 147 | 5 |
| ShotIndex | (register, 0x4000, 1) | ? | — | 126 | 129 | 3 |
| vecFlamePosition | (register, 0x4008, 8) | ? | — | 103 | 145 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ShotIndex | typedef UInt8 uchar | 1 |
| vecFlamePosition | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ShotIndex | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x800954 | — |
| block_1 | BlockNode | B1 | 0x8009b0 | — |
| block_2 | BlockNode | B2 | 0x80097c | — |
| block_3 | BlockNode | B3 | 0x8009b8 | — |
| block_4 | BlockNode | B4 | 0x800990 | — |
| stmt_0 | StmtNode | assignment | 0x800954 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x800954 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x800954 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x800954 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | store | 0x800964 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x800964 | 5 |
| expr_11 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x800964 | 6 |
| expr_13 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x800964 | 7 |
| expr_15 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x800964 | 8 |
| expr_17 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | store | 0x800964 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x800968 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x800968 | 11 |
| expr_23 | ExprNode | (unique, 0x10000045, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x800968 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000045, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x800974 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x800974 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x800974 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x1000002d, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x800974 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x800978 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x800978 | 18 |
| expr_37 | ExprNode | None (ram, 0x8009b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x800984 | 19 |
| expr_39 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x800984 | 20 |
| expr_41 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x800984 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x800984 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x800988 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x25, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x80098c | 24 |
| expr_49 | ExprNode | None (ram, 0x8009b8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x800998 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x800998 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x800998 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000001d, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x800998 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x800998 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x800998 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x8009a0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x8009a0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x8009a0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006d, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x8009a4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x8009a4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000000d, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x8009a4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000b5, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x8009a4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x8009a4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x8009a4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000b5, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x8009a4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x8009a4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x8009a4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000014d, 4) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_86 | StmtNode | load | 0x8009a4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000151, 4) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_88 | StmtNode | store | 0x8009a8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x1000014d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x8009a8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x8009a8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x8009a8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x8009a8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x8009a8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x10000151, 4) | — | — |
| stmt_100 | StmtNode | return | 0x8009ac | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x8009ac | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | return | 0x8009b4 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x8009b4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | return | 0x8009bc | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x8009bc | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x800954 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x800954 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x800954 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 3 | 0x800954 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 4 | 0x800964 | *((unique, 0x10000105, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x0, 4) | exact |
| 5 | 0x800964 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x800964 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 7 | 0x800964 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x800964 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x4, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x4, 8) | inferred |
| 9 | 0x800964 | *((unique, 0x10000115, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4) | exact |
| 10 | 0x800968 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x800968 | (unique, 0x10000045, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x800968 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000045, 8), (const, 0x8, 8) | inferred |
| 13 | 0x800974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x800974 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 15 | 0x800974 | (unique, 0x1000008d, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000008d, 8) | (unique, 0x1000002d, 8), (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 16 | 0x800974 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x800978 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x800978 | if ((unique, 0x31500, 1)) goto (ram, 0x8009b0, 1) |  | (ram, 0x8009b0, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x800984 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 20 | 0x800984 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 21 | 0x800984 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x800984 | (unique, 0x100000cd, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 23 | 0x800988 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x25, 4) | inferred |
| 24 | 0x80098c | if ((register, 0x108, 1)) goto (ram, 0x8009b8, 1) |  | (ram, 0x8009b8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x800998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x800998 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 27 | 0x800998 | (unique, 0x1000009d, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000001d, 8), (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x800998 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x4, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x4, 8) | inferred |
| 29 | 0x800998 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 30 | 0x800998 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x8009a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x8009a0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x8009a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006d, 8), (const, 0x8, 8) | inferred |
| 34 | 0x8009a4 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 35 | 0x8009a4 | (unique, 0x100000b5, 8) = ptradd((unique, 0x1000000d, 8), (register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000000d, 8), (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x8009a4 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x4, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000b5, 8), (const, 0x4, 8) | inferred |
| 37 | 0x8009a4 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x8009a4 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 39 | 0x8009a4 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x4, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000b5, 8), (const, 0x4, 8) | inferred |
| 40 | 0x8009a4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 41 | 0x8009a4 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x4, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x4, 8) | inferred |
| 42 | 0x8009a4 | (unique, 0x1000014d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014d, 4) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 43 | 0x8009a4 | (unique, 0x10000151, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000151, 4) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 44 | 0x8009a8 | *((unique, 0x1000015d, 8)) = (unique, 0x1000014d, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015d, 8), (unique, 0x1000014d, 4) | exact |
| 45 | 0x8009a8 | (unique, 0x10000155, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x8009a8 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 47 | 0x8009a8 | (unique, 0x10000165, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x8009a8 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x4, 8) | inferred |
| 49 | 0x8009a8 | *((unique, 0x1000016d, 8)) = (unique, 0x10000151, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (unique, 0x10000151, 4) | exact |
| 50 | 0x8009ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x8009ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x8009b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x8009b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x8009bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x8009bc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x800954\n0x800978"]
    BB1["Block 1\n0x8009b0\n0x8009b4"]
    BB2["Block 2\n0x80097c\n0x80098c"]
    BB3["Block 3\n0x8009b8\n0x8009bc"]
    BB4["Block 4\n0x800990\n0x8009ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x800954 | 0x800978 | 0 | 2 |
| 1 | 0x8009b0 | 0x8009b4 | 1 | 0 |
| 2 | 0x80097c | 0x80098c | 1 | 2 |
| 3 | 0x8009b8 | 0x8009bc | 1 | 0 |
| 4 | 0x800990 | 0x8009ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x800954\n0x80097b"]
    BB1["Block 1\n0x80097c\n0x80098f"]
    BB2["Block 2\n0x800990\n0x8009af"]
    BB3["Block 3\n0x8009b0\n0x8009b7"]
    BB4["Block 4\n0x8009b8\n0x8009bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x800954 | 0x80097b | 10 |
| 1 | 0x80097c | 0x80098f | 5 |
| 2 | 0x800990 | 0x8009af | 8 |
| 3 | 0x8009b0 | 0x8009b7 | 2 |
| 4 | 0x8009b8 | 0x8009bf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ShotIndex | typedef UInt8 uchar |
| parameter | vecFlamePosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000015d, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPositionOfPossibleFlame["GetPositionOfPossibleFlame"]
    GetPositionOfPossibleFlame_caller["GetPositionOfPossibleFlame"]
    GetPositionOfPossibleFlame_caller --> GetPositionOfPossibleFlame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPositionOfPossibleFlame` | `CShotInfo` | `0x3211d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941998` | — | — | DATA | No | Yes |
| `0x3211dc` | CShotInfo::GetPositionOfPossibleFlame | CShotInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a90` | — | — | INDIRECTION | No | Yes |
| `0x90fea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe29000` | — | CShotInfo::GetPositionOfPossibleFlame | CShotInfo | DATA | Yes | Yes |

## Class Context: `CShotInfo`

```mermaid
classDiagram
    class CShotInfo {
        eWeaponType m_eShotType
        CVector m_vecShotPosition
        CVector m_vecShotVelocity
        float m_fShotRadius
        CEntity * m_pEntShotOwner
        Initialise()
        GetPositionOfPossibleFlame()
        AddShot()
        Update()
        Shutdown()
    }
    note "No inheritance relations found"
```

