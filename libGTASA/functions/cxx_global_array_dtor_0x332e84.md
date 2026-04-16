# Function: `__cxx_global_array_dtor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332e84` |
| **Signature** | `void __cxx_global_array_dtor(void * this)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x332e84` .. `0x332f3f` |

## Function Metadata

**Comment:**

TempColModels.cpp:13
DWARF DIE: 4c26d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void __cxx_global_array_dtor(void * param_0)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332e84
 * Signature: void __cxx_global_array_dtor(void * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CColModel @ 0x32b160 | CColModel
 * TYPE: void * | void
 */

/* TempColModels.cpp:13
   DWARF DIE: 4c26d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void __cxx_global_array_dtor(void * param_0) */

void __thiscall __cxx_global_array_dtor(void *this)

{
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0x13);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0x12);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0x11);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0x10);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0xf);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0xe);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0xd);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0xc);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 0xb);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 10);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 9);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 8);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 7);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 6);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 5);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 4);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 3);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 2);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj + 1);
  CColModel::~CColModel(CTempColModels::ms_colModelCutObj);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332e9c` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100001e4, 8)` | Direct function call |
| 1 | `0x332e9c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x332e9c` | **PTRADD** | `(unique, 0x100001e4, 8)` | `(unique, 0x100001dc, 8), (const, 0x13, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x332ea4` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100001d4, 8)` | Direct function call |
| 4 | `0x332ea4` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x332ea4` | **PTRADD** | `(unique, 0x100001d4, 8)` | `(unique, 0x100001cc, 8), (const, 0x12, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x332eac` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100001c4, 8)` | Direct function call |
| 7 | `0x332eac` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x332eac` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001bc, 8), (const, 0x11, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x332eb4` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 10 | `0x332eb4` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x332eb4` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x10, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x332ebc` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100001a4, 8)` | Direct function call |
| 13 | `0x332ebc` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x332ebc` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000019c, 8), (const, 0xf, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x332ec4` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000194, 8)` | Direct function call |
| 16 | `0x332ec4` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x332ec4` | **PTRADD** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0xe, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x332ecc` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000184, 8)` | Direct function call |
| 19 | `0x332ecc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x332ecc` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0xd, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x332ed4` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000174, 8)` | Direct function call |
| 22 | `0x332ed4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x332ed4` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0xc, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x332edc` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000164, 8)` | Direct function call |
| 25 | `0x332edc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x332edc` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0xb, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x332ee4` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000154, 8)` | Direct function call |
| 28 | `0x332ee4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x332ee4` | **PTRADD** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0xa, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x332eec` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000144, 8)` | Direct function call |
| 31 | `0x332eec` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x332eec` | **PTRADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x9, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x332ef4` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000134, 8)` | Direct function call |
| 34 | `0x332ef4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x332ef4` | **PTRADD** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x332efc` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000124, 8)` | Direct function call |
| 37 | `0x332efc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x332efc` | **PTRADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x7, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x332f04` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000114, 8)` | Direct function call |
| 40 | `0x332f04` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x332f04` | **PTRADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x6, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x332f0c` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x10000104, 8)` | Direct function call |
| 43 | `0x332f0c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x332f0c` | **PTRADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x5, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x332f14` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100000f4, 8)` | Direct function call |
| 46 | `0x332f14` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x332f14` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x332f1c` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 49 | `0x332f1c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x332f1c` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x3, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x332f24` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100000d4, 8)` | Direct function call |
| 52 | `0x332f24` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x332f24` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x332f2c` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100000c4, 8)` | Direct function call |
| 55 | `0x332f2c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x332f2c` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x332f3c` | **CALL** | `` | `(ram, 0x32b160, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 58 | `0x332f3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x332f3c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |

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

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332e84 | — |
| stmt_0 | StmtNode | call | 0x332e9c | 0 |
| expr_1 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x332e9c | 1 |
| expr_3 | ExprNode | (unique, 0x100001dc, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x332e9c | 2 |
| expr_5 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x100001dc, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_6 | StmtNode | call | 0x332ea4 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x332ea4 | 4 |
| expr_9 | ExprNode | (unique, 0x100001cc, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x332ea4 | 5 |
| expr_11 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100001cc, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | call | 0x332eac | 6 |
| expr_13 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x332eac | 7 |
| expr_15 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x332eac | 8 |
| expr_17 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001bc, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | call | 0x332eb4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x332eb4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001ac, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x332eb4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | call | 0x332ebc | 12 |
| expr_25 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100001a4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x332ebc | 13 |
| expr_27 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x332ebc | 14 |
| expr_29 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000019c, 8), (const, 0xf, 8), (const, 0x3... | — | — |
| stmt_30 | StmtNode | call | 0x332ec4 | 15 |
| expr_31 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000194, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x332ec4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000018c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x332ec4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0xe, 8), (const, 0x3... | — | — |
| stmt_36 | StmtNode | call | 0x332ecc | 18 |
| expr_37 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000184, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x332ecc | 19 |
| expr_39 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x332ecc | 20 |
| expr_41 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0xd, 8), (const, 0x3... | — | — |
| stmt_42 | StmtNode | call | 0x332ed4 | 21 |
| expr_43 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000174, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x332ed4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x332ed4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0xc, 8), (const, 0x3... | — | — |
| stmt_48 | StmtNode | call | 0x332edc | 24 |
| expr_49 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000164, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x332edc | 25 |
| expr_51 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x332edc | 26 |
| expr_53 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0xb, 8), (const, 0x3... | — | — |
| stmt_54 | StmtNode | call | 0x332ee4 | 27 |
| expr_55 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000154, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x332ee4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x332ee4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0xa, 8), (const, 0x3... | — | — |
| stmt_60 | StmtNode | call | 0x332eec | 30 |
| expr_61 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000144, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x332eec | 31 |
| expr_63 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x332eec | 32 |
| expr_65 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x9, 8), (const, 0x3... | — | — |
| stmt_66 | StmtNode | call | 0x332ef4 | 33 |
| expr_67 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000134, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x332ef4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x332ef4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x8, 8), (const, 0x3... | — | — |
| stmt_72 | StmtNode | call | 0x332efc | 36 |
| expr_73 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000124, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x332efc | 37 |
| expr_75 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x332efc | 38 |
| expr_77 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x7, 8), (const, 0x3... | — | — |
| stmt_78 | StmtNode | call | 0x332f04 | 39 |
| expr_79 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000114, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x332f04 | 40 |
| expr_81 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x332f04 | 41 |
| expr_83 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x6, 8), (const, 0x3... | — | — |
| stmt_84 | StmtNode | call | 0x332f0c | 42 |
| expr_85 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x10000104, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x332f0c | 43 |
| expr_87 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x332f0c | 44 |
| expr_89 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x5, 8), (const, 0x3... | — | — |
| stmt_90 | StmtNode | call | 0x332f14 | 45 |
| expr_91 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x332f14 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x332f14 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x4, 8), (const, 0x3... | — | — |
| stmt_96 | StmtNode | call | 0x332f1c | 48 |
| expr_97 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x332f1c | 49 |
| expr_99 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x332f1c | 50 |
| expr_101 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x3, 8), (const, 0x3... | — | — |
| stmt_102 | StmtNode | call | 0x332f24 | 51 |
| expr_103 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100000d4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x332f24 | 52 |
| expr_105 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x332f24 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x3... | — | — |
| stmt_108 | StmtNode | call | 0x332f2c | 54 |
| expr_109 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100000c4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x332f2c | 55 |
| expr_111 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x332f2c | 56 |
| expr_113 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x3... | — | — |
| stmt_114 | StmtNode | call | 0x332f3c | 57 |
| expr_115 | ExprNode | None (ram, 0x32b160, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_116 | StmtNode | return | 0x332f3c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x332f3c | 59 |
| expr_119 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332e9c | (ram, 0x32b160, 8)((unique, 0x100001e4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100001e4, 8) | inferred |
| 1 | 0x332e9c | (unique, 0x100001dc, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001dc, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 2 | 0x332e9c | (unique, 0x100001e4, 8) = ptradd((unique, 0x100001dc, 8), (const, 0x13, 8), (const, 0x38, 8)) | (unique, 0x100001e4, 8) | (unique, 0x100001dc, 8), (const, 0x13, 8), (const, 0x38, 8) | inferred |
| 3 | 0x332ea4 | (ram, 0x32b160, 8)((unique, 0x100001d4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100001d4, 8) | inferred |
| 4 | 0x332ea4 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 5 | 0x332ea4 | (unique, 0x100001d4, 8) = ptradd((unique, 0x100001cc, 8), (const, 0x12, 8), (const, 0x38, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100001cc, 8), (const, 0x12, 8), (const, 0x38, 8) | inferred |
| 6 | 0x332eac | (ram, 0x32b160, 8)((unique, 0x100001c4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100001c4, 8) | inferred |
| 7 | 0x332eac | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 8 | 0x332eac | (unique, 0x100001c4, 8) = ptradd((unique, 0x100001bc, 8), (const, 0x11, 8), (const, 0x38, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001bc, 8), (const, 0x11, 8), (const, 0x38, 8) | inferred |
| 9 | 0x332eb4 | (ram, 0x32b160, 8)((unique, 0x100001b4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100001b4, 8) | inferred |
| 10 | 0x332eb4 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 11 | 0x332eb4 | (unique, 0x100001b4, 8) = ptradd((unique, 0x100001ac, 8), (const, 0x10, 8), (const, 0x38, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x10, 8), (const, 0x38, 8) | inferred |
| 12 | 0x332ebc | (ram, 0x32b160, 8)((unique, 0x100001a4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100001a4, 8) | inferred |
| 13 | 0x332ebc | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 14 | 0x332ebc | (unique, 0x100001a4, 8) = ptradd((unique, 0x1000019c, 8), (const, 0xf, 8), (const, 0x38, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000019c, 8), (const, 0xf, 8), (const, 0x38, 8) | inferred |
| 15 | 0x332ec4 | (ram, 0x32b160, 8)((unique, 0x10000194, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000194, 8) | inferred |
| 16 | 0x332ec4 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 17 | 0x332ec4 | (unique, 0x10000194, 8) = ptradd((unique, 0x1000018c, 8), (const, 0xe, 8), (const, 0x38, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0xe, 8), (const, 0x38, 8) | inferred |
| 18 | 0x332ecc | (ram, 0x32b160, 8)((unique, 0x10000184, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000184, 8) | inferred |
| 19 | 0x332ecc | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 20 | 0x332ecc | (unique, 0x10000184, 8) = ptradd((unique, 0x1000017c, 8), (const, 0xd, 8), (const, 0x38, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0xd, 8), (const, 0x38, 8) | inferred |
| 21 | 0x332ed4 | (ram, 0x32b160, 8)((unique, 0x10000174, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000174, 8) | inferred |
| 22 | 0x332ed4 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 23 | 0x332ed4 | (unique, 0x10000174, 8) = ptradd((unique, 0x1000016c, 8), (const, 0xc, 8), (const, 0x38, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0xc, 8), (const, 0x38, 8) | inferred |
| 24 | 0x332edc | (ram, 0x32b160, 8)((unique, 0x10000164, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000164, 8) | inferred |
| 25 | 0x332edc | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 26 | 0x332edc | (unique, 0x10000164, 8) = ptradd((unique, 0x1000015c, 8), (const, 0xb, 8), (const, 0x38, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0xb, 8), (const, 0x38, 8) | inferred |
| 27 | 0x332ee4 | (ram, 0x32b160, 8)((unique, 0x10000154, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000154, 8) | inferred |
| 28 | 0x332ee4 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 29 | 0x332ee4 | (unique, 0x10000154, 8) = ptradd((unique, 0x1000014c, 8), (const, 0xa, 8), (const, 0x38, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0xa, 8), (const, 0x38, 8) | inferred |
| 30 | 0x332eec | (ram, 0x32b160, 8)((unique, 0x10000144, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000144, 8) | inferred |
| 31 | 0x332eec | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 32 | 0x332eec | (unique, 0x10000144, 8) = ptradd((unique, 0x1000013c, 8), (const, 0x9, 8), (const, 0x38, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x9, 8), (const, 0x38, 8) | inferred |
| 33 | 0x332ef4 | (ram, 0x32b160, 8)((unique, 0x10000134, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000134, 8) | inferred |
| 34 | 0x332ef4 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 35 | 0x332ef4 | (unique, 0x10000134, 8) = ptradd((unique, 0x1000012c, 8), (const, 0x8, 8), (const, 0x38, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8), (const, 0x38, 8) | inferred |
| 36 | 0x332efc | (ram, 0x32b160, 8)((unique, 0x10000124, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000124, 8) | inferred |
| 37 | 0x332efc | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 38 | 0x332efc | (unique, 0x10000124, 8) = ptradd((unique, 0x1000011c, 8), (const, 0x7, 8), (const, 0x38, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x7, 8), (const, 0x38, 8) | inferred |
| 39 | 0x332f04 | (ram, 0x32b160, 8)((unique, 0x10000114, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000114, 8) | inferred |
| 40 | 0x332f04 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 41 | 0x332f04 | (unique, 0x10000114, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x6, 8), (const, 0x38, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x6, 8), (const, 0x38, 8) | inferred |
| 42 | 0x332f0c | (ram, 0x32b160, 8)((unique, 0x10000104, 8)) |  | (ram, 0x32b160, 8), (unique, 0x10000104, 8) | inferred |
| 43 | 0x332f0c | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 44 | 0x332f0c | (unique, 0x10000104, 8) = ptradd((unique, 0x100000fc, 8), (const, 0x5, 8), (const, 0x38, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x5, 8), (const, 0x38, 8) | inferred |
| 45 | 0x332f14 | (ram, 0x32b160, 8)((unique, 0x100000f4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100000f4, 8) | inferred |
| 46 | 0x332f14 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 47 | 0x332f14 | (unique, 0x100000f4, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x4, 8), (const, 0x38, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8), (const, 0x38, 8) | inferred |
| 48 | 0x332f1c | (ram, 0x32b160, 8)((unique, 0x100000e4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100000e4, 8) | inferred |
| 49 | 0x332f1c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 50 | 0x332f1c | (unique, 0x100000e4, 8) = ptradd((unique, 0x100000dc, 8), (const, 0x3, 8), (const, 0x38, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x3, 8), (const, 0x38, 8) | inferred |
| 51 | 0x332f24 | (ram, 0x32b160, 8)((unique, 0x100000d4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100000d4, 8) | inferred |
| 52 | 0x332f24 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 53 | 0x332f24 | (unique, 0x100000d4, 8) = ptradd((unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x38, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x2, 8), (const, 0x38, 8) | inferred |
| 54 | 0x332f2c | (ram, 0x32b160, 8)((unique, 0x100000c4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100000c4, 8) | inferred |
| 55 | 0x332f2c | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 56 | 0x332f2c | (unique, 0x100000c4, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 57 | 0x332f3c | (ram, 0x32b160, 8)((unique, 0x100000b4, 8)) |  | (ram, 0x32b160, 8), (unique, 0x100000b4, 8) | inferred |
| 58 | 0x332f3c | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x332f3c | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332e84\n0x332f3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332e84 | 0x332f3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332e84\n0x332f3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332e84 | 0x332f3f | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| call_arg | callee: (ram, 0x32b160, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __cxx_global_array_dtor["__cxx_global_array_dtor"]
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
    _CColModel_callee["~CColModel"]
    __cxx_global_array_dtor -->|"call"| _CColModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332e9c` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332ea4` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332eac` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332eb4` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332ebc` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332ec4` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332ecc` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332ed4` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332edc` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332ee4` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332eec` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332ef4` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332efc` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332f04` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332f0c` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332f14` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332f1c` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332f24` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332f2c` | No | Yes | ~CColModel |
| `~CColModel` | `CColModel` | `0x32b160` | `0x332f3c` | No | Yes | ~CColModel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866810` | — | — | INDIRECTION | No | Yes |
| `0x8b1e00` | — | — | DATA | No | Yes |
| `0x33302c` | _GLOBAL__sub_I_TempColModels.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | __cxx_global_array_dtor | — | WRITE | Yes | Yes |
