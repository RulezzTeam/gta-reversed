# Function: `alc_audiotrack_deinit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x414200` |
| **Signature** | `void alc_audiotrack_deinit(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x414200` .. `0x41427b` |

## Function Metadata

**Comment:**

audiotrack.c:342
DWARF DIE: 2244b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x414200
 * Signature: void alc_audiotrack_deinit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetJavaVM @ 0x320470 | (global)
 * CALLEE: ? @ (ram, 0xe3de68, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: JavaVM * | JavaVM
 * TYPE: JavaVM.conflict * | JavaVM.conflict
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x9b4628 | env | read | type:../types_typedefs/JNIEnv.md | doc:../global_variables/env.md
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* audiotrack.c:342
   DWARF DIE: 2244b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alc_audiotrack_deinit(void)

{
  JavaVM *ppJVar1;
  JavaVM_conflict *pJVar2;
  
                    /* Unresolved local var: JavaVM * javaVM@[???] */
                    /* Begin: inline JavaVM * alcGetJavaVM(void) */
                    /* Begin: inline void OpenAL_Android_Init(void) */
                    /* Begin: inline jint android_JNI_OnLoad(JavaVM * vm, void * reserved) */
  if ((javaVM == (JavaVM *)0x0) &&
     (pJVar2 = GetJavaVM(), javaVM = (JavaVM *)pJVar2,
     apportableOpenALFuncs.alc_android_set_java_vm != (_func_void_JavaVM_ptr *)0x0)) {
    (*apportableOpenALFuncs.alc_android_set_java_vm)((JavaVM *)pJVar2);
    javaVM = (JavaVM *)pJVar2;
  }
  ppJVar1 = javaVM;
  (*(*env)->DeleteGlobalRef)(env,cAudioTrack);
  (*(*ppJVar1)->DetachCurrentThread)(ppJVar1);
  cAudioTrack = (jclass)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x414214` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b4620, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x414214` | **CBRANCH** | `` | `(ram, 0x414240, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x414214` | **COPY** | `(unique, 0x10000046, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 3 | `0x414218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320470, 8)` | Direct function call |
| 4 | `0x414218` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x414218` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x414218` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x414218` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x414230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x414230` | **CBRANCH** | `` | `(ram, 0x41423c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x414230` | **COPY** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000005e, 8)` | Direct copy/assignment of a value |
| 11 | `0x414230` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x414238` | **CALLIND** | `` | `(ram, 0xe3de68, 8), (unique, 0x10000066, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x414238` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(unique, 0x1000004e, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x414238` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x414238` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x414238` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x414238` | **COPY** | `(unique, 0x10000056, 8)` | `(unique, 0x1000006e, 8)` | Direct copy/assignment of a value |
| 18 | `0x414238` | **CAST** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x414238` | **CAST** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x414240` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(unique, 0x10000046, 8), (unique, 0x1000004e, 8), (unique, 0x10000056...` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x414240` | **MULTIEQUAL** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x414240` | **MULTIEQUAL** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x414240` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x414240` | **COPY** | `(unique, 0x10000036, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 25 | `0x414250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x9b4628, 8)` | Load value from memory address |
| 26 | `0x414254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x414254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x414258` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x414258` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x414258` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x414258` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x414258` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41425c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 34 | `0x414264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x414264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x414268` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000036, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x414268` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x414268` | **INDIRECT** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x414268` | **INDIRECT** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x414268` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x414270` | **COPY** | `(ram, 0x9b4630, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x414278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x414278` | **COPY** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 44 | `0x414278` | **COPY** | `(ram, 0x9b4628, 8)` | `(ram, 0x9b4628, 8)` | Direct copy/assignment of a value |
| 45 | `0x414278` | **COPY** | `(ram, 0x9b4630, 8)` | `(ram, 0x9b4630, 8)` | Direct copy/assignment of a value |
| 46 | `0x414278` | **COPY** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppJVar1 | (unique, 0x10000036, 8) | ? | — | 56 | 197 | 141 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 25 | 204 | 179 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x414200 | — |
| block_1 | BlockNode | B1 | 0x414218 | — |
| block_2 | BlockNode | B2 | 0x414234 | — |
| block_3 | BlockNode | B3 | 0x414240 | — |
| stmt_0 | StmtNode | assignment | 0x414214 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b4620, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x414214 | 1 |
| expr_3 | ExprNode | None (ram, 0x414240, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x414214 | 2 |
| expr_5 | ExprNode | (unique, 0x10000046, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_6 | StmtNode | call | 0x414218 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320470, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x414218 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x414218 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x414218 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x414218 | 7 |
| expr_15 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x19, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x414230 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de68, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x414230 | 9 |
| expr_19 | ExprNode | None (ram, 0x41423c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x414230 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x414230 | 11 |
| expr_23 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x414238 | 12 |
| expr_25 | ExprNode | None (ram, 0xe3de68, 8), (unique, 0x10000066, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x414238 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x1000004e, 8), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x414238 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x414238 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x414238 | 16 |
| expr_33 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x414238 | 17 |
| expr_35 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000006e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x414238 | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x414238 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x414240 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x10000046, 8), (unique, 0x1000004e, 8), (unique,... | — | — |
| stmt_42 | StmtNode | assignment | 0x414240 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x414240 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x414240 | 23 |
| expr_47 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x414240 | 24 |
| expr_49 | ExprNode | (unique, 0x10000036, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_50 | StmtNode | load | 0x414250 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0x9b4628, 8) | — | — |
| stmt_52 | StmtNode | load | 0x414254 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x414254 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x414258 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x414258 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x36, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x414258 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x36, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x414258 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x414258 | 32 |
| expr_65 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | load | 0x41425c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_68 | StmtNode | load | 0x414264 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x414264 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | call | 0x414268 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000036, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x414268 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x3e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x414268 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8), (const, 0x3e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x414268 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8), (const, 0x3e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x414268 | 40 |
| expr_81 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x3e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x414270 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4630, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | return | 0x414278 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x414278 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x414278 | 44 |
| expr_89 | ExprNode | (ram, 0x9b4628, 8) (ram, 0x9b4628, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x414278 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4630, 8) (ram, 0x9b4630, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x414278 | 46 |
| expr_93 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x414214 | (unique, 0x31400, 1) = int_equal((ram, 0x9b4620, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b4620, 8), (const, 0x0, 8) | inferred |
| 1 | 0x414214 | if ((unique, 0x31400, 1)) goto (ram, 0x414240, 1) |  | (ram, 0x414240, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x414214 | (unique, 0x10000046, 8) = copy((ram, 0x9b4620, 8)) | (unique, 0x10000046, 8) | (ram, 0x9b4620, 8) | inferred |
| 3 | 0x414218 | (register, 0x4000, 8) = (ram, 0x320470, 8)() | (register, 0x4000, 8) | (ram, 0x320470, 8) | inferred |
| 4 | 0x414218 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x19, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x19, 4) | inferred |
| 5 | 0x414218 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x19, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x19, 4) | inferred |
| 6 | 0x414218 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x19, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x19, 4) | inferred |
| 7 | 0x414218 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x19, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x19, 4) | inferred |
| 8 | 0x414230 | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de68, 8), (const, 0x0, 8) | inferred |
| 9 | 0x414230 | if ((unique, 0x31600, 1)) goto (ram, 0x41423c, 1) |  | (ram, 0x41423c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x414230 | (unique, 0x1000004e, 8) = copy((unique, 0x1000005e, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000005e, 8) | inferred |
| 11 | 0x414230 | (unique, 0x1000005e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x414238 | (ram, 0xe3de68, 8)((unique, 0x10000066, 8)) |  | (ram, 0xe3de68, 8), (unique, 0x10000066, 8) | inferred |
| 13 | 0x414238 | (ram, 0x9b4620, 8) = indirect((unique, 0x1000004e, 8), (const, 0x27, 4)) | (ram, 0x9b4620, 8) | (unique, 0x1000004e, 8), (const, 0x27, 4) | inferred |
| 14 | 0x414238 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x27, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x27, 4) | inferred |
| 15 | 0x414238 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x27, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x27, 4) | inferred |
| 16 | 0x414238 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x27, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x27, 4) | inferred |
| 17 | 0x414238 | (unique, 0x10000056, 8) = copy((unique, 0x1000006e, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000006e, 8) | inferred |
| 18 | 0x414238 | (unique, 0x10000066, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x414238 | (unique, 0x1000006e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x414240 | (ram, 0x9b4620, 8) = phi((unique, 0x10000046, 8), (unique, 0x1000004e, 8), (unique, 0x10000056, 8)) | (ram, 0x9b4620, 8) | (unique, 0x10000046, 8), (unique, 0x1000004e, 8), (unique, 0x100000... | inferred |
| 21 | 0x414240 | (ram, 0x9b4628, 8) = phi((ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (ram, 0x9b4628, 8), (ram, 0x9b4628, 8) | inferred |
| 22 | 0x414240 | (ram, 0x9b4630, 8) = phi((ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (ram, 0x9b4630, 8), (ram, 0x9b4630, 8) | inferred |
| 23 | 0x414240 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 24 | 0x414240 | (unique, 0x10000036, 8) = copy((ram, 0x9b4620, 8)) | (unique, 0x10000036, 8) | (ram, 0x9b4620, 8) | inferred |
| 25 | 0x414250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x9b4628, 8) | exact |
| 26 | 0x414254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x414254 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 28 | 0x414258 | (register, 0x4040, 8)((ram, 0x9b4628, 8), (ram, 0x9b4630, 8)) |  | (register, 0x4040, 8), (ram, 0x9b4628, 8), (ram, 0x9b4630, 8) | inferred |
| 29 | 0x414258 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x36, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x36, 4) | inferred |
| 30 | 0x414258 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x36, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x36, 4) | inferred |
| 31 | 0x414258 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x36, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x36, 4) | inferred |
| 32 | 0x414258 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x36, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x36, 4) | inferred |
| 33 | 0x41425c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 34 | 0x414264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x414264 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 36 | 0x414268 | (register, 0x4040, 8)((unique, 0x10000036, 8)) |  | (register, 0x4040, 8), (unique, 0x10000036, 8) | inferred |
| 37 | 0x414268 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x3e, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x3e, 4) | inferred |
| 38 | 0x414268 | (ram, 0x9b4628, 8) = indirect((ram, 0x9b4628, 8), (const, 0x3e, 4)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8), (const, 0x3e, 4) | inferred |
| 39 | 0x414268 | (ram, 0x9b4630, 8) = indirect((ram, 0x9b4630, 8), (const, 0x3e, 4)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8), (const, 0x3e, 4) | inferred |
| 40 | 0x414268 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x3e, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x3e, 4) | inferred |
| 41 | 0x414270 | (ram, 0x9b4630, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4630, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x414278 | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x414278 | (ram, 0x9b4620, 8) = copy((ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8) | inferred |
| 44 | 0x414278 | (ram, 0x9b4628, 8) = copy((ram, 0x9b4628, 8)) | (ram, 0x9b4628, 8) | (ram, 0x9b4628, 8) | inferred |
| 45 | 0x414278 | (ram, 0x9b4630, 8) = copy((ram, 0x9b4630, 8)) | (ram, 0x9b4630, 8) | (ram, 0x9b4630, 8) | inferred |
| 46 | 0x414278 | (ram, 0xe3de68, 8) = copy((ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x414200\n0x414214"]
    BB1["Block 1\n0x414218\n0x414230"]
    BB2["Block 2\n0x414234\n0x414238"]
    BB3["Block 3\n0x414240\n0x414278"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x414200 | 0x414214 | 0 | 2 |
| 1 | 0x414218 | 0x414230 | 1 | 2 |
| 2 | 0x414234 | 0x414238 | 1 | 1 |
| 3 | 0x414240 | 0x414278 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x414200\n0x414217"]
    BB1["Block 1\n0x414218\n0x414233"]
    BB2["Block 2\n0x414234\n0x41423b"]
    BB3["Block 3\n0x41423c\n0x41423f"]
    BB4["Block 4\n0x414240\n0x41427b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x414200 | 0x414217 | 6 |
| 1 | 0x414218 | 0x414233 | 7 |
| 2 | 0x414234 | 0x41423b | 2 |
| 3 | 0x41423c | 0x41423f | 1 |
| 4 | 0x414240 | 0x41427b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320470, 8) |
| call_arg | callee: (ram, 0xe3de68, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alc_audiotrack_deinit["alc_audiotrack_deinit"]
    alc_deinit_caller["alc_deinit"]
    alc_deinit_caller --> alc_audiotrack_deinit
    GetJavaVM_callee["GetJavaVM"]
    alc_audiotrack_deinit -->|"call"| GetJavaVM_callee
    None_callee[""]
    alc_audiotrack_deinit --->|"indirect"| None_callee
    None_callee[""]
    alc_audiotrack_deinit --->|"indirect"| None_callee
    None_callee[""]
    alc_audiotrack_deinit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alc_deinit` | `—` | `0x3f9618` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetJavaVM` | `—` | `0x320470` | `0x414218` | No | Yes | GetJavaVM |
| `(ram, 0xe3de68, 8)` | `—` | `(ram, 0xe3de68, 8)` | `0x414238` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x414258` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x414268` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `env` | `0x9b4628` | .bss | 25 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95da08` | — | — | DATA | No | Yes |
| `0x86ca20` | — | — | INDIRECTION | No | Yes |
| `0x89f8b0` | — | — | DATA | No | Yes |
| `0x3f9664` | alc_deinit | — | COMPUTED_CALL | Yes | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alc_audiotrack_deinit | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |
