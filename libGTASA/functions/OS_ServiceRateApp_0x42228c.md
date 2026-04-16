# Function: `OS_ServiceRateApp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42228c` |
| **Signature** | `void OS_ServiceRateApp(char * appId)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x42228c` .. `0x42233f` |

## Function Metadata

**Comment:**

ANDService.cpp:16
DWARF DIE: 23e67f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42228c
 * Signature: void OS_ServiceRateApp(char * appId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* ANDService.cpp:16
   DWARF DIE: 23e67f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ServiceRateApp(char *appId)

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
| 0 | `0x4222a0` | **CALLOTHER** | `(unique, 0x10000036, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x4222a4` | **INT_ADD** | `(unique, 0x10000087, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x4222a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4222a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 4 | `0x4222b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4222c4` | **CALL** | `` | `(ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique,...` | Direct function call |
| 6 | `0x4222c4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4222c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4048, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4222c4` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4222c4` | **COPY** | `(unique, 0x1000004f, 8)` | `(const, 0x83727a, 8)` | Direct copy/assignment of a value |
| 10 | `0x4222c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 11 | `0x4222c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4222c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4222c8` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4222d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 15 | `0x4222d0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4222d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4222d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4222d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4222dc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x4222dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4222dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4222dc` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x422300` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 24 | `0x422300` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x422300` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x422300` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x422304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 28 | `0x422304` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x422310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x422310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x422314` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x422314` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x422314` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x422314` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x422314` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x422318` | **INT_ADD** | `(unique, 0x10000097, 8)` | `(unique, 0x10000036, 8), (const, 0x28, 8)` | Integer addition |
| 37 | `0x422318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x422318` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 39 | `0x422320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 40 | `0x422324` | **CBRANCH** | `` | `(ram, 0x42233c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x422338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x422338` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 43 | `0x422338` | **COPY** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8)` | Direct copy/assignment of a value |
| 44 | `0x42233c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 45 | `0x42233c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x42233c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x42233c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 48 | `0x42233c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x42233c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x42233c` | **COPY** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8)` | Direct copy/assignment of a value |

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
| appId | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |
| local_38 | (register, 0x4048, 8) | ? | — | 28 | 254 | 226 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 254 | 255 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 255 | 256 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 256 | 257 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 257 | 258 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 99 | 259 | 160 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 259 | 259 | 0 |
| lVar1 | (unique, 0x10000036, 8) | ? | — | 27 | 151 | 124 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 68 | 313 | 245 |
| this | (register, 0x4000, 8) | ? | — | 53 | 310 | 257 |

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
| block_0 | BlockNode | B0 | 0x42228c | — |
| block_1 | BlockNode | B1 | 0x42233c | — |
| block_2 | BlockNode | B2 | 0x422328 | — |
| stmt_0 | StmtNode | call | 0x4222a0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4222a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4222a4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4222a4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000087, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4222b4 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4222c4 | 5 |
| expr_11 | ExprNode | None (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x4222c4 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x33, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4222c4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4048, 8), (const, 0x33, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4222c4 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4222c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 8) (const, 0x83727a, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4222c8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4222c8 | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4222c8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4222c8 | 13 |
| expr_27 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4222d0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4222d0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4222d4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffdc8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4222d8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4222d8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4222dc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x4222dc | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4222dc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4222dc | 22 |
| expr_45 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | call | 0x422300 | 23 |
| expr_47 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_48 | StmtNode | assignment | 0x422300 | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x51, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x422300 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x422300 | 26 |
| expr_53 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | load | 0x422304 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x422304 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x422310 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x422310 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x422314 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x422314 | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x422314 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x422314 | 34 |
| expr_69 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x422314 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x422318 | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000036, 8), (const, 0x28, 8) | — | — |
| stmt_74 | StmtNode | load | 0x422318 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x422318 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x422320 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x422324 | 40 |
| expr_81 | ExprNode | None (ram, 0x42233c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | return | 0x422338 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x422338 | 42 |
| expr_85 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x422338 | 43 |
| expr_87 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8) | — | — |
| stmt_88 | StmtNode | call | 0x42233c | 44 |
| expr_89 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_90 | StmtNode | return | 0x42233c | 45 |
| expr_91 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x42233c | 46 |
| expr_93 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x87, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x42233c | 47 |
| expr_95 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x42233c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x87, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x42233c | 49 |
| expr_99 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x87, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x42233c | 50 |
| expr_101 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4222a0 | (unique, 0x10000036, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000036, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x4222a4 | (unique, 0x10000087, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000087, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 2 | 0x4222a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4222a4 | (unique, 0xc200, 8) = cast((unique, 0x10000087, 8)) | (unique, 0xc200, 8) | (unique, 0x10000087, 8) | inferred |
| 4 | 0x4222b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc8, 8) | inferred |
| 5 | 0x4222c4 | (ram, 0x31f2d0, 8)((unique, 0x23700, 8), (const, 0x200, 8), (unique, 0x1000004f, 8), (register, 0x4000, 8)) |  | (ram, 0x31f2d0, 8), (unique, 0x23700, 8), (const, 0x200, 8), (uniqu... | inferred |
| 6 | 0x4222c4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x33, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x33, 4) | inferred |
| 7 | 0x4222c4 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4048, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4048, 8), (const, 0x33, 4) | inferred |
| 8 | 0x4222c4 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x33, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x33, 4) | inferred |
| 9 | 0x4222c4 | (unique, 0x1000004f, 8) = copy((const, 0x83727a, 8)) | (unique, 0x1000004f, 8) | (const, 0x83727a, 8) | inferred |
| 10 | 0x4222c8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 11 | 0x4222c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x35, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x35, 4) | inferred |
| 12 | 0x4222c8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x35, 4) | inferred |
| 13 | 0x4222c8 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x35, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x35, 4) | inferred |
| 14 | 0x4222d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 15 | 0x4222d0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4222d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdc8, 8) | inferred |
| 17 | 0x4222d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4222d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 19 | 0x4222dc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4222dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x44, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x44, 4) | inferred |
| 21 | 0x4222dc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x44, 4) | inferred |
| 22 | 0x4222dc | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x44, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x44, 4) | inferred |
| 23 | 0x422300 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5f0, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 24 | 0x422300 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x51, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x51, 4) | inferred |
| 25 | 0x422300 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x51, 4) | inferred |
| 26 | 0x422300 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x51, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x51, 4) | inferred |
| 27 | 0x422304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 28 | 0x422304 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x422310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x422310 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 31 | 0x422314 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000008f, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8) | inferred |
| 32 | 0x422314 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5a, 4) | inferred |
| 33 | 0x422314 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x5a, 4) | inferred |
| 34 | 0x422314 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x5a, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x5a, 4) | inferred |
| 35 | 0x422314 | (unique, 0x1000008f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x422318 | (unique, 0x10000097, 8) = (unique, 0x10000036, 8) + (const, 0x28, 8) | (unique, 0x10000097, 8) | (unique, 0x10000036, 8), (const, 0x28, 8) | exact |
| 37 | 0x422318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x422318 | (unique, 0xc200, 8) = cast((unique, 0x10000097, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8) | inferred |
| 39 | 0x422320 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 40 | 0x422324 | if ((register, 0x108, 1)) goto (ram, 0x42233c, 1) |  | (ram, 0x42233c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x422338 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x422338 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 43 | 0x422338 | (ram, 0x9bd5f0, 8) = copy((ram, 0x9bd5f0, 8)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8) | inferred |
| 44 | 0x42233c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 45 | 0x42233c | return  |  | (const, 0x1, 4) | inferred |
| 46 | 0x42233c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x87, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x87, 4) | inferred |
| 47 | 0x42233c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 48 | 0x42233c | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x87, 4) | inferred |
| 49 | 0x42233c | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x87, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x87, 4) | inferred |
| 50 | 0x42233c | (ram, 0x9bd5f0, 8) = copy((ram, 0x9bd5f0, 8)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8) | inferred |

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
    BB0["Block 0\n0x42228c\n0x422324"]
    BB1["Block 1\n0x42233c\n0x42233c"]
    BB2["Block 2\n0x422328\n0x422338"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42228c | 0x422324 | 0 | 2 |
| 1 | 0x42233c | 0x42233c | 1 | 0 |
| 2 | 0x422328 | 0x422338 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x42228c\n0x4222c3"]
    BB1["Block 1\n0x4222c4\n0x422327"]
    BB2["Block 2\n0x422328\n0x42233b"]
    BB3["Block 3\n0x42233c\n0x42233f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42228c | 0x4222c3 | 14 |
| 1 | 0x4222c4 | 0x422327 | 25 |
| 2 | 0x422328 | 0x42233b | 5 |
| 3 | 0x42233c | 0x42233f | 1 |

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
    OS_ServiceRateApp["OS_ServiceRateApp"]
    OS_ServiceRateApp_caller["OS_ServiceRateApp"]
    OS_ServiceRateApp_caller --> OS_ServiceRateApp
    None_callee[""]
    OS_ServiceRateApp -->|"call"| None_callee
    snprintf_callee["snprintf"]
    OS_ServiceRateApp -->|"call"| snprintf_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ServiceRateApp -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_ServiceRateApp --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_ServiceRateApp -->|"call"| CallVoidMethod_callee
    None_callee[""]
    OS_ServiceRateApp --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    OS_ServiceRateApp -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ServiceRateApp` | `—` | `0x32ed70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x4222a0` | No | No |  |
| `snprintf` | `<EXTERNAL>` | `0x31f2d0` | `0x4222c4` | No | Yes | snprintf |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4222c8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4222dc` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x422300` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422314` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x42233c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948768` | — | — | DATA | No | Yes |
| `0x32ed7c` | OS_ServiceRateApp | — | COMPUTED_CALL | Yes | Yes |
| `0x86d398` | — | — | INDIRECTION | No | Yes |
| `0x8a1f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_ServiceRateApp | — | WRITE | Yes | Yes |
