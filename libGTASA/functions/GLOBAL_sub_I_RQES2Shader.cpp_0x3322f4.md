# Function: `_GLOBAL__sub_I_RQES2Shader.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3322f4` |
| **Signature** | `void _GLOBAL__sub_I_RQES2Shader.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3322f4` .. `0x33235f` |

## Function Metadata

**Comment:**

DWARF DIE: ad20c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3322f4
 * Signature: void _GLOBAL__sub_I_RQES2Shader.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 * TYPE: undefined1[16] | undefined1[16
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DWARF DIE: ad20c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_RQES2Shader_cpp(void)

{
  undefined1[16] auVar1 [16];
  
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void ES2AttributeVectorBinding(ES2AttributeVectorBinding *
                       this) */
                    /* Begin: inline void __cxx_global_var_init.1(void)
                       Begin: inline void TDBArray(TDBArray<RQCompiledShader> * this) */
                    /* Begin: inline void RQVector(RQVector * this, float withX, float withY, float
                       withZ, float withW) */
  auVar1 = NEON_fmov(0x3f800000,4);
  ES2Shader::aBindings[0].isDirty = true;
  ES2Shader::aBindings[0].value.field_0._8_8_ = auVar1._8_8_;
  ES2Shader::aBindings[0].value.field_0._0_8_ = auVar1._0_8_;
  pixelShaders.numAlloced = 0;
  pixelShaders.numEntries = 0;
  pixelShaders.dataPtr = (RQCompiledShader *)0x0;
  __cxa_atexit(TDBArray<RQCompiledShader>::~TDBArray,&pixelShaders,&__dso_handle);
  vertexShaders.numAlloced = 0;
  vertexShaders.numEntries = 0;
                    /* Begin: inline void __cxx_global_var_init.2(void)
                       Begin: inline void TDBArray(TDBArray<RQCompiledShader> * this) */
  vertexShaders.dataPtr = (RQCompiledShader *)0x0;
  __cxa_atexit(TDBArray<RQCompiledShader>::~TDBArray,&vertexShaders,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x332314` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x332318` | **COPY** | `(ram, 0x996158, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x33231c` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x33231c` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x332320` | **COPY** | `(ram, 0x996178, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x332320` | **PIECE** | `(ram, 0x996170, 8)` | `(ram, 0x996174, 4), (ram, 0x996170, 4)` | Concatenate two values into a larger one |
| 6 | `0x332320` | **COPY** | `(ram, 0x996170, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x332320` | **COPY** | `(ram, 0x996174, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x33233c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8),...` | Direct function call |
| 9 | `0x33233c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x33233c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(register, 0x5000, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x33233c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(register, 0x5008, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x33233c` | **INDIRECT** | `(ram, 0x996170, 8)` | `(ram, 0x996170, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x33233c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x33233c` | **INDIRECT** | `(ram, 0x996180, 8)` | `(ram, 0x996180, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x33233c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x33233c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x363144, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33233c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x33233c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x996170, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x332350` | **COPY** | `(ram, 0x996188, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x332350` | **PIECE** | `(ram, 0x996180, 8)` | `(ram, 0x996184, 4), (ram, 0x996180, 4)` | Concatenate two values into a larger one |
| 21 | `0x332350` | **COPY** | `(ram, 0x996180, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x332350` | **COPY** | `(ram, 0x996184, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x33235c` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000022, 8), (unique, 0x10000042, 8),...` | Direct function call |
| 24 | `0x33235c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x33235c` | **INDIRECT** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x33235c` | **COPY** | `(ram, 0x996158, 1)` | `(ram, 0x996158, 1)` | Direct copy/assignment of a value |
| 27 | `0x33235c` | **INDIRECT** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x33235c` | **COPY** | `(ram, 0x99615c, 8)` | `(ram, 0x99615c, 8)` | Direct copy/assignment of a value |
| 29 | `0x33235c` | **INDIRECT** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x33235c` | **COPY** | `(ram, 0x996164, 8)` | `(ram, 0x996164, 8)` | Direct copy/assignment of a value |
| 31 | `0x33235c` | **INDIRECT** | `(ram, 0x996170, 8)` | `(ram, 0x996170, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x33235c` | **COPY** | `(ram, 0x996170, 8)` | `(ram, 0x996170, 8)` | Direct copy/assignment of a value |
| 33 | `0x33235c` | **INDIRECT** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x33235c` | **COPY** | `(ram, 0x996178, 8)` | `(ram, 0x996178, 8)` | Direct copy/assignment of a value |
| 35 | `0x33235c` | **INDIRECT** | `(ram, 0x996180, 8)` | `(ram, 0x996180, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x33235c` | **COPY** | `(ram, 0x996180, 8)` | `(ram, 0x996180, 8)` | Direct copy/assignment of a value |
| 37 | `0x33235c` | **INDIRECT** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x33235c` | **COPY** | `(ram, 0x996188, 8)` | `(ram, 0x996188, 8)` | Direct copy/assignment of a value |
| 39 | `0x33235c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x363144, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x33235c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x33235c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x996180, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| auVar1 | (register, 0x5000, 16) | ? | — | 29 | 115 | 86 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3322f4 | — |
| stmt_0 | StmtNode | call | 0x332314 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x332318 | 1 |
| expr_3 | ExprNode | (ram, 0x996158, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33231c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33231c | 3 |
| expr_7 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x332320 | 4 |
| expr_9 | ExprNode | (ram, 0x996178, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x332320 | 5 |
| expr_11 | ExprNode | (ram, 0x996170, 8) (ram, 0x996174, 4), (ram, 0x996170, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x332320 | 6 |
| expr_13 | ExprNode | (ram, 0x996170, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x332320 | 7 |
| expr_15 | ExprNode | (ram, 0x996174, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x33233c | 8 |
| expr_17 | ExprNode | None (ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8), (u... | — | — |
| stmt_18 | StmtNode | assignment | 0x33233c | 9 |
| expr_19 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x39, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x33233c | 10 |
| expr_21 | ExprNode | (ram, 0x99615c, 8) (register, 0x5000, 8), (const, 0x39, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33233c | 11 |
| expr_23 | ExprNode | (ram, 0x996164, 8) (register, 0x5008, 8), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33233c | 12 |
| expr_25 | ExprNode | (ram, 0x996170, 8) (ram, 0x996170, 8), (const, 0x39, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x33233c | 13 |
| expr_27 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33233c | 14 |
| expr_29 | ExprNode | (ram, 0x996180, 8) (ram, 0x996180, 8), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33233c | 15 |
| expr_31 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x39, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33233c | 16 |
| expr_33 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x363144, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33233c | 17 |
| expr_35 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x33233c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x996170, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x332350 | 19 |
| expr_39 | ExprNode | (ram, 0x996188, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x332350 | 20 |
| expr_41 | ExprNode | (ram, 0x996180, 8) (ram, 0x996184, 4), (ram, 0x996180, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x332350 | 21 |
| expr_43 | ExprNode | (ram, 0x996180, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x332350 | 22 |
| expr_45 | ExprNode | (ram, 0x996184, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x33235c | 23 |
| expr_47 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000022, 8), (unique, 0x10000042, 8), (u... | — | — |
| stmt_48 | StmtNode | return | 0x33235c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33235c | 25 |
| expr_51 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33235c | 26 |
| expr_53 | ExprNode | (ram, 0x996158, 1) (ram, 0x996158, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x33235c | 27 |
| expr_55 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x33235c | 28 |
| expr_57 | ExprNode | (ram, 0x99615c, 8) (ram, 0x99615c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33235c | 29 |
| expr_59 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33235c | 30 |
| expr_61 | ExprNode | (ram, 0x996164, 8) (ram, 0x996164, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33235c | 31 |
| expr_63 | ExprNode | (ram, 0x996170, 8) (ram, 0x996170, 8), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x33235c | 32 |
| expr_65 | ExprNode | (ram, 0x996170, 8) (ram, 0x996170, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33235c | 33 |
| expr_67 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33235c | 34 |
| expr_69 | ExprNode | (ram, 0x996178, 8) (ram, 0x996178, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33235c | 35 |
| expr_71 | ExprNode | (ram, 0x996180, 8) (ram, 0x996180, 8), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x33235c | 36 |
| expr_73 | ExprNode | (ram, 0x996180, 8) (ram, 0x996180, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33235c | 37 |
| expr_75 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33235c | 38 |
| expr_77 | ExprNode | (ram, 0x996188, 8) (ram, 0x996188, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33235c | 39 |
| expr_79 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x363144, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33235c | 40 |
| expr_81 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33235c | 41 |
| expr_83 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x996180, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x332314 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 1 | 0x332318 | (ram, 0x996158, 1) = copy((const, 0x1, 1)) | (ram, 0x996158, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x33231c | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 3 | 0x33231c | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 4 | 0x332320 | (ram, 0x996178, 8) = copy((const, 0x0, 8)) | (ram, 0x996178, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x332320 | (ram, 0x996170, 8) = piece((ram, 0x996174, 4), (ram, 0x996170, 4)) | (ram, 0x996170, 8) | (ram, 0x996174, 4), (ram, 0x996170, 4) | inferred |
| 6 | 0x332320 | (ram, 0x996170, 4) = copy((const, 0x0, 4)) | (ram, 0x996170, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x332320 | (ram, 0x996174, 4) = copy((const, 0x0, 4)) | (ram, 0x996174, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x33233c | (ram, 0x326810, 8)((unique, 0x1000001a, 8), (unique, 0x1000003a, 8), (unique, 0x1000002a, 8)) |  | (ram, 0x326810, 8), (unique, 0x1000001a, 8), (unique, 0x1000003a, 8... | inferred |
| 9 | 0x33233c | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x39, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x39, 4) | inferred |
| 10 | 0x33233c | (ram, 0x99615c, 8) = indirect((register, 0x5000, 8), (const, 0x39, 4)) | (ram, 0x99615c, 8) | (register, 0x5000, 8), (const, 0x39, 4) | inferred |
| 11 | 0x33233c | (ram, 0x996164, 8) = indirect((register, 0x5008, 8), (const, 0x39, 4)) | (ram, 0x996164, 8) | (register, 0x5008, 8), (const, 0x39, 4) | inferred |
| 12 | 0x33233c | (ram, 0x996170, 8) = indirect((ram, 0x996170, 8), (const, 0x39, 4)) | (ram, 0x996170, 8) | (ram, 0x996170, 8), (const, 0x39, 4) | inferred |
| 13 | 0x33233c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x39, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x39, 4) | inferred |
| 14 | 0x33233c | (ram, 0x996180, 8) = indirect((ram, 0x996180, 8), (const, 0x39, 4)) | (ram, 0x996180, 8) | (ram, 0x996180, 8), (const, 0x39, 4) | inferred |
| 15 | 0x33233c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x39, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x39, 4) | inferred |
| 16 | 0x33233c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x363144, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x363144, 8) | inferred |
| 17 | 0x33233c | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 18 | 0x33233c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x996170, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x996170, 8) | inferred |
| 19 | 0x332350 | (ram, 0x996188, 8) = copy((const, 0x0, 8)) | (ram, 0x996188, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x332350 | (ram, 0x996180, 8) = piece((ram, 0x996184, 4), (ram, 0x996180, 4)) | (ram, 0x996180, 8) | (ram, 0x996184, 4), (ram, 0x996180, 4) | inferred |
| 21 | 0x332350 | (ram, 0x996180, 4) = copy((const, 0x0, 4)) | (ram, 0x996180, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x332350 | (ram, 0x996184, 4) = copy((const, 0x0, 4)) | (ram, 0x996184, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x33235c | (ram, 0x326810, 8)((unique, 0x10000022, 8), (unique, 0x10000042, 8), (unique, 0x10000032, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000022, 8), (unique, 0x10000042, 8... | inferred |
| 24 | 0x33235c | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x33235c | (ram, 0x996158, 1) = indirect((ram, 0x996158, 1), (const, 0x54, 4)) | (ram, 0x996158, 1) | (ram, 0x996158, 1), (const, 0x54, 4) | inferred |
| 26 | 0x33235c | (ram, 0x996158, 1) = copy((ram, 0x996158, 1)) | (ram, 0x996158, 1) | (ram, 0x996158, 1) | inferred |
| 27 | 0x33235c | (ram, 0x99615c, 8) = indirect((ram, 0x99615c, 8), (const, 0x54, 4)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8), (const, 0x54, 4) | inferred |
| 28 | 0x33235c | (ram, 0x99615c, 8) = copy((ram, 0x99615c, 8)) | (ram, 0x99615c, 8) | (ram, 0x99615c, 8) | inferred |
| 29 | 0x33235c | (ram, 0x996164, 8) = indirect((ram, 0x996164, 8), (const, 0x54, 4)) | (ram, 0x996164, 8) | (ram, 0x996164, 8), (const, 0x54, 4) | inferred |
| 30 | 0x33235c | (ram, 0x996164, 8) = copy((ram, 0x996164, 8)) | (ram, 0x996164, 8) | (ram, 0x996164, 8) | inferred |
| 31 | 0x33235c | (ram, 0x996170, 8) = indirect((ram, 0x996170, 8), (const, 0x54, 4)) | (ram, 0x996170, 8) | (ram, 0x996170, 8), (const, 0x54, 4) | inferred |
| 32 | 0x33235c | (ram, 0x996170, 8) = copy((ram, 0x996170, 8)) | (ram, 0x996170, 8) | (ram, 0x996170, 8) | inferred |
| 33 | 0x33235c | (ram, 0x996178, 8) = indirect((ram, 0x996178, 8), (const, 0x54, 4)) | (ram, 0x996178, 8) | (ram, 0x996178, 8), (const, 0x54, 4) | inferred |
| 34 | 0x33235c | (ram, 0x996178, 8) = copy((ram, 0x996178, 8)) | (ram, 0x996178, 8) | (ram, 0x996178, 8) | inferred |
| 35 | 0x33235c | (ram, 0x996180, 8) = indirect((ram, 0x996180, 8), (const, 0x54, 4)) | (ram, 0x996180, 8) | (ram, 0x996180, 8), (const, 0x54, 4) | inferred |
| 36 | 0x33235c | (ram, 0x996180, 8) = copy((ram, 0x996180, 8)) | (ram, 0x996180, 8) | (ram, 0x996180, 8) | inferred |
| 37 | 0x33235c | (ram, 0x996188, 8) = indirect((ram, 0x996188, 8), (const, 0x54, 4)) | (ram, 0x996188, 8) | (ram, 0x996188, 8), (const, 0x54, 4) | inferred |
| 38 | 0x33235c | (ram, 0x996188, 8) = copy((ram, 0x996188, 8)) | (ram, 0x996188, 8) | (ram, 0x996188, 8) | inferred |
| 39 | 0x33235c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x363144, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x363144, 8) | inferred |
| 40 | 0x33235c | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 41 | 0x33235c | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x996180, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x996180, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3322f4\n0x33235c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3322f4 | 0x33235c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3322f4\n0x33235f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3322f4 | 0x33235f | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (ram, 0x326810, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_RQES2Shader_cpp["_GLOBAL__sub_I_RQES2Shader.cpp"]
    None_callee[""]
    _GLOBAL__sub_I_RQES2Shader_cpp -->|"call"| None_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_RQES2Shader_cpp -->|"call"| __cxa_atexit_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_RQES2Shader_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x332314` | No | No |  |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33233c` | No | Yes | __cxa_atexit |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x33235c` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921980` | — | — | DATA | No | Yes |
| `0x866740` | — | — | INDIRECTION | No | Yes |
| `0x88dab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_RQES2Shader.cpp | — | WRITE | Yes | Yes |
