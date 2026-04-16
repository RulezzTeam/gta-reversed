# Function: `_GLOBAL__sub_I_MobileMenu.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332954` |
| **Signature** | `void _GLOBAL__sub_I_MobileMenu.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x332954` .. `0x3329c3` |

## Function Metadata

**Comment:**

DWARF DIE: 2df8cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332954
 * Signature: void _GLOBAL__sub_I_MobileMenu.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitGameVars @ 0x323f90 | MobileMenu
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: 2df8cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_MobileMenu_cpp(void)

{
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void MobileMenu(MobileMenu * this) */
  gMobileMenu.WantsToLoad = false;
  gMobileMenu.screenStack.dataPtr = (MenuScreen **)0x0;
  gMobileMenu.screenStack.numAlloced = 0;
  gMobileMenu.screenStack.numEntries = 0;
  gMobileMenu.bgTex = (RwTexture *)0x0;
  gMobileMenu.pendingScreen = (MenuScreen *)0x0;
  gMobileMenu.NEW_MAP_SCALE = 1100.0;
  gMobileMenu.MAP_OFFSET_X = 320.0;
  gMobileMenu.MAP_OFFSET_Y = 224.0;
  gMobileMenu.isMapMode = false;
  gMobileMenu.CurrentGameNotResumable = false;
  gMobileMenu.InitializedForSignOut = false;
  MobileMenu::InitGameVars(&gMobileMenu);
  gMobileMenu.pointerMode = true;
  __cxa_atexit(MobileMenu::~MobileMenu,&gMobileMenu,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332980` | **COPY** | `(ram, 0x9be7ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x332984` | **COPY** | `(ram, 0x9be7a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x332984` | **COPY** | `(ram, 0x9be7b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x332984` | **COPY** | `(ram, 0x9be7b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x332984` | **PIECE** | `(ram, 0x9be7a0, 8)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a0, 4)` | Concatenate two values into a larger one |
| 5 | `0x332984` | **COPY** | `(ram, 0x9be7a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x332984` | **COPY** | `(ram, 0x9be7a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x332988` | **PIECE** | `(ram, 0x9be7f8, 8)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)` | Concatenate two values into a larger one |
| 8 | `0x332988` | **COPY** | `(ram, 0x9be7f8, 4)` | `(const, 0x44898000, 4)` | Direct copy/assignment of a value |
| 9 | `0x332988` | **COPY** | `(ram, 0x9be7fc, 4)` | `(const, 0x43a00000, 4)` | Direct copy/assignment of a value |
| 10 | `0x33298c` | **COPY** | `(ram, 0x9be800, 4)` | `(const, 0x43600000, 4)` | Direct copy/assignment of a value |
| 11 | `0x332990` | **COPY** | `(ram, 0x9be80d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x332994` | **PIECE** | `(ram, 0x9be7f4, 2)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f4, 1)` | Concatenate two values into a larger one |
| 13 | `0x332994` | **COPY** | `(ram, 0x9be7f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x332994` | **COPY** | `(ram, 0x9be7f5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x332998` | **CALL** | `` | `(ram, 0x323f90, 8), (unique, 0x10000032, 8)` | Direct function call |
| 16 | `0x332998` | **INDIRECT** | `(ram, 0x9be7a0, 8)` | `(ram, 0x9be7a0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x332998` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x332998` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x332998` | **INDIRECT** | `(ram, 0x9be7b8, 8)` | `(ram, 0x9be7b8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x332998` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x332998` | **INDIRECT** | `(ram, 0x9be7f4, 2)` | `(ram, 0x9be7f4, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x332998` | **INDIRECT** | `(ram, 0x9be7f8, 8)` | `(ram, 0x9be7f8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x332998` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x332998` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x332998` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x332998` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3329a8` | **COPY** | `(ram, 0x9be80e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x3329c0` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000022, 8), (unique, 0x1000003a, 8),...` | Direct function call |
| 29 | `0x3329c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be7a0, 8)` | `(ram, 0x9be7a0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3329c0` | **COPY** | `(ram, 0x9be7a0, 8)` | `(ram, 0x9be7a0, 8)` | Direct copy/assignment of a value |
| 32 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3329c0` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 34 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3329c0` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 36 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be7b8, 8)` | `(ram, 0x9be7b8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3329c0` | **COPY** | `(ram, 0x9be7b8, 8)` | `(ram, 0x9be7b8, 8)` | Direct copy/assignment of a value |
| 38 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3329c0` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 40 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be7f4, 2)` | `(ram, 0x9be7f4, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3329c0` | **COPY** | `(ram, 0x9be7f4, 2)` | `(ram, 0x9be7f4, 2)` | Direct copy/assignment of a value |
| 42 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be7f8, 8)` | `(ram, 0x9be7f8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3329c0` | **COPY** | `(ram, 0x9be7f8, 8)` | `(ram, 0x9be7f8, 8)` | Direct copy/assignment of a value |
| 44 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3329c0` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 46 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3329c0` | **COPY** | `(ram, 0x9be80d, 1)` | `(ram, 0x9be80d, 1)` | Direct copy/assignment of a value |
| 48 | `0x3329c0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3329c0` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 50 | `0x3329c0` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x457c60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3329c0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3329c0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |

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

Nodes: 108 | Edges: 107

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332954 | — |
| stmt_0 | StmtNode | assignment | 0x332980 | 0 |
| expr_1 | ExprNode | (ram, 0x9be7ed, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x332984 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x332984 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7b8, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x332984 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x332984 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7a0, 8) (ram, 0x9be7a4, 4), (ram, 0x9be7a0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x332984 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a0, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x332984 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a4, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x332988 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7f8, 8) (ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x332988 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7f8, 4) (const, 0x44898000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x332988 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7fc, 4) (const, 0x43a00000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33298c | 10 |
| expr_21 | ExprNode | (ram, 0x9be800, 4) (const, 0x43600000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x332990 | 11 |
| expr_23 | ExprNode | (ram, 0x9be80d, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x332994 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7f4, 2) (ram, 0x9be7f5, 1), (ram, 0x9be7f4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x332994 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7f4, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x332994 | 14 |
| expr_29 | ExprNode | (ram, 0x9be7f5, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | call | 0x332998 | 15 |
| expr_31 | ExprNode | None (ram, 0x323f90, 8), (unique, 0x10000032, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x332998 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7a0, 8) (ram, 0x9be7a0, 8), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x332998 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x332998 | 18 |
| expr_37 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x332998 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7b8, 8) (ram, 0x9be7b8, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x332998 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x332998 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7f4, 2) (ram, 0x9be7f4, 2), (const, 0x34, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x332998 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7f8, 8) (ram, 0x9be7f8, 8), (const, 0x34, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x332998 | 23 |
| expr_47 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x34, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x332998 | 24 |
| expr_49 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x34, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x332998 | 25 |
| expr_51 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x34, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x332998 | 26 |
| expr_53 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3329a8 | 27 |
| expr_55 | ExprNode | (ram, 0x9be80e, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x3329c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000022, 8), (unique, 0x1000003a, 8), (u... | — | — |
| stmt_58 | StmtNode | return | 0x3329c0 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3329c0 | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a0, 8) (ram, 0x9be7a0, 8), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3329c0 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7a0, 8) (ram, 0x9be7a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3329c0 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3329c0 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3329c0 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3329c0 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3329c0 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7b8, 8) (ram, 0x9be7b8, 8), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3329c0 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7b8, 8) (ram, 0x9be7b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3329c0 | 38 |
| expr_77 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3329c0 | 39 |
| expr_79 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3329c0 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7f4, 2) (ram, 0x9be7f4, 2), (const, 0x4e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3329c0 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7f4, 2) (ram, 0x9be7f4, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x3329c0 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7f8, 8) (ram, 0x9be7f8, 8), (const, 0x4e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3329c0 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7f8, 8) (ram, 0x9be7f8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3329c0 | 44 |
| expr_89 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3329c0 | 45 |
| expr_91 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3329c0 | 46 |
| expr_93 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3329c0 | 47 |
| expr_95 | ExprNode | (ram, 0x9be80d, 1) (ram, 0x9be80d, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3329c0 | 48 |
| expr_97 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x4e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3329c0 | 49 |
| expr_99 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3329c0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x457c60, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3329c0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3329c0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332980 | (ram, 0x9be7ed, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7ed, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x332984 | (ram, 0x9be7a8, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7a8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x332984 | (ram, 0x9be7b8, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7b8, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x332984 | (ram, 0x9be7b0, 8) = copy((const, 0x0, 8)) | (ram, 0x9be7b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x332984 | (ram, 0x9be7a0, 8) = piece((ram, 0x9be7a4, 4), (ram, 0x9be7a0, 4)) | (ram, 0x9be7a0, 8) | (ram, 0x9be7a4, 4), (ram, 0x9be7a0, 4) | inferred |
| 5 | 0x332984 | (ram, 0x9be7a0, 4) = copy((const, 0x0, 4)) | (ram, 0x9be7a0, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x332984 | (ram, 0x9be7a4, 4) = copy((const, 0x0, 4)) | (ram, 0x9be7a4, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x332988 | (ram, 0x9be7f8, 8) = piece((ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 8) | (ram, 0x9be7fc, 4), (ram, 0x9be7f8, 4) | inferred |
| 8 | 0x332988 | (ram, 0x9be7f8, 4) = copy((const, 0x44898000, 4)) | (ram, 0x9be7f8, 4) | (const, 0x44898000, 4) | inferred |
| 9 | 0x332988 | (ram, 0x9be7fc, 4) = copy((const, 0x43a00000, 4)) | (ram, 0x9be7fc, 4) | (const, 0x43a00000, 4) | inferred |
| 10 | 0x33298c | (ram, 0x9be800, 4) = copy((const, 0x43600000, 4)) | (ram, 0x9be800, 4) | (const, 0x43600000, 4) | inferred |
| 11 | 0x332990 | (ram, 0x9be80d, 1) = copy((const, 0x0, 1)) | (ram, 0x9be80d, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x332994 | (ram, 0x9be7f4, 2) = piece((ram, 0x9be7f5, 1), (ram, 0x9be7f4, 1)) | (ram, 0x9be7f4, 2) | (ram, 0x9be7f5, 1), (ram, 0x9be7f4, 1) | inferred |
| 13 | 0x332994 | (ram, 0x9be7f4, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7f4, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x332994 | (ram, 0x9be7f5, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7f5, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x332998 | (ram, 0x323f90, 8)((unique, 0x10000032, 8)) |  | (ram, 0x323f90, 8), (unique, 0x10000032, 8) | inferred |
| 16 | 0x332998 | (ram, 0x9be7a0, 8) = indirect((ram, 0x9be7a0, 8), (const, 0x34, 4)) | (ram, 0x9be7a0, 8) | (ram, 0x9be7a0, 8), (const, 0x34, 4) | inferred |
| 17 | 0x332998 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x34, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x34, 4) | inferred |
| 18 | 0x332998 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x34, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x34, 4) | inferred |
| 19 | 0x332998 | (ram, 0x9be7b8, 8) = indirect((ram, 0x9be7b8, 8), (const, 0x34, 4)) | (ram, 0x9be7b8, 8) | (ram, 0x9be7b8, 8), (const, 0x34, 4) | inferred |
| 20 | 0x332998 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x34, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x34, 4) | inferred |
| 21 | 0x332998 | (ram, 0x9be7f4, 2) = indirect((ram, 0x9be7f4, 2), (const, 0x34, 4)) | (ram, 0x9be7f4, 2) | (ram, 0x9be7f4, 2), (const, 0x34, 4) | inferred |
| 22 | 0x332998 | (ram, 0x9be7f8, 8) = indirect((ram, 0x9be7f8, 8), (const, 0x34, 4)) | (ram, 0x9be7f8, 8) | (ram, 0x9be7f8, 8), (const, 0x34, 4) | inferred |
| 23 | 0x332998 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x34, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x34, 4) | inferred |
| 24 | 0x332998 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x34, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x34, 4) | inferred |
| 25 | 0x332998 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x34, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x34, 4) | inferred |
| 26 | 0x332998 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 27 | 0x3329a8 | (ram, 0x9be80e, 1) = copy((const, 0x1, 1)) | (ram, 0x9be80e, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x3329c0 | (ram, 0x326810, 8)((unique, 0x10000022, 8), (unique, 0x1000003a, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000022, 8), (unique, 0x1000003a, 8... | inferred |
| 29 | 0x3329c0 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x3329c0 | (ram, 0x9be7a0, 8) = indirect((ram, 0x9be7a0, 8), (const, 0x4e, 4)) | (ram, 0x9be7a0, 8) | (ram, 0x9be7a0, 8), (const, 0x4e, 4) | inferred |
| 31 | 0x3329c0 | (ram, 0x9be7a0, 8) = copy((ram, 0x9be7a0, 8)) | (ram, 0x9be7a0, 8) | (ram, 0x9be7a0, 8) | inferred |
| 32 | 0x3329c0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4e, 4) | inferred |
| 33 | 0x3329c0 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 34 | 0x3329c0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x4e, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x4e, 4) | inferred |
| 35 | 0x3329c0 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 36 | 0x3329c0 | (ram, 0x9be7b8, 8) = indirect((ram, 0x9be7b8, 8), (const, 0x4e, 4)) | (ram, 0x9be7b8, 8) | (ram, 0x9be7b8, 8), (const, 0x4e, 4) | inferred |
| 37 | 0x3329c0 | (ram, 0x9be7b8, 8) = copy((ram, 0x9be7b8, 8)) | (ram, 0x9be7b8, 8) | (ram, 0x9be7b8, 8) | inferred |
| 38 | 0x3329c0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x4e, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x4e, 4) | inferred |
| 39 | 0x3329c0 | (ram, 0x9be7ed, 1) = copy((ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1) | inferred |
| 40 | 0x3329c0 | (ram, 0x9be7f4, 2) = indirect((ram, 0x9be7f4, 2), (const, 0x4e, 4)) | (ram, 0x9be7f4, 2) | (ram, 0x9be7f4, 2), (const, 0x4e, 4) | inferred |
| 41 | 0x3329c0 | (ram, 0x9be7f4, 2) = copy((ram, 0x9be7f4, 2)) | (ram, 0x9be7f4, 2) | (ram, 0x9be7f4, 2) | inferred |
| 42 | 0x3329c0 | (ram, 0x9be7f8, 8) = indirect((ram, 0x9be7f8, 8), (const, 0x4e, 4)) | (ram, 0x9be7f8, 8) | (ram, 0x9be7f8, 8), (const, 0x4e, 4) | inferred |
| 43 | 0x3329c0 | (ram, 0x9be7f8, 8) = copy((ram, 0x9be7f8, 8)) | (ram, 0x9be7f8, 8) | (ram, 0x9be7f8, 8) | inferred |
| 44 | 0x3329c0 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x4e, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x4e, 4) | inferred |
| 45 | 0x3329c0 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 46 | 0x3329c0 | (ram, 0x9be80d, 1) = indirect((ram, 0x9be80d, 1), (const, 0x4e, 4)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1), (const, 0x4e, 4) | inferred |
| 47 | 0x3329c0 | (ram, 0x9be80d, 1) = copy((ram, 0x9be80d, 1)) | (ram, 0x9be80d, 1) | (ram, 0x9be80d, 1) | inferred |
| 48 | 0x3329c0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x4e, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x4e, 4) | inferred |
| 49 | 0x3329c0 | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 50 | 0x3329c0 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x457c60, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x457c60, 8) | inferred |
| 51 | 0x3329c0 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 52 | 0x3329c0 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332954\n0x3329c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332954 | 0x3329c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332954\n0x3329c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332954 | 0x3329c3 | 28 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323f90, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_MobileMenu_cpp["_GLOBAL__sub_I_MobileMenu.cpp"]
    InitGameVars_callee["InitGameVars"]
    _GLOBAL__sub_I_MobileMenu_cpp -->|"call"| InitGameVars_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_MobileMenu_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitGameVars` | `MobileMenu` | `0x323f90` | `0x332998` | No | Yes | InitGameVars |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x3329c0` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x9219d8` | — | — | DATA | No | Yes |
| `0x8667a0` | — | — | INDIRECTION | No | Yes |
| `0x8a9238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_MobileMenu.cpp | — | WRITE | Yes | Yes |
