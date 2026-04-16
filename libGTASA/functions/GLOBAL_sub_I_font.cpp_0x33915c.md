# Function: `_GLOBAL__sub_I_font.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33915c` |
| **Signature** | `void _GLOBAL__sub_I_font.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x33915c` .. `0x33923f` |

## Function Metadata

**Comment:**

DWARF DIE: 1230cbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33915c
 * Signature: void _GLOBAL__sub_I_font.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CSprite2d @ 0x31b5b0 | CSprite2d
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 1230cbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_font_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init.2(void) */
  CSprite2d::CSprite2d(CFont::Sprite);
  CSprite2d::CSprite2d(CFont::Sprite + 1);
  CSprite2d::CSprite2d(CFont::Sprite + 2);
  __cxa_atexit(__cxx_global_array_dtor,0,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.3(void) */
  CSprite2d::CSprite2d(CFont::PS2Sprite);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 1);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 2);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 3);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 4);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 5);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 6);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 7);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 8);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 9);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 10);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 0xb);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 0xc);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 0xd);
  CSprite2d::CSprite2d(CFont::PS2Sprite + 0xe);
  __cxa_atexit(__cxx_global_array_dtor_4,0,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x339174` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 1 | `0x339174` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33917c` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 3 | `0x33917c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33917c` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x339184` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100000f4, 8)` | Direct function call |
| 6 | `0x339184` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x339184` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3391a0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000b4, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 9 | `0x3391a0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0x339094, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3391a0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3391b0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 12 | `0x3391b0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3391b8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 14 | `0x3391b8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3391b8` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3391c0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 17 | `0x3391c0` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3391c0` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3391c8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000012c, 8)` | Direct function call |
| 20 | `0x3391c8` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3391c8` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3391d0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000013c, 8)` | Direct function call |
| 23 | `0x3391d0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3391d0` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3391d8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000014c, 8)` | Direct function call |
| 26 | `0x3391d8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3391d8` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3391e0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000015c, 8)` | Direct function call |
| 29 | `0x3391e0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3391e0` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3391e8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000016c, 8)` | Direct function call |
| 32 | `0x3391e8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3391e8` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3391f0` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000017c, 8)` | Direct function call |
| 35 | `0x3391f0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3391f0` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3391f8` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000018c, 8)` | Direct function call |
| 38 | `0x3391f8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3391f8` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x339200` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x1000019c, 8)` | Direct function call |
| 41 | `0x339200` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x339200` | **PTRADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x339208` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100001ac, 8)` | Direct function call |
| 44 | `0x339208` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x339208` | **PTRADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x339210` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100001bc, 8)` | Direct function call |
| 47 | `0x339210` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x339210` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x339218` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100001cc, 8)` | Direct function call |
| 50 | `0x339218` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x339218` | **PTRADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x339220` | **CALL** | `` | `(ram, 0x31b5b0, 8), (unique, 0x100001dc, 8)` | Direct function call |
| 53 | `0x339220` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x339220` | **PTRADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x33923c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x100000bc, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 56 | `0x33923c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x33923c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x3390c8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x33923c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33915c | — |
| stmt_0 | StmtNode | call | 0x339174 | 0 |
| expr_1 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x339174 | 1 |
| expr_3 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_4 | StmtNode | call | 0x33917c | 2 |
| expr_5 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33917c | 3 |
| expr_7 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33917c | 4 |
| expr_9 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_10 | StmtNode | call | 0x339184 | 5 |
| expr_11 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x339184 | 6 |
| expr_13 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x339184 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | call | 0x3391a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100000b4, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x3391a0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0x339094, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3391a0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3391b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3391b0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3391b8 | 13 |
| expr_27 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000010c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3391b8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3391b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_32 | StmtNode | call | 0x3391c0 | 16 |
| expr_33 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3391c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3391c0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | call | 0x3391c8 | 19 |
| expr_39 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000012c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3391c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3391c8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | call | 0x3391d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3391d0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3391d0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | call | 0x3391d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000014c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3391d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3391d8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | call | 0x3391e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3391e0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3391e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_62 | StmtNode | call | 0x3391e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3391e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3391e8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_68 | StmtNode | call | 0x3391f0 | 34 |
| expr_69 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3391f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000174, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3391f0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_74 | StmtNode | call | 0x3391f8 | 37 |
| expr_75 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3391f8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3391f8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_80 | StmtNode | call | 0x339200 | 40 |
| expr_81 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x339200 | 41 |
| expr_83 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x339200 | 42 |
| expr_85 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0xa, 8), (const, 0x8... | — | — |
| stmt_86 | StmtNode | call | 0x339208 | 43 |
| expr_87 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x339208 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x339208 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_92 | StmtNode | call | 0x339210 | 46 |
| expr_93 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x339210 | 47 |
| expr_95 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x339210 | 48 |
| expr_97 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0xc, 8), (const, 0x8... | — | — |
| stmt_98 | StmtNode | call | 0x339218 | 49 |
| expr_99 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x339218 | 50 |
| expr_101 | ExprNode | (unique, 0x100001c4, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x339218 | 51 |
| expr_103 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_104 | StmtNode | call | 0x339220 | 52 |
| expr_105 | ExprNode | None (ram, 0x31b5b0, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x339220 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d4, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x339220 | 54 |
| expr_109 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0xe, 8), (const, 0x8... | — | — |
| stmt_110 | StmtNode | call | 0x33923c | 55 |
| expr_111 | ExprNode | None (ram, 0x326810, 8), (unique, 0x100000bc, 8), (const, 0x0, 8), (unique, 0... | — | — |
| stmt_112 | StmtNode | return | 0x33923c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x33923c | 57 |
| expr_115 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x3390c8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33923c | 58 |
| expr_117 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x339174 | (ram, 0x31b5b0, 8)((unique, 0x100000d4, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100000d4, 8) | inferred |
| 1 | 0x339174 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 2 | 0x33917c | (ram, 0x31b5b0, 8)((unique, 0x100000e4, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100000e4, 8) | inferred |
| 3 | 0x33917c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 4 | 0x33917c | (unique, 0x100000e4, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x339184 | (ram, 0x31b5b0, 8)((unique, 0x100000f4, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100000f4, 8) | inferred |
| 6 | 0x339184 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 7 | 0x339184 | (unique, 0x100000f4, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3391a0 | (ram, 0x326810, 8)((unique, 0x100000b4, 8), (const, 0x0, 8), (unique, 0x100000c4, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000b4, 8), (const, 0x0, 8), (uniq... | inferred |
| 9 | 0x3391a0 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0x339094, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0x339094, 8) | inferred |
| 10 | 0x3391a0 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 11 | 0x3391b0 | (ram, 0x31b5b0, 8)((unique, 0x100000fc, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100000fc, 8) | inferred |
| 12 | 0x3391b0 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 13 | 0x3391b8 | (ram, 0x31b5b0, 8)((unique, 0x1000010c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000010c, 8) | inferred |
| 14 | 0x3391b8 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 15 | 0x3391b8 | (unique, 0x1000010c, 8) = ptradd((unique, 0x10000104, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3391c0 | (ram, 0x31b5b0, 8)((unique, 0x1000011c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000011c, 8) | inferred |
| 17 | 0x3391c0 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 18 | 0x3391c0 | (unique, 0x1000011c, 8) = ptradd((unique, 0x10000114, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3391c8 | (ram, 0x31b5b0, 8)((unique, 0x1000012c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000012c, 8) | inferred |
| 20 | 0x3391c8 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 21 | 0x3391c8 | (unique, 0x1000012c, 8) = ptradd((unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3391d0 | (ram, 0x31b5b0, 8)((unique, 0x1000013c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000013c, 8) | inferred |
| 23 | 0x3391d0 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 24 | 0x3391d0 | (unique, 0x1000013c, 8) = ptradd((unique, 0x10000134, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3391d8 | (ram, 0x31b5b0, 8)((unique, 0x1000014c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000014c, 8) | inferred |
| 26 | 0x3391d8 | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 27 | 0x3391d8 | (unique, 0x1000014c, 8) = ptradd((unique, 0x10000144, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3391e0 | (ram, 0x31b5b0, 8)((unique, 0x1000015c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000015c, 8) | inferred |
| 29 | 0x3391e0 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 30 | 0x3391e0 | (unique, 0x1000015c, 8) = ptradd((unique, 0x10000154, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 31 | 0x3391e8 | (ram, 0x31b5b0, 8)((unique, 0x1000016c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000016c, 8) | inferred |
| 32 | 0x3391e8 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 33 | 0x3391e8 | (unique, 0x1000016c, 8) = ptradd((unique, 0x10000164, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3391f0 | (ram, 0x31b5b0, 8)((unique, 0x1000017c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000017c, 8) | inferred |
| 35 | 0x3391f0 | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 36 | 0x3391f0 | (unique, 0x1000017c, 8) = ptradd((unique, 0x10000174, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3391f8 | (ram, 0x31b5b0, 8)((unique, 0x1000018c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000018c, 8) | inferred |
| 38 | 0x3391f8 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 39 | 0x3391f8 | (unique, 0x1000018c, 8) = ptradd((unique, 0x10000184, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 40 | 0x339200 | (ram, 0x31b5b0, 8)((unique, 0x1000019c, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x1000019c, 8) | inferred |
| 41 | 0x339200 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 42 | 0x339200 | (unique, 0x1000019c, 8) = ptradd((unique, 0x10000194, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 43 | 0x339208 | (ram, 0x31b5b0, 8)((unique, 0x100001ac, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100001ac, 8) | inferred |
| 44 | 0x339208 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 45 | 0x339208 | (unique, 0x100001ac, 8) = ptradd((unique, 0x100001a4, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 46 | 0x339210 | (ram, 0x31b5b0, 8)((unique, 0x100001bc, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100001bc, 8) | inferred |
| 47 | 0x339210 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 48 | 0x339210 | (unique, 0x100001bc, 8) = ptradd((unique, 0x100001b4, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 49 | 0x339218 | (ram, 0x31b5b0, 8)((unique, 0x100001cc, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100001cc, 8) | inferred |
| 50 | 0x339218 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 51 | 0x339218 | (unique, 0x100001cc, 8) = ptradd((unique, 0x100001c4, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 52 | 0x339220 | (ram, 0x31b5b0, 8)((unique, 0x100001dc, 8)) |  | (ram, 0x31b5b0, 8), (unique, 0x100001dc, 8) | inferred |
| 53 | 0x339220 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 54 | 0x339220 | (unique, 0x100001dc, 8) = ptradd((unique, 0x100001d4, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 55 | 0x33923c | (ram, 0x326810, 8)((unique, 0x100000bc, 8), (const, 0x0, 8), (unique, 0x100000cc, 8)) |  | (ram, 0x326810, 8), (unique, 0x100000bc, 8), (const, 0x0, 8), (uniq... | inferred |
| 56 | 0x33923c | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x33923c | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x3390c8, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x3390c8, 8) | inferred |
| 58 | 0x33923c | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33915c\n0x33923c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33915c | 0x33923c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33915c\n0x33923f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33915c | 0x33923f | 57 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x31b5b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_font_cpp["_GLOBAL__sub_I_font.cpp"]
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_font_cpp -->|"call"| __cxa_atexit_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    CSprite2d_callee["CSprite2d"]
    _GLOBAL__sub_I_font_cpp -->|"call"| CSprite2d_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_font_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x339174` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x33917c` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x339184` | No | Yes | CSprite2d |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3391a0` | No | Yes | __cxa_atexit |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391b0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391b8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391c0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391c8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391d0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391d8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391e0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391e8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391f0` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x3391f8` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x339200` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x339208` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x339210` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x339218` | No | Yes | CSprite2d |
| `CSprite2d` | `CSprite2d` | `0x31b5b0` | `0x339220` | No | Yes | CSprite2d |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33923c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921d78` | — | — | DATA | No | Yes |
| `0x866c78` | — | — | INDIRECTION | No | Yes |
| `0x90a360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_font.cpp | — | WRITE | Yes | Yes |
