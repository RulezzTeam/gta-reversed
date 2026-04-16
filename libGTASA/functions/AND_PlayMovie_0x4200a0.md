# Function: `AND_PlayMovie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4200a0` |
| **Signature** | `void AND_PlayMovie(char * filename, bool skippable, bool looping, int offset, int length, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x4200a0` .. `0x42018b` |

## Function Metadata

**Comment:**

war_media.cpp:267
DWARF DIE: 23bda8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4200a0
 * Signature: void AND_PlayMovie(char * filename, bool skippable, bool looping, int offset, int length, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: float | float
 */

/* war_media.cpp:267
   DWARF DIE: 23bda8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_PlayMovie(char *filename,bool skippable,bool looping,int offset,int length,float volume)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict file@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,filename);
                    /* Begin: inline uint OS_ScreenGetWidth(void) */
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod
            (this,s_event_globalThiz,s_PlayMovieInWindow,(double)volume,p_Var1,0,0,
             (ulong)(uint)windowSize[0],(ulong)(uint)windowSize[1],offset,length,looping & 1,0);
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_MovieIsSkippable,(ulong)(skippable & 1));
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00420188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4200d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x4200d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4200d8` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4200d8` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4200d8` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4200d8` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4200e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000035, 8)` | Load value from memory address |
| 7 | `0x4200e0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4200e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4200e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4200ec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x4200ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4200ec` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4200ec` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4200ec` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4200ec` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x42010c` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x10000055, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x42010c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x10000059, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x42010c` | **CAST** | `(unique, 0x10000055, 4)` | `(ram, 0x95dc54, 4)` | Type cast without changing bit representation |
| 19 | `0x42010c` | **CAST** | `(unique, 0x10000059, 4)` | `(ram, 0x95dc58, 4)` | Type cast without changing bit representation |
| 20 | `0x420114` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 21 | `0x420118` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x420118` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x42013c` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 24 | `0x42013c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x42013c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x42013c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x42013c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42013c` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x42014c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x42014c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x42014c` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x420158` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 33 | `0x420158` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x420158` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x420158` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x420158` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x420158` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x42015c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 39 | `0x42015c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x42016c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x42016c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x420188` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x420188` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 44 | `0x420188` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x420188` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 46 | `0x420188` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x420188` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 48 | `0x420188` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x420188` | **COPY** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4)` | Direct copy/assignment of a value |
| 50 | `0x420188` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x420188` | **COPY** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8)` | Direct copy/assignment of a value |
| 52 | `0x420188` | **INDIRECT** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x420188` | **COPY** | `(ram, 0x9bd598, 8)` | `(ram, 0x9bd598, 8)` | Direct copy/assignment of a value |
| 54 | `0x420188` | **CAST** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filename | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| skippable | (register, 0x4008, 1) | ? | — | 259 | 259 | 0 |
| looping | (register, 0x4010, 1) | ? | — | 258 | 258 | 0 |
| offset | (register, 0x4018, 4) | ? | — | 97 | 97 | 0 |
| this | (register, 0x4000, 8) | ? | — | 45 | 402 | 357 |
| length | (register, 0x4020, 4) | ? | — | 97 | 97 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 54 | 406 | 352 |
| volume | (register, 0x5000, 4) | ? | — | 75 | 75 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| skippable | bool | 1 |
| looping | bool | 1 |
| offset | int | 1 |
| length | int | 1 |
| volume | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4200a0 | — |
| stmt_0 | StmtNode | call | 0x4200d8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4200d8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4200d8 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x2d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4200d8 | 3 |
| expr_7 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x2d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4200d8 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x2d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4200d8 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x2d, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4200e0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000035, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4200e0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4200e8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4200e8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_20 | StmtNode | call | 0x4200ec | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x4200ec | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4200ec | 12 |
| expr_25 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4200ec | 13 |
| expr_27 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4200ec | 14 |
| expr_29 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4200ec | 15 |
| expr_31 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42010c | 16 |
| expr_33 | ExprNode | (unique, 0x47e00, 8) (unique, 0x10000055, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42010c | 17 |
| expr_35 | ExprNode | (unique, 0x48200, 8) (unique, 0x10000059, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42010c | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42010c | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 4) (ram, 0x95dc58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x420114 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x420118 | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x420118 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 4) (register, 0x4010, 1) | — | — |
| stmt_46 | StmtNode | call | 0x42013c | 23 |
| expr_47 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_48 | StmtNode | assignment | 0x42013c | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x61, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x42013c | 25 |
| expr_51 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x61, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42013c | 26 |
| expr_53 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x61, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42013c | 27 |
| expr_55 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x61, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42013c | 28 |
| expr_57 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x61, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x42014c | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x42014c | 30 |
| expr_61 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42014c | 31 |
| expr_63 | ExprNode | (register, 0x40b0, 4) (register, 0x4008, 1) | — | — |
| stmt_64 | StmtNode | call | 0x420158 | 32 |
| expr_65 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_66 | StmtNode | assignment | 0x420158 | 33 |
| expr_67 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x420158 | 34 |
| expr_69 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x6d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x420158 | 35 |
| expr_71 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x6d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x420158 | 36 |
| expr_73 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x6d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x420158 | 37 |
| expr_75 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | load | 0x42015c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x42015c | 39 |
| expr_79 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x42016c | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x42016c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x420188 | 42 |
| expr_85 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_86 | StmtNode | return | 0x420188 | 43 |
| expr_87 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x420188 | 44 |
| expr_89 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x9b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x420188 | 45 |
| expr_91 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x420188 | 46 |
| expr_93 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x9b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x420188 | 47 |
| expr_95 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x420188 | 48 |
| expr_97 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x9b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x420188 | 49 |
| expr_99 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x420188 | 50 |
| expr_101 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x9b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x420188 | 51 |
| expr_103 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x420188 | 52 |
| expr_105 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8), (const, 0x9b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x420188 | 53 |
| expr_107 | ExprNode | (ram, 0x9bd598, 8) (ram, 0x9bd598, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x420188 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4200d8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x4200d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2d, 4) | inferred |
| 2 | 0x4200d8 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x2d, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x2d, 4) | inferred |
| 3 | 0x4200d8 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x2d, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x2d, 4) | inferred |
| 4 | 0x4200d8 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x2d, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x2d, 4) | inferred |
| 5 | 0x4200d8 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x2d, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x2d, 4) | inferred |
| 6 | 0x4200e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000035, 8) | exact |
| 7 | 0x4200e0 | (unique, 0x10000035, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4200e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4200e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 10 | 0x4200ec | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x4200ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x36, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x36, 4) | inferred |
| 12 | 0x4200ec | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x36, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x36, 4) | inferred |
| 13 | 0x4200ec | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x36, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x36, 4) | inferred |
| 14 | 0x4200ec | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x36, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x36, 4) | inferred |
| 15 | 0x4200ec | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x36, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x36, 4) | inferred |
| 16 | 0x42010c | (unique, 0x47e00, 8) = int_zext((unique, 0x10000055, 4)) | (unique, 0x47e00, 8) | (unique, 0x10000055, 4) | inferred |
| 17 | 0x42010c | (unique, 0x48200, 8) = int_zext((unique, 0x10000059, 4)) | (unique, 0x48200, 8) | (unique, 0x10000059, 4) | inferred |
| 18 | 0x42010c | (unique, 0x10000055, 4) = cast((ram, 0x95dc54, 4)) | (unique, 0x10000055, 4) | (ram, 0x95dc54, 4) | inferred |
| 19 | 0x42010c | (unique, 0x10000059, 4) = cast((ram, 0x95dc58, 4)) | (unique, 0x10000059, 4) | (ram, 0x95dc58, 4) | inferred |
| 20 | 0x420114 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 21 | 0x420118 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 22 | 0x420118 | (register, 0x40a8, 4) = int_zext((register, 0x4010, 1)) | (register, 0x40a8, 4) | (register, 0x4010, 1) | inferred |
| 23 | 0x42013c | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd588, 8), (register, 0x5000, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x47e00, 8), (unique, 0x48200, 8), (register, 0x4018, 4), (register, 0x4020, 4), (unique, 0x24300, 4), (const, 0x0, 4)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 24 | 0x42013c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x61, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x61, 4) | inferred |
| 25 | 0x42013c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x61, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x61, 4) | inferred |
| 26 | 0x42013c | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x61, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x61, 4) | inferred |
| 27 | 0x42013c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x61, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x61, 4) | inferred |
| 28 | 0x42013c | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x61, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x61, 4) | inferred |
| 29 | 0x42014c | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 30 | 0x42014c | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 31 | 0x42014c | (register, 0x40b0, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40b0, 4) | (register, 0x4008, 1) | inferred |
| 32 | 0x420158 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd598, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 33 | 0x420158 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6d, 4) | inferred |
| 34 | 0x420158 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x6d, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x6d, 4) | inferred |
| 35 | 0x420158 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x6d, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x6d, 4) | inferred |
| 36 | 0x420158 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x6d, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x6d, 4) | inferred |
| 37 | 0x420158 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x6d, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x6d, 4) | inferred |
| 38 | 0x42015c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 39 | 0x42015c | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x42016c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x42016c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 42 | 0x420188 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x1000005d, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x1000005d, 8) | inferred |
| 43 | 0x420188 | return  |  | (const, 0x1, 4) | inferred |
| 44 | 0x420188 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x9b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x9b, 4) | inferred |
| 45 | 0x420188 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 46 | 0x420188 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x9b, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x9b, 4) | inferred |
| 47 | 0x420188 | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 48 | 0x420188 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x9b, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x9b, 4) | inferred |
| 49 | 0x420188 | (ram, 0x95dc58, 4) = copy((ram, 0x95dc58, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4) | inferred |
| 50 | 0x420188 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x9b, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x9b, 4) | inferred |
| 51 | 0x420188 | (ram, 0x9bd588, 8) = copy((ram, 0x9bd588, 8)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8) | inferred |
| 52 | 0x420188 | (ram, 0x9bd598, 8) = indirect((ram, 0x9bd598, 8), (const, 0x9b, 4)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8), (const, 0x9b, 4) | inferred |
| 53 | 0x420188 | (ram, 0x9bd598, 8) = copy((ram, 0x9bd598, 8)) | (ram, 0x9bd598, 8) | (ram, 0x9bd598, 8) | inferred |
| 54 | 0x420188 | (unique, 0x1000005d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4200a0\n0x420188"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4200a0 | 0x420188 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4200a0\n0x42018b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4200a0 | 0x42018b | 59 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | skippable | bool |
| parameter | looping | bool |
| parameter | offset | int |
| parameter | length | int |
| parameter | volume | float |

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
    AND_PlayMovie["AND_PlayMovie"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_PlayMovie -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    AND_PlayMovie --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_PlayMovie -->|"call"| CallVoidMethod_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_PlayMovie -->|"call"| CallVoidMethod_callee
    None_callee[""]
    AND_PlayMovie --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4200d8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4200ec` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x42013c` | No | Yes | CallVoidMethod |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x420158` | No | Yes | CallVoidMethod |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x420188` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d1c0` | — | — | INDIRECTION | No | Yes |
| `0x8a1790` | — | — | DATA | No | Yes |
