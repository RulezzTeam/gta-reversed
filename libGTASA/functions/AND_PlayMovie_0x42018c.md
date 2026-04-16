# Function: `AND_PlayMovie`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42018c` |
| **Signature** | `void AND_PlayMovie(char * filename, bool skippable, bool looping, float volume)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x42018c` .. `0x42023f` |

## Function Metadata

**Comment:**

war_media.cpp:253
DWARF DIE: 23bea7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42018c
 * Signature: void AND_PlayMovie(char * filename, bool skippable, bool looping, float volume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: float | float
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_media.cpp:253
   DWARF DIE: 23bea7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_PlayMovie(char *filename,bool skippable,bool looping,float volume)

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
             (ulong)(uint)windowSize[0],(ulong)(uint)windowSize[1],0,0,looping & 1,0);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x0042023c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4201b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x4201b0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4201b0` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4201b0` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4201b0` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4201b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 6 | `0x4201b8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4201c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4201c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4201c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x4201c4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4201c4` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4201c4` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4201c4` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4201e4` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x1000004c, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4201e4` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x10000050, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4201e4` | **CAST** | `(unique, 0x1000004c, 4)` | `(ram, 0x95dc54, 4)` | Type cast without changing bit representation |
| 17 | `0x4201e4` | **CAST** | `(unique, 0x10000050, 4)` | `(ram, 0x95dc58, 4)` | Type cast without changing bit representation |
| 18 | `0x4201ec` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x4201f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x4201f0` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x420214` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 22 | `0x420214` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x420214` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x420214` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x420214` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x420218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 27 | `0x420218` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x420228` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x420228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x42023c` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000054, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x42023c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 32 | `0x42023c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42023c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 34 | `0x42023c` | **INDIRECT** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x42023c` | **COPY** | `(ram, 0x95dc54, 4)` | `(ram, 0x95dc54, 4)` | Direct copy/assignment of a value |
| 36 | `0x42023c` | **INDIRECT** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x42023c` | **COPY** | `(ram, 0x95dc58, 4)` | `(ram, 0x95dc58, 4)` | Direct copy/assignment of a value |
| 38 | `0x42023c` | **INDIRECT** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42023c` | **COPY** | `(ram, 0x9bd588, 8)` | `(ram, 0x9bd588, 8)` | Direct copy/assignment of a value |
| 40 | `0x42023c` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| filename | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |
| skippable | (register, 0x4008, 1) | ? | — | — | — | — |
| looping | (register, 0x4010, 1) | ? | — | 199 | 199 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 39 | 297 | 258 |
| volume | (register, 0x5000, 4) | ? | — | 60 | 60 | 0 |
| this | (register, 0x4000, 8) | ? | — | 30 | 293 | 263 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filename | char * | 1 |
| skippable | bool | 1 |
| looping | bool | 1 |
| volume | float | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42018c | — |
| stmt_0 | StmtNode | call | 0x4201b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4201b0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4201b0 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4201b0 | 3 |
| expr_7 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4201b0 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4201b8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4201b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4201c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4201c0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4201c4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x4201c4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4201c4 | 11 |
| expr_23 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4201c4 | 12 |
| expr_25 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4201c4 | 13 |
| expr_27 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x27, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4201e4 | 14 |
| expr_29 | ExprNode | (unique, 0x47e00, 8) (unique, 0x1000004c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4201e4 | 15 |
| expr_31 | ExprNode | (unique, 0x48200, 8) (unique, 0x10000050, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4201e4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4201e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000050, 4) (ram, 0x95dc58, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4201ec | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4201f0 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4201f0 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 4) (register, 0x4010, 1) | — | — |
| stmt_42 | StmtNode | call | 0x420214 | 21 |
| expr_43 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_44 | StmtNode | assignment | 0x420214 | 22 |
| expr_45 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x420214 | 23 |
| expr_47 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x420214 | 24 |
| expr_49 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x54, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x420214 | 25 |
| expr_51 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | load | 0x420218 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x420218 | 27 |
| expr_55 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x420228 | 28 |
| expr_57 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x420228 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x42023c | 30 |
| expr_61 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000054, 8) | — | — |
| stmt_62 | StmtNode | return | 0x42023c | 31 |
| expr_63 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42023c | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42023c | 33 |
| expr_67 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42023c | 34 |
| expr_69 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42023c | 35 |
| expr_71 | ExprNode | (ram, 0x95dc54, 4) (ram, 0x95dc54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x42023c | 36 |
| expr_73 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x42023c | 37 |
| expr_75 | ExprNode | (ram, 0x95dc58, 4) (ram, 0x95dc58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x42023c | 38 |
| expr_77 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x42023c | 39 |
| expr_79 | ExprNode | (ram, 0x9bd588, 8) (ram, 0x9bd588, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x42023c | 40 |
| expr_81 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4201b0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x4201b0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1e, 4) | inferred |
| 2 | 0x4201b0 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x1e, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x4201b0 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x1e, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x4201b0 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x1e, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x4201b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 6 | 0x4201b8 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4201c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4201c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 9 | 0x4201c4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x4201c4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x27, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x27, 4) | inferred |
| 11 | 0x4201c4 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x27, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x27, 4) | inferred |
| 12 | 0x4201c4 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x27, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x27, 4) | inferred |
| 13 | 0x4201c4 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x27, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x27, 4) | inferred |
| 14 | 0x4201e4 | (unique, 0x47e00, 8) = int_zext((unique, 0x1000004c, 4)) | (unique, 0x47e00, 8) | (unique, 0x1000004c, 4) | inferred |
| 15 | 0x4201e4 | (unique, 0x48200, 8) = int_zext((unique, 0x10000050, 4)) | (unique, 0x48200, 8) | (unique, 0x10000050, 4) | inferred |
| 16 | 0x4201e4 | (unique, 0x1000004c, 4) = cast((ram, 0x95dc54, 4)) | (unique, 0x1000004c, 4) | (ram, 0x95dc54, 4) | inferred |
| 17 | 0x4201e4 | (unique, 0x10000050, 4) = cast((ram, 0x95dc58, 4)) | (unique, 0x10000050, 4) | (ram, 0x95dc58, 4) | inferred |
| 18 | 0x4201ec | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 19 | 0x4201f0 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 20 | 0x4201f0 | (register, 0x4098, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4098, 4) | (register, 0x4010, 1) | inferred |
| 21 | 0x420214 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd588, 8), (register, 0x5000, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8), (unique, 0x47e00, 8), (unique, 0x48200, 8), (const, 0x0, 4), (const, 0x0, 4), (unique, 0x24300, 4), (const, 0x0, 4)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 22 | 0x420214 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x54, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x54, 4) | inferred |
| 23 | 0x420214 | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x54, 4) | inferred |
| 24 | 0x420214 | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x54, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x54, 4) | inferred |
| 25 | 0x420214 | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x54, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x54, 4) | inferred |
| 26 | 0x420218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 27 | 0x420218 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x420228 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x420228 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 30 | 0x42023c | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x10000054, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000054, 8) | inferred |
| 31 | 0x42023c | return  |  | (const, 0x1, 4) | inferred |
| 32 | 0x42023c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x76, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x76, 4) | inferred |
| 33 | 0x42023c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 34 | 0x42023c | (ram, 0x95dc54, 4) = indirect((ram, 0x95dc54, 4), (const, 0x76, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4), (const, 0x76, 4) | inferred |
| 35 | 0x42023c | (ram, 0x95dc54, 4) = copy((ram, 0x95dc54, 4)) | (ram, 0x95dc54, 4) | (ram, 0x95dc54, 4) | inferred |
| 36 | 0x42023c | (ram, 0x95dc58, 4) = indirect((ram, 0x95dc58, 4), (const, 0x76, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4), (const, 0x76, 4) | inferred |
| 37 | 0x42023c | (ram, 0x95dc58, 4) = copy((ram, 0x95dc58, 4)) | (ram, 0x95dc58, 4) | (ram, 0x95dc58, 4) | inferred |
| 38 | 0x42023c | (ram, 0x9bd588, 8) = indirect((ram, 0x9bd588, 8), (const, 0x76, 4)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8), (const, 0x76, 4) | inferred |
| 39 | 0x42023c | (ram, 0x9bd588, 8) = copy((ram, 0x9bd588, 8)) | (ram, 0x9bd588, 8) | (ram, 0x9bd588, 8) | inferred |
| 40 | 0x42023c | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42018c\n0x42023c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42018c | 0x42023c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x42018c\n0x42023f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42018c | 0x42023f | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filename | char * |
| parameter | skippable | bool |
| parameter | looping | bool |
| parameter | volume | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
    None_callee[""]
    AND_PlayMovie --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4201b0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4201c4` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x420214` | No | Yes | CallVoidMethod |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x42023c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d1c8` | — | — | INDIRECTION | No | Yes |
| `0x8a17c0` | — | — | DATA | No | Yes |
