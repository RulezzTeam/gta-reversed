# Function: `OS_SendStatEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432f84` |
| **Signature** | `void OS_SendStatEvent(char * eventId, bool timedEvent)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x432f84` .. `0x432ffb` |

## Function Metadata

**Comment:**

war_media.cpp:396
DWARF DIE: 24f024
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432f84
 * Signature: void OS_SendStatEvent(char * eventId, bool timedEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: char * | char
 * TYPE: bool | bool
 */

/* war_media.cpp:396
   DWARF DIE: 24f024
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_SendStatEvent(char *eventId,bool timedEvent)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict jeventId@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,eventId);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_SendStatEvent,p_Var1,(ulong)(timedEvent & 1));
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00432ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x432f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x432f9c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x432f9c` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x432fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 4 | `0x432fa4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x432fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x432fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x432fb0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x432fb0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x432fb0` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x432fcc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x432fcc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x432fcc` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x432fd8` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 14 | `0x432fd8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x432fd8` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x432fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 17 | `0x432fdc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x432fec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x432fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x432ff8` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x432ff8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 22 | `0x432ff8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x432ff8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 24 | `0x432ff8` | **INDIRECT** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x432ff8` | **COPY** | `(ram, 0x9bd650, 8)` | `(ram, 0x9bd650, 8)` | Direct copy/assignment of a value |
| 26 | `0x432ff8` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 165 | 140 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 34 | 167 | 133 |
| eventId | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| timedEvent | (register, 0x4008, 1) | ? | — | 132 | 132 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eventId | char * | 1 |
| timedEvent | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x432f84 | — |
| stmt_0 | StmtNode | call | 0x432f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x432f9c | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x432f9c | 2 |
| expr_5 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | load | 0x432fa4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x432fa4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x432fac | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x432fac | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x432fb0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x432fb0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x432fb0 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x432fcc | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x432fcc | 11 |
| expr_23 | ExprNode | (register, 0x4020, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x432fcc | 12 |
| expr_25 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | call | 0x432fd8 | 13 |
| expr_27 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_28 | StmtNode | assignment | 0x432fd8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x432fd8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | load | 0x432fdc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x432fdc | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x432fec | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x432fec | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x432ff8 | 20 |
| expr_41 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | — | — |
| stmt_42 | StmtNode | return | 0x432ff8 | 21 |
| expr_43 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x432ff8 | 22 |
| expr_45 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x432ff8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x432ff8 | 24 |
| expr_49 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x432ff8 | 25 |
| expr_51 | ExprNode | (ram, 0x9bd650, 8) (ram, 0x9bd650, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x432ff8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x432f9c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x432f9c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x19, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x19, 4) | inferred |
| 2 | 0x432f9c | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x19, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x19, 4) | inferred |
| 3 | 0x432fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 4 | 0x432fa4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x432fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x432fac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x432fb0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x432fb0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x22, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x22, 4) | inferred |
| 9 | 0x432fb0 | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x22, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x22, 4) | inferred |
| 10 | 0x432fcc | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 11 | 0x432fcc | (register, 0x4020, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4020, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x432fcc | (register, 0x4098, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4098, 4) | (register, 0x4008, 1) | inferred |
| 13 | 0x432fd8 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd650, 8), (register, 0x4000, 8), (register, 0x4020, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 14 | 0x432fd8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x31, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x31, 4) | inferred |
| 15 | 0x432fd8 | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x31, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x31, 4) | inferred |
| 16 | 0x432fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 17 | 0x432fdc | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x432fec | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x432fec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 20 | 0x432ff8 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x10000044, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | inferred |
| 21 | 0x432ff8 | return  |  | (const, 0x1, 4) | inferred |
| 22 | 0x432ff8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x48, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x48, 4) | inferred |
| 23 | 0x432ff8 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 24 | 0x432ff8 | (ram, 0x9bd650, 8) = indirect((ram, 0x9bd650, 8), (const, 0x48, 4)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8), (const, 0x48, 4) | inferred |
| 25 | 0x432ff8 | (ram, 0x9bd650, 8) = copy((ram, 0x9bd650, 8)) | (ram, 0x9bd650, 8) | (ram, 0x9bd650, 8) | inferred |
| 26 | 0x432ff8 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432f84\n0x432ff8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432f84 | 0x432ff8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432f84\n0x432ffb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432f84 | 0x432ffb | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eventId | char * |
| parameter | timedEvent | bool |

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
    OS_SendStatEvent["OS_SendStatEvent"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_SendStatEvent -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_SendStatEvent --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_SendStatEvent -->|"call"| CallVoidMethod_callee
    None_callee[""]
    OS_SendStatEvent --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x432f9c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432fb0` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x432fd8` | No | Yes | CallVoidMethod |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x432ff8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc00` | — | — | INDIRECTION | No | Yes |
| `0x8a4310` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_SendStatEvent | — | WRITE | Yes | Yes |
