# Function: `_GLOBAL__sub_I_batexdb_runtime.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3323d4` |
| **Signature** | `void _GLOBAL__sub_I_batexdb_runtime.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x3323d4` .. `0x332443` |

## Function Metadata

**Comment:**

DWARF DIE: 157ad7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3323d4
 * Signature: void _GLOBAL__sub_I_batexdb_runtime.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 157ad7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_batexdb_runtime_cpp(void)

{
  TextureDatabaseRuntime::registered.numAlloced = 0;
  TextureDatabaseRuntime::registered.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void TDBArray(TDBArray<TextureDatabaseRuntime_*> * this) */
  TextureDatabaseRuntime::registered.dataPtr = (TextureDatabaseRuntime **)0x0;
  __cxa_atexit(TDBArray<TextureDatabaseRuntime_*>::~TDBArray,&TextureDatabaseRuntime::registered,
               &__dso_handle);
  TextureDatabaseRuntime::loaded.numAlloced = 0;
  TextureDatabaseRuntime::loaded.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void TDBArray(TDBArray<TextureDatabaseRuntime_*> * this) */
  TextureDatabaseRuntime::loaded.dataPtr = (TextureDatabaseRuntime **)0x0;
  __cxa_atexit(TDBArray<TextureDatabaseRuntime_*>::~TDBArray,&TextureDatabaseRuntime::loaded,
               &__dso_handle);
  TextureDatabaseRuntime::detailTextures.numAlloced = 0;
  TextureDatabaseRuntime::detailTextures.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void TDBArray(TDBArray<RwTexture_*> * this) */
  TextureDatabaseRuntime::detailTextures.dataPtr = (RwTexture **)0x0;
  __cxa_atexit(TDBArray<RwTexture_*>::~TDBArray,&TextureDatabaseRuntime::detailTextures,
               &__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3323f4` | **COPY** | `(ram, 0x99aa10, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3323f4` | **PIECE** | `(ram, 0x99aa08, 8)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa08, 4)` | Concatenate two values into a larger one |
| 2 | `0x3323f4` | **COPY** | `(ram, 0x99aa08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3323f4` | **COPY** | `(ram, 0x99aa0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x332404` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000004b, 8),...` | Direct function call |
| 5 | `0x332404` | **INDIRECT** | `(ram, 0x99aa08, 8)` | `(ram, 0x99aa08, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x332404` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x332404` | **INDIRECT** | `(ram, 0x99aa18, 8)` | `(ram, 0x99aa18, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x332404` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x332404` | **INDIRECT** | `(ram, 0x99aa70, 8)` | `(ram, 0x99aa70, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x332404` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x332404` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x387cac, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x332404` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x332404` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x99aa08, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x332418` | **COPY** | `(ram, 0x99aa20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x332418` | **PIECE** | `(ram, 0x99aa18, 8)` | `(ram, 0x99aa1c, 4), (ram, 0x99aa18, 4)` | Concatenate two values into a larger one |
| 16 | `0x332418` | **COPY** | `(ram, 0x99aa18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x332418` | **COPY** | `(ram, 0x99aa1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x33241c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000023, 8), (unique, 0x10000053, 8),...` | Direct function call |
| 19 | `0x33241c` | **INDIRECT** | `(ram, 0x99aa08, 8)` | `(ram, 0x99aa08, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x33241c` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x33241c` | **INDIRECT** | `(ram, 0x99aa18, 8)` | `(ram, 0x99aa18, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x33241c` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x33241c` | **INDIRECT** | `(ram, 0x99aa70, 8)` | `(ram, 0x99aa70, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x33241c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x33241c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x387cac, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x33241c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x33241c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0x99aa18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x332434` | **COPY** | `(ram, 0x99aa78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x332434` | **PIECE** | `(ram, 0x99aa70, 8)` | `(ram, 0x99aa74, 4), (ram, 0x99aa70, 4)` | Concatenate two values into a larger one |
| 30 | `0x332434` | **COPY** | `(ram, 0x99aa70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x332434` | **COPY** | `(ram, 0x99aa74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x332440` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000002b, 8), (unique, 0x1000005b, 8),...` | Direct function call |
| 33 | `0x332440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x332440` | **INDIRECT** | `(ram, 0x99aa08, 8)` | `(ram, 0x99aa08, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x332440` | **COPY** | `(ram, 0x99aa08, 8)` | `(ram, 0x99aa08, 8)` | Direct copy/assignment of a value |
| 36 | `0x332440` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x332440` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 38 | `0x332440` | **INDIRECT** | `(ram, 0x99aa18, 8)` | `(ram, 0x99aa18, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x332440` | **COPY** | `(ram, 0x99aa18, 8)` | `(ram, 0x99aa18, 8)` | Direct copy/assignment of a value |
| 40 | `0x332440` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x332440` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 42 | `0x332440` | **INDIRECT** | `(ram, 0x99aa70, 8)` | `(ram, 0x99aa70, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x332440` | **COPY** | `(ram, 0x99aa70, 8)` | `(ram, 0x99aa70, 8)` | Direct copy/assignment of a value |
| 44 | `0x332440` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x332440` | **COPY** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |
| 46 | `0x332440` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0x387ce0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x332440` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x332440` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0x99aa70, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3323d4 | — |
| stmt_0 | StmtNode | assignment | 0x3323f4 | 0 |
| expr_1 | ExprNode | (ram, 0x99aa10, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3323f4 | 1 |
| expr_3 | ExprNode | (ram, 0x99aa08, 8) (ram, 0x99aa0c, 4), (ram, 0x99aa08, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3323f4 | 2 |
| expr_5 | ExprNode | (ram, 0x99aa08, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3323f4 | 3 |
| expr_7 | ExprNode | (ram, 0x99aa0c, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x332404 | 4 |
| expr_9 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000004b, 8), (u... | — | — |
| stmt_10 | StmtNode | assignment | 0x332404 | 5 |
| expr_11 | ExprNode | (ram, 0x99aa08, 8) (ram, 0x99aa08, 8), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x332404 | 6 |
| expr_13 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x332404 | 7 |
| expr_15 | ExprNode | (ram, 0x99aa18, 8) (ram, 0x99aa18, 8), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x332404 | 8 |
| expr_17 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x332404 | 9 |
| expr_19 | ExprNode | (ram, 0x99aa70, 8) (ram, 0x99aa70, 8), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x332404 | 10 |
| expr_21 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x332404 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x387cac, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x332404 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x332404 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x99aa08, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x332418 | 14 |
| expr_29 | ExprNode | (ram, 0x99aa20, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x332418 | 15 |
| expr_31 | ExprNode | (ram, 0x99aa18, 8) (ram, 0x99aa1c, 4), (ram, 0x99aa18, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x332418 | 16 |
| expr_33 | ExprNode | (ram, 0x99aa18, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x332418 | 17 |
| expr_35 | ExprNode | (ram, 0x99aa1c, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x33241c | 18 |
| expr_37 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000023, 8), (unique, 0x10000053, 8), (u... | — | — |
| stmt_38 | StmtNode | assignment | 0x33241c | 19 |
| expr_39 | ExprNode | (ram, 0x99aa08, 8) (ram, 0x99aa08, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x33241c | 20 |
| expr_41 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33241c | 21 |
| expr_43 | ExprNode | (ram, 0x99aa18, 8) (ram, 0x99aa18, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33241c | 22 |
| expr_45 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x33241c | 23 |
| expr_47 | ExprNode | (ram, 0x99aa70, 8) (ram, 0x99aa70, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33241c | 24 |
| expr_49 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33241c | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x387cac, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x33241c | 26 |
| expr_53 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33241c | 27 |
| expr_55 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0x99aa18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x332434 | 28 |
| expr_57 | ExprNode | (ram, 0x99aa78, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x332434 | 29 |
| expr_59 | ExprNode | (ram, 0x99aa70, 8) (ram, 0x99aa74, 4), (ram, 0x99aa70, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x332434 | 30 |
| expr_61 | ExprNode | (ram, 0x99aa70, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x332434 | 31 |
| expr_63 | ExprNode | (ram, 0x99aa74, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x332440 | 32 |
| expr_65 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000002b, 8), (unique, 0x1000005b, 8), (u... | — | — |
| stmt_66 | StmtNode | return | 0x332440 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x332440 | 34 |
| expr_69 | ExprNode | (ram, 0x99aa08, 8) (ram, 0x99aa08, 8), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x332440 | 35 |
| expr_71 | ExprNode | (ram, 0x99aa08, 8) (ram, 0x99aa08, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x332440 | 36 |
| expr_73 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x332440 | 37 |
| expr_75 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x332440 | 38 |
| expr_77 | ExprNode | (ram, 0x99aa18, 8) (ram, 0x99aa18, 8), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x332440 | 39 |
| expr_79 | ExprNode | (ram, 0x99aa18, 8) (ram, 0x99aa18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x332440 | 40 |
| expr_81 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x332440 | 41 |
| expr_83 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x332440 | 42 |
| expr_85 | ExprNode | (ram, 0x99aa70, 8) (ram, 0x99aa70, 8), (const, 0x58, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x332440 | 43 |
| expr_87 | ExprNode | (ram, 0x99aa70, 8) (ram, 0x99aa70, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x332440 | 44 |
| expr_89 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x332440 | 45 |
| expr_91 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x332440 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0x387ce0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x332440 | 47 |
| expr_95 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x332440 | 48 |
| expr_97 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0x99aa70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3323f4 | (ram, 0x99aa10, 8) = copy((const, 0x0, 8)) | (ram, 0x99aa10, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3323f4 | (ram, 0x99aa08, 8) = piece((ram, 0x99aa0c, 4), (ram, 0x99aa08, 4)) | (ram, 0x99aa08, 8) | (ram, 0x99aa0c, 4), (ram, 0x99aa08, 4) | inferred |
| 2 | 0x3323f4 | (ram, 0x99aa08, 4) = copy((const, 0x0, 4)) | (ram, 0x99aa08, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3323f4 | (ram, 0x99aa0c, 4) = copy((const, 0x0, 4)) | (ram, 0x99aa0c, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x332404 | (ram, 0x326810, 8)((unique, 0x1000001b, 8), (unique, 0x1000004b, 8), (unique, 0x10000033, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001b, 8), (unique, 0x1000004b, 8... | inferred |
| 5 | 0x332404 | (ram, 0x99aa08, 8) = indirect((ram, 0x99aa08, 8), (const, 0x2c, 4)) | (ram, 0x99aa08, 8) | (ram, 0x99aa08, 8), (const, 0x2c, 4) | inferred |
| 6 | 0x332404 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x2c, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x2c, 4) | inferred |
| 7 | 0x332404 | (ram, 0x99aa18, 8) = indirect((ram, 0x99aa18, 8), (const, 0x2c, 4)) | (ram, 0x99aa18, 8) | (ram, 0x99aa18, 8), (const, 0x2c, 4) | inferred |
| 8 | 0x332404 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x2c, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x2c, 4) | inferred |
| 9 | 0x332404 | (ram, 0x99aa70, 8) = indirect((ram, 0x99aa70, 8), (const, 0x2c, 4)) | (ram, 0x99aa70, 8) | (ram, 0x99aa70, 8), (const, 0x2c, 4) | inferred |
| 10 | 0x332404 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2c, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2c, 4) | inferred |
| 11 | 0x332404 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x387cac, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x387cac, 8) | inferred |
| 12 | 0x332404 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 13 | 0x332404 | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa08, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x99aa08, 8) | inferred |
| 14 | 0x332418 | (ram, 0x99aa20, 8) = copy((const, 0x0, 8)) | (ram, 0x99aa20, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x332418 | (ram, 0x99aa18, 8) = piece((ram, 0x99aa1c, 4), (ram, 0x99aa18, 4)) | (ram, 0x99aa18, 8) | (ram, 0x99aa1c, 4), (ram, 0x99aa18, 4) | inferred |
| 16 | 0x332418 | (ram, 0x99aa18, 4) = copy((const, 0x0, 4)) | (ram, 0x99aa18, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x332418 | (ram, 0x99aa1c, 4) = copy((const, 0x0, 4)) | (ram, 0x99aa1c, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x33241c | (ram, 0x326810, 8)((unique, 0x10000023, 8), (unique, 0x10000053, 8), (unique, 0x1000003b, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000023, 8), (unique, 0x10000053, 8... | inferred |
| 19 | 0x33241c | (ram, 0x99aa08, 8) = indirect((ram, 0x99aa08, 8), (const, 0x3b, 4)) | (ram, 0x99aa08, 8) | (ram, 0x99aa08, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x33241c | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x3b, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x33241c | (ram, 0x99aa18, 8) = indirect((ram, 0x99aa18, 8), (const, 0x3b, 4)) | (ram, 0x99aa18, 8) | (ram, 0x99aa18, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x33241c | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x3b, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x33241c | (ram, 0x99aa70, 8) = indirect((ram, 0x99aa70, 8), (const, 0x3b, 4)) | (ram, 0x99aa70, 8) | (ram, 0x99aa70, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x33241c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x3b, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x33241c | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x387cac, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x387cac, 8) | inferred |
| 26 | 0x33241c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 27 | 0x33241c | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa18, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0x99aa18, 8) | inferred |
| 28 | 0x332434 | (ram, 0x99aa78, 8) = copy((const, 0x0, 8)) | (ram, 0x99aa78, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x332434 | (ram, 0x99aa70, 8) = piece((ram, 0x99aa74, 4), (ram, 0x99aa70, 4)) | (ram, 0x99aa70, 8) | (ram, 0x99aa74, 4), (ram, 0x99aa70, 4) | inferred |
| 30 | 0x332434 | (ram, 0x99aa70, 4) = copy((const, 0x0, 4)) | (ram, 0x99aa70, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x332434 | (ram, 0x99aa74, 4) = copy((const, 0x0, 4)) | (ram, 0x99aa74, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x332440 | (ram, 0x326810, 8)((unique, 0x1000002b, 8), (unique, 0x1000005b, 8), (unique, 0x10000043, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000002b, 8), (unique, 0x1000005b, 8... | inferred |
| 33 | 0x332440 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x332440 | (ram, 0x99aa08, 8) = indirect((ram, 0x99aa08, 8), (const, 0x58, 4)) | (ram, 0x99aa08, 8) | (ram, 0x99aa08, 8), (const, 0x58, 4) | inferred |
| 35 | 0x332440 | (ram, 0x99aa08, 8) = copy((ram, 0x99aa08, 8)) | (ram, 0x99aa08, 8) | (ram, 0x99aa08, 8) | inferred |
| 36 | 0x332440 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x58, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x58, 4) | inferred |
| 37 | 0x332440 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 38 | 0x332440 | (ram, 0x99aa18, 8) = indirect((ram, 0x99aa18, 8), (const, 0x58, 4)) | (ram, 0x99aa18, 8) | (ram, 0x99aa18, 8), (const, 0x58, 4) | inferred |
| 39 | 0x332440 | (ram, 0x99aa18, 8) = copy((ram, 0x99aa18, 8)) | (ram, 0x99aa18, 8) | (ram, 0x99aa18, 8) | inferred |
| 40 | 0x332440 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x58, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x58, 4) | inferred |
| 41 | 0x332440 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 42 | 0x332440 | (ram, 0x99aa70, 8) = indirect((ram, 0x99aa70, 8), (const, 0x58, 4)) | (ram, 0x99aa70, 8) | (ram, 0x99aa70, 8), (const, 0x58, 4) | inferred |
| 43 | 0x332440 | (ram, 0x99aa70, 8) = copy((ram, 0x99aa70, 8)) | (ram, 0x99aa70, 8) | (ram, 0x99aa70, 8) | inferred |
| 44 | 0x332440 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x58, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x58, 4) | inferred |
| 45 | 0x332440 | (ram, 0x99aa78, 8) = copy((ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8) | inferred |
| 46 | 0x332440 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0x387ce0, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0x387ce0, 8) | inferred |
| 47 | 0x332440 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 48 | 0x332440 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa70, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0x99aa70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3323d4\n0x332440"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3323d4 | 0x332440 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3323d4\n0x332443"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3323d4 | 0x332443 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_batexdb_runtime_cpp["_GLOBAL__sub_I_batexdb_runtime.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_batexdb_runtime_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_batexdb_runtime_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_batexdb_runtime_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332404` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33241c` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332440` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921998` | — | — | DATA | No | Yes |
| `0x866758` | — | — | INDIRECTION | No | Yes |
| `0x892ec8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_batexdb_runtime.cpp | — | WRITE | Yes | Yes |
