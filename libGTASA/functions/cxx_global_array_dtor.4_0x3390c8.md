# Function: `__cxx_global_array_dtor.4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3390c8` |
| **Signature** | `void __cxx_global_array_dtor.4(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x3390c8` .. `0x33915b` |

## Function Metadata

**Comment:**

font.cpp:54
DWARF DIE: 122ef2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor.4(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3390c8
 * Signature: void __cxx_global_array_dtor.4(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CSprite2d @ 0x329fc0 | CSprite2d
 * TYPE: void * | void
 */

/* font.cpp:54
   DWARF DIE: 122ef2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor.4(void * param_0) */

void __thiscall __cxx_global_array_dtor_4(void *this)

{
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 0xe);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 0xd);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 0xc);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 0xb);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 10);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 9);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 8);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 7);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 6);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 5);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 4);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 3);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 2);
  CSprite2d::~CSprite2d(CFont::PS2Sprite + 1);
  CSprite2d::~CSprite2d(CFont::PS2Sprite);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3390e0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000167, 8)` | Direct function call |
| 1 | `0x3390e0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3390e0` | **PTRADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3390e8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000157, 8)` | Direct function call |
| 4 | `0x3390e8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3390e8` | **PTRADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3390f0` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000147, 8)` | Direct function call |
| 7 | `0x3390f0` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3390f0` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3390f8` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000137, 8)` | Direct function call |
| 10 | `0x3390f8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3390f8` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x339100` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000127, 8)` | Direct function call |
| 13 | `0x339100` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x339100` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x339108` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000117, 8)` | Direct function call |
| 16 | `0x339108` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x339108` | **PTRADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x339110` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000107, 8)` | Direct function call |
| 19 | `0x339110` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x339110` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x339118` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 22 | `0x339118` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x339118` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x339120` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100000e7, 8)` | Direct function call |
| 25 | `0x339120` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x339120` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x339128` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 28 | `0x339128` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x339128` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x339130` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100000c7, 8)` | Direct function call |
| 31 | `0x339130` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x339130` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x339138` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 34 | `0x339138` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x339138` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x339140` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 37 | `0x339140` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x339140` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x339148` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000097, 8)` | Direct function call |
| 40 | `0x339148` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x339148` | **PTRADD** | `(unique, 0x10000097, 8)` | `(unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x339158` | **CALL** | `` | `(ram, 0x329fc0, 8), (unique, 0x10000087, 8)` | Direct function call |
| 43 | `0x339158` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x339158` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | void * | 1 |

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3390c8 | — |
| stmt_0 | StmtNode | call | 0x3390e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000167, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3390e0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3390e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0xe, 8), (const, 0x8... | — | — |
| stmt_6 | StmtNode | call | 0x3390e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000157, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3390e8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3390e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | call | 0x3390f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000147, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3390f0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3390f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0xc, 8), (const, 0x8... | — | — |
| stmt_18 | StmtNode | call | 0x3390f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000137, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3390f8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3390f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_24 | StmtNode | call | 0x339100 | 12 |
| expr_25 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000127, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x339100 | 13 |
| expr_27 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x339100 | 14 |
| expr_29 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | call | 0x339108 | 15 |
| expr_31 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000117, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x339108 | 16 |
| expr_33 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x339108 | 17 |
| expr_35 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | call | 0x339110 | 18 |
| expr_37 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000107, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x339110 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x339110 | 20 |
| expr_41 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x8, 8), (const, 0x8... | — | — |
| stmt_42 | StmtNode | call | 0x339118 | 21 |
| expr_43 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x339118 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x339118 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_48 | StmtNode | call | 0x339120 | 24 |
| expr_49 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x339120 | 25 |
| expr_51 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x339120 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8... | — | — |
| stmt_54 | StmtNode | call | 0x339128 | 27 |
| expr_55 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x339128 | 28 |
| expr_57 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x339128 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_60 | StmtNode | call | 0x339130 | 30 |
| expr_61 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x339130 | 31 |
| expr_63 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x339130 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | call | 0x339138 | 33 |
| expr_67 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x339138 | 34 |
| expr_69 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x339138 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_72 | StmtNode | call | 0x339140 | 36 |
| expr_73 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x339140 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009f, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x339140 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_78 | StmtNode | call | 0x339148 | 39 |
| expr_79 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000097, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x339148 | 40 |
| expr_81 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x339148 | 41 |
| expr_83 | ExprNode | (unique, 0x10000097, 8) (unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_84 | StmtNode | call | 0x339158 | 42 |
| expr_85 | ExprNode | None (ram, 0x329fc0, 8), (unique, 0x10000087, 8) | — | — |
| stmt_86 | StmtNode | return | 0x339158 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x339158 | 44 |
| expr_89 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3390e0 | (ram, 0x329fc0, 8)((unique, 0x10000167, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000167, 8) | inferred |
| 1 | 0x3390e0 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 2 | 0x3390e0 | (unique, 0x10000167, 8) = ptradd((unique, 0x1000015f, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3390e8 | (ram, 0x329fc0, 8)((unique, 0x10000157, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000157, 8) | inferred |
| 4 | 0x3390e8 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 5 | 0x3390e8 | (unique, 0x10000157, 8) = ptradd((unique, 0x1000014f, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3390f0 | (ram, 0x329fc0, 8)((unique, 0x10000147, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000147, 8) | inferred |
| 7 | 0x3390f0 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 8 | 0x3390f0 | (unique, 0x10000147, 8) = ptradd((unique, 0x1000013f, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3390f8 | (ram, 0x329fc0, 8)((unique, 0x10000137, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000137, 8) | inferred |
| 10 | 0x3390f8 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 11 | 0x3390f8 | (unique, 0x10000137, 8) = ptradd((unique, 0x1000012f, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 12 | 0x339100 | (ram, 0x329fc0, 8)((unique, 0x10000127, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000127, 8) | inferred |
| 13 | 0x339100 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 14 | 0x339100 | (unique, 0x10000127, 8) = ptradd((unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 15 | 0x339108 | (ram, 0x329fc0, 8)((unique, 0x10000117, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000117, 8) | inferred |
| 16 | 0x339108 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 17 | 0x339108 | (unique, 0x10000117, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 18 | 0x339110 | (ram, 0x329fc0, 8)((unique, 0x10000107, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000107, 8) | inferred |
| 19 | 0x339110 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 20 | 0x339110 | (unique, 0x10000107, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x339118 | (ram, 0x329fc0, 8)((unique, 0x100000f7, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100000f7, 8) | inferred |
| 22 | 0x339118 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 23 | 0x339118 | (unique, 0x100000f7, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 24 | 0x339120 | (ram, 0x329fc0, 8)((unique, 0x100000e7, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100000e7, 8) | inferred |
| 25 | 0x339120 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 26 | 0x339120 | (unique, 0x100000e7, 8) = ptradd((unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 27 | 0x339128 | (ram, 0x329fc0, 8)((unique, 0x100000d7, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100000d7, 8) | inferred |
| 28 | 0x339128 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 29 | 0x339128 | (unique, 0x100000d7, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x339130 | (ram, 0x329fc0, 8)((unique, 0x100000c7, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100000c7, 8) | inferred |
| 31 | 0x339130 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 32 | 0x339130 | (unique, 0x100000c7, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 33 | 0x339138 | (ram, 0x329fc0, 8)((unique, 0x100000b7, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100000b7, 8) | inferred |
| 34 | 0x339138 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 35 | 0x339138 | (unique, 0x100000b7, 8) = ptradd((unique, 0x100000af, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 36 | 0x339140 | (ram, 0x329fc0, 8)((unique, 0x100000a7, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x100000a7, 8) | inferred |
| 37 | 0x339140 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 38 | 0x339140 | (unique, 0x100000a7, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 39 | 0x339148 | (ram, 0x329fc0, 8)((unique, 0x10000097, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000097, 8) | inferred |
| 40 | 0x339148 | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 41 | 0x339148 | (unique, 0x10000097, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000097, 8) | (unique, 0x1000008f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 42 | 0x339158 | (ram, 0x329fc0, 8)((unique, 0x10000087, 8)) |  | (ram, 0x329fc0, 8), (unique, 0x10000087, 8) | inferred |
| 43 | 0x339158 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x339158 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3390c8\n0x339158"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3390c8 | 0x339158 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3390c8\n0x33915b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3390c8 | 0x33915b | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| call_arg | callee: (ram, 0x329fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor_4["__cxx_global_array_dtor.4"]
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
    _CSprite2d_callee["~CSprite2d"]
    __cxx_global_array_dtor_4 -->|"call"| _CSprite2d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3390e0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3390e8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3390f0` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x3390f8` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339100` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339108` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339110` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339118` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339120` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339128` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339130` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339138` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339140` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339148` | No | Yes | ~CSprite2d |
| `~CSprite2d` | `CSprite2d` | `0x329fc0` | `0x339158` | No | Yes | ~CSprite2d |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866c70` | — | — | INDIRECTION | No | Yes |
| `0x909c50` | — | — | DATA | No | Yes |
| `0x33922c` | _GLOBAL__sub_I_font.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor.4 | — | WRITE | Yes | Yes |
