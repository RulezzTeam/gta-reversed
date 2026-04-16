# Function: `OS_GamepadTouchpad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d794` |
| **Signature** | `bool OS_GamepadTouchpad(uint padId, uint touchId, float * x, float * y)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x41d794` .. `0x41d867` |

## Function Metadata

**Comment:**

ANDGamepad.cpp:130
DWARF DIE: 2399ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41d794
 * Signature: bool OS_GamepadTouchpad(uint padId, uint touchId, float * x, float * y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* ANDGamepad.cpp:130
   DWARF DIE: 2399ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_GamepadTouchpad(uint padId,uint touchId,float *x,float *y)

{
  bool bVar1;
  jint jVar2;
  jint jVar3;
  JNIEnv_conflict *this;
  ulong uVar4;
  
  uVar4 = (ulong)padId;
  bVar1 = false;
  if ((touchId < 2) && (lastGamepadType[uVar4] == 1)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int gamePadX@[???]
                       Unresolved local var: int gamePadY@[???]
                       Begin: inline void WarGamepad_GetGamepadTrack(int padId, int trackId, int *
                       x, int * y)
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    jVar2 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_getGamepadTrack,uVar4,(ulong)touchId,0)
    ;
    jVar3 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_getGamepadTrack,uVar4,(ulong)touchId,1)
    ;
    *x = (float)jVar2;
    *y = (float)jVar3;
    bVar1 = jVar3 != 0 && *x != 0.0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d7ac` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x41d7b8` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x41d7c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x41d7c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x41d7c4` | **CBRANCH** | `` | `(ram, 0x41d850, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x41d7d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x41d7d0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x95dc44, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x41d7d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x40b0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x41d7d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 9 | `0x41d7d8` | **CBRANCH** | `` | `(ram, 0x41d850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41d7dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 11 | `0x41d7dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41d7dc` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41d804` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 14 | `0x41d804` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41d804` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41d820` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x41d824` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 18 | `0x41d824` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41d824` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41d828` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 21 | `0x41d82c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 22 | `0x41d830` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x41d830` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41d830` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41d834` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x41d834` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41d834` | **INDIRECT** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41d838` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 29 | `0x41d83c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 30 | `0x41d844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x41d84c` | **BOOL_AND** | `(unique, 0x1000002a, 1)` | `(register, 0x108, 1), (register, 0x101, 1)` | Boolean AND |
| 32 | `0x41d850` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x41d850` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x1000002a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x41d850` | **MULTIEQUAL** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x41d864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x41d864` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 37 | `0x41d864` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 38 | `0x41d864` | **COPY** | `(ram, 0x9bd570, 8)` | `(ram, 0x9bd570, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar2 | (register, 0x4000, 4) | ? | — | 90 | 102 | 12 |
| y | (register, 0x4018, 8) | ? | — | 115 | 115 | 0 |
| jVar3 | (register, 0x4000, 4) | ? | — | 101 | 142 | 41 |
| bVar1 | (unique, 0x1000002a, 1) | ? | — | 369 | 417 | 48 |
| bVar1 | (register, 0x4000, 1) | ? | — | 248 | 417 | 169 |
| bVar1 | (register, 0x4000, 1) | ? | — | 417 | 418 | 1 |
| this | (register, 0x4000, 8) | ? | — | 75 | 101 | 26 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 37 | 427 | 390 |
| padId | (register, 0x4000, 4) | ? | — | 37 | 37 | 0 |
| touchId | (register, 0x4008, 4) | ? | — | 34 | 99 | 65 |
| x | (register, 0x4010, 8) | ? | — | 113 | 117 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | float * | 1 |
| padId | uint | 1 |
| touchId | uint | 1 |
| x | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x41d850 | COPY@0x41d864 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41d794 | — |
| block_1 | BlockNode | B1 | 0x41d7c8 | — |
| block_2 | BlockNode | B2 | 0x41d7dc | — |
| block_3 | BlockNode | B3 | 0x41d850 | — |
| stmt_0 | StmtNode | assignment | 0x41d7ac | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41d7b8 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41d7c0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x41d7c4 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x41d7c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x41d850, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x41d7d0 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41d7d0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x95dc44, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41d7d0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x41d7d4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x41d7d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x41d850, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x41d7dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41d7dc | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41d7dc | 12 |
| expr_25 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | call | 0x41d804 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_28 | StmtNode | assignment | 0x41d804 | 14 |
| expr_29 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41d804 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x5a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41d820 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 8) (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | call | 0x41d824 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_36 | StmtNode | assignment | 0x41d824 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x65, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41d824 | 19 |
| expr_39 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x65, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41d828 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41d82c | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x41d830 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41d830 | 23 |
| expr_47 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x71, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41d830 | 24 |
| expr_49 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x71, 4) | — | — |
| stmt_50 | StmtNode | store | 0x41d834 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41d834 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x73, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41d834 | 27 |
| expr_55 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (const, 0x73, 4) | — | — |
| stmt_56 | StmtNode | load | 0x41d838 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41d83c | 29 |
| expr_59 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41d844 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41d84c | 31 |
| expr_63 | ExprNode | (unique, 0x1000002a, 1) (register, 0x108, 1), (register, 0x101, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x41d850 | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41d850 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (unique, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x41d850 | 34 |
| expr_69 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8) | — | — |
| stmt_70 | StmtNode | return | 0x41d864 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x41d864 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x41d864 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x41d864 | 38 |
| expr_77 | ExprNode | (ram, 0x9bd570, 8) (ram, 0x9bd570, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41d7ac | (register, 0x40a8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x41d7b8 | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x41d7c0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x41d7c4 | (unique, 0x1d00, 1) = int_less((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 4 | 0x41d7c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x41d850, 1) |  | (ram, 0x41d850, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x41d7d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x41d7d0 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x95dc44, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x95dc44, 8) | inferred |
| 7 | 0x41d7d0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x40b0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x40b0, 8), (const, 0x4, 8) | inferred |
| 8 | 0x41d7d4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x41d7d8 | if ((register, 0x108, 1)) goto (ram, 0x41d850, 1) |  | (ram, 0x41d850, 1), (register, 0x108, 1) | inferred |
| 10 | 0x41d7dc | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 11 | 0x41d7dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4b, 4) | inferred |
| 12 | 0x41d7dc | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x4b, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x4b, 4) | inferred |
| 13 | 0x41d804 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd570, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 14 | 0x41d804 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5a, 4) | inferred |
| 15 | 0x41d804 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x5a, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x5a, 4) | inferred |
| 16 | 0x41d820 | (register, 0x4020, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4020, 8) | (register, 0x4008, 4) | inferred |
| 17 | 0x41d824 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd570, 8), (register, 0x40b0, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 18 | 0x41d824 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x65, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x65, 4) | inferred |
| 19 | 0x41d824 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x65, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x65, 4) | inferred |
| 20 | 0x41d828 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x41d82c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 22 | 0x41d830 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 23 | 0x41d830 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x71, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x71, 4) | inferred |
| 24 | 0x41d830 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x71, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x71, 4) | inferred |
| 25 | 0x41d834 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 26 | 0x41d834 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x73, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x73, 4) | inferred |
| 27 | 0x41d834 | (ram, 0x9bd570, 8) = indirect((ram, 0x9bd570, 8), (const, 0x73, 4)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (const, 0x73, 4) | inferred |
| 28 | 0x41d838 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 29 | 0x41d83c | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 30 | 0x41d844 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x41d84c | (unique, 0x1000002a, 1) = bool_and((register, 0x108, 1), (register, 0x101, 1)) | (unique, 0x1000002a, 1) | (register, 0x108, 1), (register, 0x101, 1) | inferred |
| 32 | 0x41d850 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 33 | 0x41d850 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x1000002a, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (unique, 0x1000002a, 1) | inferred |
| 34 | 0x41d850 | (ram, 0x9bd570, 8) = phi((ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8), (ram, 0x9bd570, 8), (ram, 0x9bd570, 8) | inferred |
| 35 | 0x41d864 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x41d864 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 37 | 0x41d864 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 38 | 0x41d864 | (ram, 0x9bd570, 8) = copy((ram, 0x9bd570, 8)) | (ram, 0x9bd570, 8) | (ram, 0x9bd570, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41d794\n0x41d7c4"]
    BB1["Block 1\n0x41d7c8\n0x41d7d8"]
    BB2["Block 2\n0x41d7dc\n0x41d84c"]
    BB3["Block 3\n0x41d850\n0x41d864"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d794 | 0x41d7c4 | 0 | 2 |
| 1 | 0x41d7c8 | 0x41d7d8 | 1 | 2 |
| 2 | 0x41d7dc | 0x41d84c | 1 | 1 |
| 3 | 0x41d850 | 0x41d864 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x41d794\n0x41d7c7"]
    BB1["Block 1\n0x41d7c8\n0x41d7db"]
    BB2["Block 2\n0x41d7dc\n0x41d84f"]
    BB3["Block 3\n0x41d850\n0x41d867"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41d794 | 0x41d7c7 | 13 |
| 1 | 0x41d7c8 | 0x41d7db | 5 |
| 2 | 0x41d7dc | 0x41d84f | 29 |
| 3 | 0x41d850 | 0x41d867 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | float * |
| parameter | padId | uint |
| parameter | touchId | uint |
| parameter | x | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_GamepadTouchpad["OS_GamepadTouchpad"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_GamepadTouchpad -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_GamepadTouchpad -->|"call"| CallIntMethod_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_GamepadTouchpad -->|"call"| CallIntMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41d7dc` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41d804` | No | Yes | CallIntMethod |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x41d824` | No | Yes | CallIntMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cfc8` | — | — | INDIRECTION | No | Yes |
| `0x8a0f68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | OS_GamepadTouchpad | — | WRITE | Yes | Yes |
