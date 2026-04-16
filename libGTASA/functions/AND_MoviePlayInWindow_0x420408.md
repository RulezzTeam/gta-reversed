# Function: `AND_MoviePlayInWindow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420408` |
| **Signature** | `void AND_MoviePlayInWindow(char * filename, int x, int y, int width, int height, bool skippable, bool looping, int offset, int length, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x420408` .. `0x42050f` |

## Function Metadata

**Comment:**

war_media.cpp:282
DWARF DIE: 23c312
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x420408
 * Signature: void AND_MoviePlayInWindow(char * filename, int x, int y, int width, int height, bool skippable, bool looping, int offset, int length, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: float | float
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* war_media.cpp:282
   DWARF DIE: 23c312
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_MoviePlayInWindow
               (char *filename,int x,int y,int width,int height,bool skippable,bool looping,
               int offset,int length,float volume)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict file@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,filename);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod
            (this,s_event_globalThiz,s_PlayMovieInWindow,(double)volume,p_Var1,(ulong)(uint)x,
             (ulong)(uint)y,(ulong)(uint)width,(ulong)(uint)height,offset,length,looping & 1,1);
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_MovieIsSkippable,(ulong)(skippable & 1));
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x0042050c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42042c` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x420440` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000055, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x420440` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 3 | `0x420444` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x10000059, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x420444` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 5 | `0x420448` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000005d, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x420448` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 7 | `0x42044c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000061, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x42044c` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x420454` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 10 | `0x420454` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x420454` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x420454` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42045c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 14 | `0x42045c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x420464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x420464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x420468` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x420468` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x420468` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x420468` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x420484` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x420488` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x420488` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4204b8` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 25 | `0x4204b8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4204b8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4204b8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4204d4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Bitwise AND |
| 29 | `0x4204d4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4204d8` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 31 | `0x4204d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4204d8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4204d8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4204dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 35 | `0x4204dc` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4204ec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x4204ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x42050c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000065, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x42050c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 40 | `0x42050c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42050c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 42 | `0x42050c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x42050c` | **COPY** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8)` | Direct copy/assignment of a value |
| 44 | `0x42050c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x42050c` | **COPY** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8)` | Direct copy/assignment of a value |
| 46 | `0x42050c` | **CAST** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4038, 4) | ? | — | 103 | 103 | 0 |
| this | (register, 0x4000, 8) | ? | — | 62 | 452 | 390 |
| length | (stack, 0x0, 4) | ? | — | 103 | 103 | 0 |
| volume | (register, 0x5000, 4) | ? | — | 81 | 81 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 71 | 458 | 387 |
| filename | (register, 0x4000, 8) | ? | — | 71 | 71 | 0 |
| x | (register, 0x4008, 4) | ? | — | 457 | 457 | 0 |
| y | (register, 0x4010, 4) | ? | — | 456 | 456 | 0 |
| width | (register, 0x4018, 4) | ? | — | 455 | 455 | 0 |
| height | (register, 0x4020, 4) | ? | — | 454 | 454 | 0 |
| skippable | (register, 0x4028, 1) | ? | — | 253 | 253 | 0 |
| looping | (register, 0x4030, 1) | ? | — | 287 | 287 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | int | 1 |
| length | int | 1 |
| volume | float | 1 |
| filename | char * | 1 |
| x | int | 1 |
| y | int | 1 |
| width | int | 1 |
| height | int | 1 |
| skippable | bool | 1 |
| looping | bool | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 20

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x420408 | — |
| stmt_0 | StmtNode | assignment | 0x42042c | 0 |
| expr_1 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x420440 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000055, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x420440 | 2 |
| expr_5 | ExprNode | (unique, 0x10000055, 4) (register, 0x4020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x420444 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000059, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x420444 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 4) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x420448 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000005d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x420448 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005d, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42044c | 7 |
| expr_15 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000061, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42044c | 8 |
| expr_17 | ExprNode | (unique, 0x10000061, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | call | 0x420454 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x420454 | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x420454 | 11 |
| expr_23 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x3e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x420454 | 12 |
| expr_25 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | load | 0x42045c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42045c | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x420464 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x420464 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_34 | StmtNode | call | 0x420468 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x420468 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x420468 | 19 |
| expr_39 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x47, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x420468 | 20 |
| expr_41 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x420484 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x420488 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x420488 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 4) (register, 0x4030, 1) | — | — |
| stmt_48 | StmtNode | call | 0x4204b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_50 | StmtNode | assignment | 0x4204b8 | 25 |
| expr_51 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4204b8 | 26 |
| expr_53 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4204b8 | 27 |
| expr_55 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x67, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4204d4 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (register, 0x4028, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4204d4 | 29 |
| expr_59 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4204d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_62 | StmtNode | assignment | 0x4204d8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x76, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4204d8 | 32 |
| expr_65 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4204d8 | 33 |
| expr_67 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4204dc | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4204dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4204ec | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4204ec | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x42050c | 38 |
| expr_77 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000065, 8) | — | — |
| stmt_78 | StmtNode | return | 0x42050c | 39 |
| expr_79 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x42050c | 40 |
| expr_81 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xae, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x42050c | 41 |
| expr_83 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x42050c | 42 |
| expr_85 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0xae, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x42050c | 43 |
| expr_87 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x42050c | 44 |
| expr_89 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0xae, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x42050c | 45 |
| expr_91 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42050c | 46 |
| expr_93 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42042c | (register, 0x4028, 4) = int_zext((register, 0x4028, 1)) | (register, 0x4028, 4) | (register, 0x4028, 1) | inferred |
| 1 | 0x420440 | (register, 0x40b0, 8) = int_zext((unique, 0x10000055, 4)) | (register, 0x40b0, 8) | (unique, 0x10000055, 4) | inferred |
| 2 | 0x420440 | (unique, 0x10000055, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000055, 4) | (register, 0x4020, 4) | inferred |
| 3 | 0x420444 | (register, 0x40b8, 8) = int_zext((unique, 0x10000059, 4)) | (register, 0x40b8, 8) | (unique, 0x10000059, 4) | inferred |
| 4 | 0x420444 | (unique, 0x10000059, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000059, 4) | (register, 0x4018, 4) | inferred |
| 5 | 0x420448 | (register, 0x40c0, 8) = int_zext((unique, 0x1000005d, 4)) | (register, 0x40c0, 8) | (unique, 0x1000005d, 4) | inferred |
| 6 | 0x420448 | (unique, 0x1000005d, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000005d, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x42044c | (register, 0x40c8, 8) = int_zext((unique, 0x10000061, 4)) | (register, 0x40c8, 8) | (unique, 0x10000061, 4) | inferred |
| 8 | 0x42044c | (unique, 0x10000061, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000061, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x420454 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 10 | 0x420454 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3e, 4) | inferred |
| 11 | 0x420454 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x3e, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x3e, 4) | inferred |
| 12 | 0x420454 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x3e, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x42045c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 14 | 0x42045c | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x420464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x420464 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 17 | 0x420468 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x420468 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x47, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x47, 4) | inferred |
| 19 | 0x420468 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x47, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x47, 4) | inferred |
| 20 | 0x420468 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x47, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x47, 4) | inferred |
| 21 | 0x420484 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 22 | 0x420488 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 23 | 0x420488 | (register, 0x40a0, 4) = int_zext((register, 0x4030, 1)) | (register, 0x40a0, 4) | (register, 0x4030, 1) | inferred |
| 24 | 0x4204b8 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd588, 8), (register, 0x5000, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (register, 0x40c0, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (register, 0x4038, 4), (stack, 0x0, 4), (unique, 0x24300, 4), (const, 0x1, 4)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 25 | 0x4204b8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x67, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x67, 4) | inferred |
| 26 | 0x4204b8 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x67, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x67, 4) | inferred |
| 27 | 0x4204b8 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x67, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x67, 4) | inferred |
| 28 | 0x4204d4 | (unique, 0x24300, 4) = int_and((register, 0x4028, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4028, 4), (const, 0x1, 4) | inferred |
| 29 | 0x4204d4 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 30 | 0x4204d8 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd598, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 31 | 0x4204d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x76, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x76, 4) | inferred |
| 32 | 0x4204d8 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x76, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x76, 4) | inferred |
| 33 | 0x4204d8 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x76, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x76, 4) | inferred |
| 34 | 0x4204dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 35 | 0x4204dc | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4204ec | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x4204ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 38 | 0x42050c | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x10000065, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000065, 8) | inferred |
| 39 | 0x42050c | return  |  | (const, 0x1, 4) | inferred |
| 40 | 0x42050c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xae, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xae, 4) | inferred |
| 41 | 0x42050c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 42 | 0x42050c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0xae, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0xae, 4) | inferred |
| 43 | 0x42050c | (ram, 0x9bd588, 8) = copy((ram, 0x9bd588, 8)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8) | inferred |
| 44 | 0x42050c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0xae, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0xae, 4) | inferred |
| 45 | 0x42050c | (ram, 0x9bd598, 8) = copy((ram, 0x9bd598, 8)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8) | inferred |
| 46 | 0x42050c | (unique, 0x10000065, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | length | int | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420408\n0x42050c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420408 | 0x42050c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x420408\n0x42050f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x420408 | 0x42050f | 66 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | int |
| parameter | length | int |
| parameter | volume | float |
| parameter | filename | char * |
| parameter | x | int |
| parameter | y | int |
| parameter | width | int |
| parameter | height | int |
| parameter | skippable | bool |
| parameter | looping | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AND_MoviePlayInWindow["AND_MoviePlayInWindow"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_MoviePlayInWindow -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    AND_MoviePlayInWindow --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_MoviePlayInWindow -->|"call"| CallVoidMethod_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_MoviePlayInWindow -->|"call"| CallVoidMethod_callee
    None_callee[""]
    AND_MoviePlayInWindow --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x420454` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x420468` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4204b8` | No | Yes | CallVoidMethod |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4204d8` | No | Yes | CallVoidMethod |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x42050c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d1d8` | — | — | INDIRECTION | No | Yes |
| `0x8a1818` | — | — | DATA | No | Yes |
