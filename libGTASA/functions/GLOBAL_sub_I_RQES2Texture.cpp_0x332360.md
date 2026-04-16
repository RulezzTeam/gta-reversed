# Function: `_GLOBAL__sub_I_RQES2Texture.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x332360` |
| **Signature** | `void _GLOBAL__sub_I_RQES2Texture.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x332360` .. `0x3323ab` |

## Function Metadata

**Comment:**

DWARF DIE: b8cdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x332360
 * Signature: void _GLOBAL__sub_I_RQES2Texture.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: b8cdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_RQES2Texture_cpp(void)

{
  undefined1[16] auVar1 [16];
  
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void ES2TextureContainer(ES2TextureContainer * this)
                       Begin: inline void ES2ResourceContainer(ES2ResourceContainer * this, uint
                       maxSize) */
  es2TexPool.super_ES2ResourceContainer.availableResources.dataPtr = (ES2Resource *)0x0;
  es2TexPool.super_ES2ResourceContainer.maxUnusedSize = 0;
  es2TexPool.super_ES2ResourceContainer.curSize = 0;
  es2TexPool.super_ES2ResourceContainer._vptr_ES2ResourceContainer =
       (_func_int **)&PTR_DeleteResource_009221c0;
  es2TexPool.super_ES2ResourceContainer.availableResources.numAlloced = 0;
  es2TexPool.super_ES2ResourceContainer.availableResources.numEntries = 0;
  __cxa_atexit(ES2ResourceContainer::~ES2ResourceContainer,&es2TexPool,&__dso_handle);
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  auVar1 = NEON_fmov(0xbf800000,4);
  curClearColor.field_0._8_8_ = auVar1._8_8_;
  curClearColor.field_0._0_8_ = auVar1._0_8_;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332380` | **COPY** | `(ram, 0x99a1d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x332380` | **PIECE** | `(ram, 0x99a1d8, 8)` | `(ram, 0x99a1dc, 4), (ram, 0x99a1d8, 4)` | Concatenate two values into a larger one |
| 2 | `0x332380` | **COPY** | `(ram, 0x99a1d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x332380` | **COPY** | `(ram, 0x99a1dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x332388` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x9221c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x332388` | **PIECE** | `(ram, 0x99a1c8, 8)` | `(ram, 0x99a1cc, 4), (ram, 0x99a1c8, 4)` | Concatenate two values into a larger one |
| 6 | `0x332388` | **COPY** | `(ram, 0x99a1c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x332388` | **COPY** | `(ram, 0x99a1cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x332388` | **CAST** | `(ram, 0x99a1c0, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 9 | `0x332394` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8),...` | Direct function call |
| 10 | `0x332394` | **INDIRECT** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x332394` | **INDIRECT** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x332394` | **INDIRECT** | `(ram, 0x99a1c0, 8)` | `(ram, 0x99a1c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x332394` | **INDIRECT** | `(ram, 0x99a1c8, 8)` | `(ram, 0x99a1c8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x332394` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x332394` | **INDIRECT** | `(ram, 0x99a1d8, 8)` | `(ram, 0x99a1d8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x332394` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x366998, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x332394` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x332394` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x99a1c0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x33239c` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0xbf800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x3323a0` | **COPY** | `(ram, 0x99a208, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 21 | `0x3323a0` | **COPY** | `(ram, 0x99a200, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 22 | `0x3323a0` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x3323a0` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x3323a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x3323a8` | **COPY** | `(ram, 0x99a200, 8)` | `(ram, 0x99a200, 8)` | Direct copy/assignment of a value |
| 26 | `0x3323a8` | **COPY** | `(ram, 0x99a208, 8)` | `(ram, 0x99a208, 8)` | Direct copy/assignment of a value |
| 27 | `0x3323a8` | **COPY** | `(ram, 0x99a1c0, 8)` | `(ram, 0x99a1c0, 8)` | Direct copy/assignment of a value |
| 28 | `0x3323a8` | **COPY** | `(ram, 0x99a1c8, 8)` | `(ram, 0x99a1c8, 8)` | Direct copy/assignment of a value |
| 29 | `0x3323a8` | **COPY** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8)` | Direct copy/assignment of a value |
| 30 | `0x3323a8` | **COPY** | `(ram, 0x99a1d8, 8)` | `(ram, 0x99a1d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar1 | (register, 0x5000, 16) | ? | — | 52 | 80 | 28 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x332360 | — |
| stmt_0 | StmtNode | assignment | 0x332380 | 0 |
| expr_1 | ExprNode | (ram, 0x99a1d0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x332380 | 1 |
| expr_3 | ExprNode | (ram, 0x99a1d8, 8) (ram, 0x99a1dc, 4), (ram, 0x99a1d8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x332380 | 2 |
| expr_5 | ExprNode | (ram, 0x99a1d8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x332380 | 3 |
| expr_7 | ExprNode | (ram, 0x99a1dc, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x332388 | 4 |
| expr_9 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x9221c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x332388 | 5 |
| expr_11 | ExprNode | (ram, 0x99a1c8, 8) (ram, 0x99a1cc, 4), (ram, 0x99a1c8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x332388 | 6 |
| expr_13 | ExprNode | (ram, 0x99a1c8, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x332388 | 7 |
| expr_15 | ExprNode | (ram, 0x99a1cc, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x332388 | 8 |
| expr_17 | ExprNode | (ram, 0x99a1c0, 8) (unique, 0x10000029, 8) | — | — |
| stmt_18 | StmtNode | call | 0x332394 | 9 |
| expr_19 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8), (u... | — | — |
| stmt_20 | StmtNode | assignment | 0x332394 | 10 |
| expr_21 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x332394 | 11 |
| expr_23 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x332394 | 12 |
| expr_25 | ExprNode | (ram, 0x99a1c0, 8) (ram, 0x99a1c0, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x332394 | 13 |
| expr_27 | ExprNode | (ram, 0x99a1c8, 8) (ram, 0x99a1c8, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x332394 | 14 |
| expr_29 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x332394 | 15 |
| expr_31 | ExprNode | (ram, 0x99a1d8, 8) (ram, 0x99a1d8, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x332394 | 16 |
| expr_33 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x366998, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x332394 | 17 |
| expr_35 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x332394 | 18 |
| expr_37 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x99a1c0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x33239c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0xbf800000, 4), (const, 0x4, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3323a0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a208, 8) (register, 0x5008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3323a0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a200, 8) (register, 0x5000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3323a0 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3323a0 | 23 |
| expr_47 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | return | 0x3323a8 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3323a8 | 25 |
| expr_51 | ExprNode | (ram, 0x99a200, 8) (ram, 0x99a200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3323a8 | 26 |
| expr_53 | ExprNode | (ram, 0x99a208, 8) (ram, 0x99a208, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3323a8 | 27 |
| expr_55 | ExprNode | (ram, 0x99a1c0, 8) (ram, 0x99a1c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3323a8 | 28 |
| expr_57 | ExprNode | (ram, 0x99a1c8, 8) (ram, 0x99a1c8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3323a8 | 29 |
| expr_59 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3323a8 | 30 |
| expr_61 | ExprNode | (ram, 0x99a1d8, 8) (ram, 0x99a1d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332380 | (ram, 0x99a1d0, 8) = copy((const, 0x0, 8)) | (ram, 0x99a1d0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x332380 | (ram, 0x99a1d8, 8) = piece((ram, 0x99a1dc, 4), (ram, 0x99a1d8, 4)) | (ram, 0x99a1d8, 8) | (ram, 0x99a1dc, 4), (ram, 0x99a1d8, 4) | inferred |
| 2 | 0x332380 | (ram, 0x99a1d8, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1d8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x332380 | (ram, 0x99a1dc, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1dc, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x332388 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x9221c0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x9221c0, 8) | inferred |
| 5 | 0x332388 | (ram, 0x99a1c8, 8) = piece((ram, 0x99a1cc, 4), (ram, 0x99a1c8, 4)) | (ram, 0x99a1c8, 8) | (ram, 0x99a1cc, 4), (ram, 0x99a1c8, 4) | inferred |
| 6 | 0x332388 | (ram, 0x99a1c8, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1c8, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x332388 | (ram, 0x99a1cc, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1cc, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x332388 | (ram, 0x99a1c0, 8) = cast((unique, 0x10000029, 8)) | (ram, 0x99a1c0, 8) | (unique, 0x10000029, 8) | inferred |
| 9 | 0x332394 | (ram, 0x326810, 8)((unique, 0x10000011, 8), (unique, 0x10000021, 8), (unique, 0x10000019, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000011, 8), (unique, 0x10000021, 8... | inferred |
| 10 | 0x332394 | (ram, 0x99a200, 8) = indirect((ram, 0x99a200, 8), (const, 0x2f, 4)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8), (const, 0x2f, 4) | inferred |
| 11 | 0x332394 | (ram, 0x99a208, 8) = indirect((ram, 0x99a208, 8), (const, 0x2f, 4)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x332394 | (ram, 0x99a1c0, 8) = indirect((ram, 0x99a1c0, 8), (const, 0x2f, 4)) | (ram, 0x99a1c0, 8) | (ram, 0x99a1c0, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x332394 | (ram, 0x99a1c8, 8) = indirect((ram, 0x99a1c8, 8), (const, 0x2f, 4)) | (ram, 0x99a1c8, 8) | (ram, 0x99a1c8, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x332394 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0x2f, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0x2f, 4) | inferred |
| 15 | 0x332394 | (ram, 0x99a1d8, 8) = indirect((ram, 0x99a1d8, 8), (const, 0x2f, 4)) | (ram, 0x99a1d8, 8) | (ram, 0x99a1d8, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x332394 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x366998, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x366998, 8) | inferred |
| 17 | 0x332394 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 18 | 0x332394 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x99a1c0, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x99a1c0, 8) | inferred |
| 19 | 0x33239c | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0xbf800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0xbf800000, 4), (const, 0x4, 1) | inferred |
| 20 | 0x3323a0 | (ram, 0x99a208, 8) = copy((register, 0x5008, 8)) | (ram, 0x99a208, 8) | (register, 0x5008, 8) | inferred |
| 21 | 0x3323a0 | (ram, 0x99a200, 8) = copy((register, 0x5000, 8)) | (ram, 0x99a200, 8) | (register, 0x5000, 8) | inferred |
| 22 | 0x3323a0 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 23 | 0x3323a0 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 24 | 0x3323a8 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x3323a8 | (ram, 0x99a200, 8) = copy((ram, 0x99a200, 8)) | (ram, 0x99a200, 8) | (ram, 0x99a200, 8) | inferred |
| 26 | 0x3323a8 | (ram, 0x99a208, 8) = copy((ram, 0x99a208, 8)) | (ram, 0x99a208, 8) | (ram, 0x99a208, 8) | inferred |
| 27 | 0x3323a8 | (ram, 0x99a1c0, 8) = copy((ram, 0x99a1c0, 8)) | (ram, 0x99a1c0, 8) | (ram, 0x99a1c0, 8) | inferred |
| 28 | 0x3323a8 | (ram, 0x99a1c8, 8) = copy((ram, 0x99a1c8, 8)) | (ram, 0x99a1c8, 8) | (ram, 0x99a1c8, 8) | inferred |
| 29 | 0x3323a8 | (ram, 0x99a1d0, 8) = copy((ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8) | inferred |
| 30 | 0x3323a8 | (ram, 0x99a1d8, 8) = copy((ram, 0x99a1d8, 8)) | (ram, 0x99a1d8, 8) | (ram, 0x99a1d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332360\n0x3323a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x332360 | 0x3323a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x332360\n0x3323ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x332360 | 0x3323ab | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (const, 0xae, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_RQES2Texture_cpp["_GLOBAL__sub_I_RQES2Texture.cpp"]
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_RQES2Texture_cpp -->|"call"| __cxa_atexit_callee
    None_callee[""]
    _GLOBAL__sub_I_RQES2Texture_cpp -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x332394` | No | Yes | __cxa_atexit |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x33239c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921988` | — | — | DATA | No | Yes |
| `0x866748` | — | — | INDIRECTION | No | Yes |
| `0x88e120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _GLOBAL__sub_I_RQES2Texture.cpp | — | WRITE | Yes | Yes |
