# Function: `MarkTarget`

> **Qualified Name:** `CWeaponEffects::MarkTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808d18` |
| **Signature** | `void MarkTarget(Int32 Index, CVector vecTargetPos, uint8 red, uint8 green, uint8 blue, uint8 alpha, float fScale, uint8 type)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x808d18` .. `0x808d5b` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:163
DWARF DIE: 1337d94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808d18
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void MarkTarget(Int32 Index, CVector vecTargetPos, uint8 red, uint8 green, uint8 blue, uint8 alpha, float fScale, uint8 type)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 */

/* WeaponEffects.cpp:163
   DWARF DIE: 1337d94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeaponEffects::MarkTarget
               (Int32 Index,CVector vecTargetPos,uint8 red,uint8 green,uint8 blue,uint8 alpha,
               float fScale,uint8 type)

{
  gCrossHair[Index].m_bRender = true;
  gCrossHair[Index].m_vecTargetPos.super_RwV3d.x = vecTargetPos.super_RwV3d.x;
  gCrossHair[Index].m_vecTargetPos.super_RwV3d.y = vecTargetPos.super_RwV3d.y;
  gCrossHair[Index].m_vecTargetPos.super_RwV3d.z = vecTargetPos.super_RwV3d.z;
  gCrossHair[Index].m_red = red;
  gCrossHair[Index].m_green = green;
  gCrossHair[Index].m_blue = blue;
  gCrossHair[Index].m_alpha = alpha;
  gCrossHair[Index].m_fScale = fScale;
  gCrossHair[Index].clearTargetTimer = 0xffffffff;
  gCrossHair[Index].m_type = type;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808d18` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x808d18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x808d18` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x808d28` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x808d28` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000008, 8), (unique, 0x10000200, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x808d28` | **INT_SEXT** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x808d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x1, 1)` | Store value to memory address |
| 17 | `0x808d30` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x808d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x808d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 20 | `0x808d34` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x808d34` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x808d34` | **PTRADD** | `(unique, 0x10000108, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000208, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x808d34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x808d34` | **PTRADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000210, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x808d34` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x808d34` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x808d34` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x808d34` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x808d34` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x808d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 31 | `0x808d38` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x808d38` | **PTRADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000040, 8), (unique, 0x10000218, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x808d38` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x808d38` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x808d38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x808d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 37 | `0x808d3c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x808d3c` | **PTRADD** | `(unique, 0x10000148, 8)` | `(unique, 0x10000050, 8), (unique, 0x10000220, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x808d3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000148, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x808d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 41 | `0x808d40` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x808d40` | **PTRADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000060, 8), (unique, 0x10000228, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x808d40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000158, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x808d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 45 | `0x808d44` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x808d44` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000070, 8), (unique, 0x10000230, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x808d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000168, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x808d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 49 | `0x808d48` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x808d48` | **PTRADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000080, 8), (unique, 0x10000238, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x808d48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000178, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x808d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 53 | `0x808d4c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x808d4c` | **PTRADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000090, 8), (unique, 0x10000240, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x808d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x808d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 57 | `0x808d50` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x808d50` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000010, 8), (unique, 0x10000248, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x808d50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x808d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 61 | `0x808d54` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xe2b070, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x808d54` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(unique, 0x100000a0, 8), (unique, 0x10000250, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x808d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x808d58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecTargetPos | (VARIABLE, 0x0, 12) | ? | — | 46 | 49 | 3 |
| Index | (register, 0x4000, 4) | ? | — | 153 | 163 | 10 |
| green | (register, 0x4010, 1) | ? | — | 24 | 24 | 0 |
| red | (register, 0x4008, 1) | ? | — | 21 | 21 | 0 |
| alpha | (register, 0x4020, 1) | ? | — | 30 | 30 | 0 |
| blue | (register, 0x4018, 1) | ? | — | 27 | 27 | 0 |
| type | (register, 0x4028, 1) | ? | — | 37 | 37 | 0 |
| fScale | (register, 0x5060, 4) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecTargetPos | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Index | typedef Int32 sdword | 1 |
| green | typedef uint8 uchar | 1 |
| red | typedef uint8 uchar | 1 |
| alpha | typedef uint8 uchar | 1 |
| blue | typedef uint8 uchar | 1 |
| type | typedef uint8 uchar | 1 |
| fScale | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808d18 | — |
| stmt_0 | StmtNode | assignment | 0x808d18 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x808d18 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x808d18 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x808d28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x808d28 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000008, 8), (unique, 0x10000200, 8), (cons... | — | — |
| stmt_10 | StmtNode | assignment | 0x808d28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x808d28 | 6 |
| expr_13 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x808d28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x808d28 | 8 |
| expr_17 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x808d28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x808d28 | 10 |
| expr_21 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x808d28 | 11 |
| expr_23 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x808d28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x808d28 | 13 |
| expr_27 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x808d28 | 14 |
| expr_29 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x808d28 | 15 |
| expr_31 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | store | 0x808d30 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x808d30 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x808d34 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | store | 0x808d34 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x808d34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x808d34 | 21 |
| expr_43 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x808d34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000020, 8), (unique, 0x10000208, 8), (co... | — | — |
| stmt_46 | StmtNode | assignment | 0x808d34 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x808d34 | 24 |
| expr_49 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000030, 8), (unique, 0x10000210, 8), (co... | — | — |
| stmt_50 | StmtNode | assignment | 0x808d34 | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x808d34 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x808d34 | 27 |
| expr_55 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x808d34 | 28 |
| expr_57 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x808d34 | 29 |
| expr_59 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x808d38 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x808d38 | 31 |
| expr_63 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x808d38 | 32 |
| expr_65 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000040, 8), (unique, 0x10000218, 8), (co... | — | — |
| stmt_66 | StmtNode | assignment | 0x808d38 | 33 |
| expr_67 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000130, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x808d38 | 34 |
| expr_69 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x808d38 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x808d3c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x808d3c | 37 |
| expr_75 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x808d3c | 38 |
| expr_77 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000050, 8), (unique, 0x10000220, 8), (co... | — | — |
| stmt_78 | StmtNode | assignment | 0x808d3c | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000148, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | store | 0x808d40 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x808d40 | 41 |
| expr_83 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x808d40 | 42 |
| expr_85 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000060, 8), (unique, 0x10000228, 8), (co... | — | — |
| stmt_86 | StmtNode | assignment | 0x808d40 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000158, 8), (const, 0x15, 8) | — | — |
| stmt_88 | StmtNode | store | 0x808d44 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x808d44 | 45 |
| expr_91 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x808d44 | 46 |
| expr_93 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000070, 8), (unique, 0x10000230, 8), (co... | — | — |
| stmt_94 | StmtNode | assignment | 0x808d44 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000168, 8), (const, 0x16, 8) | — | — |
| stmt_96 | StmtNode | store | 0x808d48 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x808d48 | 49 |
| expr_99 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x808d48 | 50 |
| expr_101 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000080, 8), (unique, 0x10000238, 8), (co... | — | — |
| stmt_102 | StmtNode | assignment | 0x808d48 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000178, 8), (const, 0x17, 8) | — | — |
| stmt_104 | StmtNode | store | 0x808d4c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x808d4c | 53 |
| expr_107 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x808d4c | 54 |
| expr_109 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000090, 8), (unique, 0x10000240, 8), (co... | — | — |
| stmt_110 | StmtNode | assignment | 0x808d4c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | store | 0x808d50 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x808d50 | 57 |
| expr_115 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x808d50 | 58 |
| expr_117 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000010, 8), (unique, 0x10000248, 8), (co... | — | — |
| stmt_118 | StmtNode | assignment | 0x808d50 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x808d54 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x808d54 | 61 |
| expr_123 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xe2b070, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x808d54 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100000a0, 8), (unique, 0x10000250, 8), (co... | — | — |
| stmt_126 | StmtNode | assignment | 0x808d54 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a8, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | return | 0x808d58 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808d18 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x808d18 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x808d18 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x808d28 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 4 | 0x808d28 | (register, 0x4040, 8) = ptradd((unique, 0x10000008, 8), (unique, 0x10000200, 8), (const, 0x2c, 8)) | (register, 0x4040, 8) | (unique, 0x10000008, 8), (unique, 0x10000200, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x808d28 | (unique, 0x10000200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000200, 8) | (register, 0x4000, 4) | inferred |
| 6 | 0x808d28 | (unique, 0x10000208, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000208, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x808d28 | (unique, 0x10000210, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000210, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x808d28 | (unique, 0x10000218, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000218, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x808d28 | (unique, 0x10000220, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000220, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x808d28 | (unique, 0x10000228, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000228, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x808d28 | (unique, 0x10000230, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000230, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x808d28 | (unique, 0x10000238, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000238, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x808d28 | (unique, 0x10000240, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000240, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x808d28 | (unique, 0x10000248, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000248, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x808d28 | (unique, 0x10000250, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000250, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x808d30 | *((unique, 0x100001b8, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x1, 1) | exact |
| 17 | 0x808d30 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x808d34 | *((unique, 0x100001e8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (register, 0x5000, 4) | exact |
| 19 | 0x808d34 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 20 | 0x808d34 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 21 | 0x808d34 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 22 | 0x808d34 | (unique, 0x10000108, 8) = ptradd((unique, 0x10000020, 8), (unique, 0x10000208, 8), (const, 0x2c, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000020, 8), (unique, 0x10000208, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x808d34 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 24 | 0x808d34 | (unique, 0x10000118, 8) = ptradd((unique, 0x10000030, 8), (unique, 0x10000210, 8), (const, 0x2c, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000030, 8), (unique, 0x10000210, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x808d34 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x8, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x8, 8) | inferred |
| 26 | 0x808d34 | (unique, 0x100001c0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x808d34 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 28 | 0x808d34 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x808d34 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 30 | 0x808d38 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 31 | 0x808d38 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 32 | 0x808d38 | (unique, 0x10000130, 8) = ptradd((unique, 0x10000040, 8), (unique, 0x10000218, 8), (const, 0x2c, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000040, 8), (unique, 0x10000218, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x808d38 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x8, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000130, 8), (const, 0x8, 8) | inferred |
| 34 | 0x808d38 | (unique, 0x100001d8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 35 | 0x808d38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 36 | 0x808d3c | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 37 | 0x808d3c | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 38 | 0x808d3c | (unique, 0x10000148, 8) = ptradd((unique, 0x10000050, 8), (unique, 0x10000220, 8), (const, 0x2c, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000050, 8), (unique, 0x10000220, 8), (const, 0x2c, 8) | inferred |
| 39 | 0x808d3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000148, 8), (const, 0x14, 8) | inferred |
| 40 | 0x808d40 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 41 | 0x808d40 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 42 | 0x808d40 | (unique, 0x10000158, 8) = ptradd((unique, 0x10000060, 8), (unique, 0x10000228, 8), (const, 0x2c, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000060, 8), (unique, 0x10000228, 8), (const, 0x2c, 8) | inferred |
| 43 | 0x808d40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000158, 8), (const, 0x15, 8) | inferred |
| 44 | 0x808d44 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 45 | 0x808d44 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 46 | 0x808d44 | (unique, 0x10000168, 8) = ptradd((unique, 0x10000070, 8), (unique, 0x10000230, 8), (const, 0x2c, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000070, 8), (unique, 0x10000230, 8), (const, 0x2c, 8) | inferred |
| 47 | 0x808d44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000168, 8), (const, 0x16, 8) | inferred |
| 48 | 0x808d48 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 49 | 0x808d48 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 50 | 0x808d48 | (unique, 0x10000178, 8) = ptradd((unique, 0x10000080, 8), (unique, 0x10000238, 8), (const, 0x2c, 8)) | (unique, 0x10000178, 8) | (unique, 0x10000080, 8), (unique, 0x10000238, 8), (const, 0x2c, 8) | inferred |
| 51 | 0x808d48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000178, 8), (const, 0x17, 8) | inferred |
| 52 | 0x808d4c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 53 | 0x808d4c | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 54 | 0x808d4c | (unique, 0x10000188, 8) = ptradd((unique, 0x10000090, 8), (unique, 0x10000240, 8), (const, 0x2c, 8)) | (unique, 0x10000188, 8) | (unique, 0x10000090, 8), (unique, 0x10000240, 8), (const, 0x2c, 8) | inferred |
| 55 | 0x808d4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x18, 8) | inferred |
| 56 | 0x808d50 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 57 | 0x808d50 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 58 | 0x808d50 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000010, 8), (unique, 0x10000248, 8), (const, 0x2c, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000010, 8), (unique, 0x10000248, 8), (const, 0x2c, 8) | inferred |
| 59 | 0x808d50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (const, 0x4, 8) | inferred |
| 60 | 0x808d54 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 61 | 0x808d54 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xe2b070, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xe2b070, 8) | inferred |
| 62 | 0x808d54 | (unique, 0x100001a8, 8) = ptradd((unique, 0x100000a0, 8), (unique, 0x10000250, 8), (const, 0x2c, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100000a0, 8), (unique, 0x10000250, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x808d54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a8, 8), (const, 0x28, 8) | inferred |
| 64 | 0x808d58 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808d18\n0x808d58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808d18 | 0x808d58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808d18\n0x808d5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808d18 | 0x808d5b | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecTargetPos | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Index | typedef Int32 sdword |
| parameter | green | typedef uint8 uchar |
| parameter | red | typedef uint8 uchar |
| parameter | alpha | typedef uint8 uchar |
| parameter | blue | typedef uint8 uchar |
| parameter | type | typedef uint8 uchar |
| parameter | fScale | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkTarget["MarkTarget"]
    MarkTarget_caller["MarkTarget"]
    MarkTarget_caller --> MarkTarget
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MarkTarget` | `CWeaponEffects` | `0x31f180` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940970` | — | — | DATA | No | Yes |
| `0x31f18c` | CWeaponEffects::MarkTarget | CWeaponEffects | COMPUTED_CALL | Yes | Yes |
| `0x887c28` | — | — | INDIRECTION | No | Yes |
| `0x910758` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CWeaponEffects::MarkTarget | CWeaponEffects | DATA | Yes | Yes |

## Class Context: `CWeaponEffects`

```mermaid
classDiagram
    class CWeaponEffects {
        bool m_bRender
        uint32 clearTargetTimer
        CVector m_vecTargetPos
        uint8 m_red
        uint8 m_green
        Shutdown()
        MarkTarget()
        ClearCrossHair()
        ClearCrossHairImmediately()
        ClearAllCrosshairs()
    }
    note "No inheritance relations found"
```

