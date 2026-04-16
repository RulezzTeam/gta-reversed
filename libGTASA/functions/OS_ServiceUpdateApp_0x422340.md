# Function: `OS_ServiceUpdateApp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422340` |
| **Signature** | `void OS_ServiceUpdateApp(char * appId)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x422340` .. `0x4223f3` |

## Function Metadata

**Comment:**

ANDService.cpp:26
DWARF DIE: 23e74d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422340
 * Signature: void OS_ServiceUpdateApp(char * appId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: long | long
 * TYPE: char * | char
 */

/* ANDService.cpp:26
   DWARF DIE: 23e74d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ServiceUpdateApp(char *appId)

{
  long lVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  char acStack_238 [512];
  long local_38;
  
                    /* Unresolved local var: char[512] urlBuff@[DW_OP_breg31(sp): +8] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  snprintf(acStack_238,0x200,"market://details?id=%s",appId);
                    /* Begin: inline void AND_OpenLink(char * link)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict linkname@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,acStack_238);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_OpenLink,p_Var2);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422354` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x422358` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x422358` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x422358` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 4 | `0x422368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x422378` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 6 | `0x422378` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x422378` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4048, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x422378` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x422378` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x83727a, 8)` | Direct copy/assignment of a value |
| 10 | `0x42237c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 11 | `0x42237c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42237c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42237c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x422384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 15 | `0x422384` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x422388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x42238c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x42238c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x422390` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x422390` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x422390` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x422390` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4223b4` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 24 | `0x4223b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4223b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4223b4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4223b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 28 | `0x4223b8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4223c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4223c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4223c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x4223c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4223c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4223c8` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4223c8` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x4223cc` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 37 | `0x4223cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x4223cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 39 | `0x4223d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 40 | `0x4223d8` | **CBRANCH** | `` | `(ram, 0x4223f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4223ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x4223ec` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 43 | `0x4223ec` | **COPY** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8)` | Direct copy/assignment of a value |
| 44 | `0x4223f0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 45 | `0x4223f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x4223f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4223f0` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 48 | `0x4223f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4223f0` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4223f0` | **COPY** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 53 | 310 | 257 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 68 | 313 | 245 |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 27 | 151 | 124 |
| local_38 | (register, 0x4048, 8) | ? | — | 28 | 254 | 226 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 254 | 255 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 255 | 256 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 256 | 257 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 257 | 258 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 99 | 259 | 160 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 259 | 259 | 0 |
| appId | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| appId | char * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422340 | — |
| block_1 | BlockNode | B1 | 0x4223f0 | — |
| block_2 | BlockNode | B2 | 0x4223dc | — |
| stmt_0 | StmtNode | call | 0x422354 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x422358 | 1 |
| expr_3 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x422358 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x422358 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x422368 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x422378 | 5 |
| expr_11 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x422378 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x422378 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4048, 8), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x422378 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x422378 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 8) (const, 0x83727a, 8) | — | — |
| stmt_20 | StmtNode | call | 0x42237c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42237c | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42237c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42237c | 13 |
| expr_27 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | load | 0x422384 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x422384 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x422388 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x42238c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42238c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_38 | StmtNode | call | 0x422390 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x422390 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x422390 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x422390 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4223b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_48 | StmtNode | assignment | 0x4223b4 | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4223b4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4223b4 | 26 |
| expr_53 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | load | 0x4223b8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4223b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4223c4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4223c4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x4223c8 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4223c8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4223c8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4223c8 | 34 |
| expr_69 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4223c8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4223cc | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4223cc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4223cc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4223d4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4223d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x4223f0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x4223ec | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4223ec | 42 |
| expr_85 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4223ec | 43 |
| expr_87 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4223f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_90 | StmtNode | return | 0x4223f0 | 45 |
| expr_91 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4223f0 | 46 |
| expr_93 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x87, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4223f0 | 47 |
| expr_95 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4223f0 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x87, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4223f0 | 49 |
| expr_99 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x87, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4223f0 | 50 |
| expr_101 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422354 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x422358 | (unique, 0x10000087, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000087, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x422358 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x422358 | (unique, 0xc200, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8) | inferred |
| 4 | 0x422368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc8, 8) | inferred |
| 5 | 0x422378 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000004f, 8), (register, 0x4000, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 6 | 0x422378 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x33, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x33, 4) | inferred |
| 7 | 0x422378 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4048, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4048, 8), (const, 0x33, 4) | inferred |
| 8 | 0x422378 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x33, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x33, 4) | inferred |
| 9 | 0x422378 | (unique, 0x1000004f, 8) = copy((const, 0x83727a, 8)) | (unique, 0x1000004f, 8) | (const, 0x83727a, 8) | inferred |
| 10 | 0x42237c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 11 | 0x42237c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x35, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x35, 4) | inferred |
| 12 | 0x42237c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x35, 4) | inferred |
| 13 | 0x42237c | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x35, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x35, 4) | inferred |
| 14 | 0x422384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 15 | 0x422384 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x422388 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc8, 8) | inferred |
| 17 | 0x42238c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x42238c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 19 | 0x422390 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x422390 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x44, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x44, 4) | inferred |
| 21 | 0x422390 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | inferred |
| 22 | 0x422390 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x44, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x44, 4) | inferred |
| 23 | 0x4223b4 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5f0, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 24 | 0x4223b4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x51, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x51, 4) | inferred |
| 25 | 0x4223b4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | inferred |
| 26 | 0x4223b4 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x51, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x51, 4) | inferred |
| 27 | 0x4223b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 28 | 0x4223b8 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4223c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4223c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 31 | 0x4223c8 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000008f, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8) | inferred |
| 32 | 0x4223c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5a, 4) | inferred |
| 33 | 0x4223c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | inferred |
| 34 | 0x4223c8 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x5a, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x5a, 4) | inferred |
| 35 | 0x4223c8 | (unique, 0x1000008f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x4223cc | (unique, 0x10000097, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000097, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 37 | 0x4223cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x4223cc | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 39 | 0x4223d4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 40 | 0x4223d8 | if ((register, 0x108, 1)) goto (ram, 0x4223f0, 1) |  | (ram, 0x4223f0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4223ec | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x4223ec | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 43 | 0x4223ec | (ram, 0x9bd5f0, 8) = copy((ram, 0x9bd5f0, 8)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8) | inferred |
| 44 | 0x4223f0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 45 | 0x4223f0 | return  |  | (const, 0x1, 4) | inferred |
| 46 | 0x4223f0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x87, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x87, 4) | inferred |
| 47 | 0x4223f0 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 48 | 0x4223f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x87, 4) | inferred |
| 49 | 0x4223f0 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x87, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x87, 4) | inferred |
| 50 | 0x4223f0 | (ram, 0x9bd5f0, 8) = copy((ram, 0x9bd5f0, 8)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x422340\n0x4223d8"]
    BB1["Block 1\n0x4223f0\n0x4223f0"]
    BB2["Block 2\n0x4223dc\n0x4223ec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422340 | 0x4223d8 | 0 | 2 |
| 1 | 0x4223f0 | 0x4223f0 | 1 | 0 |
| 2 | 0x4223dc | 0x4223ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x422340\n0x422377"]
    BB1["Block 1\n0x422378\n0x4223db"]
    BB2["Block 2\n0x4223dc\n0x4223ef"]
    BB3["Block 3\n0x4223f0\n0x4223f3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422340 | 0x422377 | 14 |
| 1 | 0x422378 | 0x4223db | 25 |
| 2 | 0x4223dc | 0x4223ef | 5 |
| 3 | 0x4223f0 | 0x4223f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | appId | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31f2d0, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceUpdateApp["OS_ServiceUpdateApp"]
    None_callee[""]
    OS_ServiceUpdateApp -->|"call"| None_callee
    snprintf_callee["snprintf"]
    OS_ServiceUpdateApp -->|"call"| snprintf_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ServiceUpdateApp -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_ServiceUpdateApp --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_ServiceUpdateApp -->|"call"| CallVoidMethod_callee
    None_callee[""]
    OS_ServiceUpdateApp --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    OS_ServiceUpdateApp -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x422354` | No | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x422378` | No | Yes | snprintf |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42237c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422390` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4223b4` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4223c8` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x4223f0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d3a0` | — | — | INDIRECTION | No | Yes |
| `0x8a1f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_ServiceUpdateApp | — | WRITE | Yes | Yes |
