# Function: `OS_ServiceLocalNotification`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4225e4` |
| **Signature** | `void OS_ServiceLocalNotification(int secondsToFire, char * title, char * message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x4225e4` .. `0x42265f` |

## Function Metadata

**Comment:**

ANDService.cpp:94
DWARF DIE: 23eafb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4225e4
 * Signature: void OS_ServiceLocalNotification(int secondsToFire, char * title, char * message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: char * | char
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* ANDService.cpp:94
   DWARF DIE: 23eafb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_ServiceLocalNotification(int secondsToFire,char *title,char *message)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  jstring_conflict p_Var2;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict jTitle@[???]
                       Unresolved local var: jstring.conflict jMessage@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,title);
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,message);
  _JNIEnv::CallVoidMethod
            (this,WarService_thiz,s_LocalPushNotification,(ulong)(uint)secondsToFire,p_Var1,p_Var2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4225fc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000044, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4225fc` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x422600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x422600` | **INDIRECT** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x422600` | **INDIRECT** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x422608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 6 | `0x422608` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x422610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x422610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x422614` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x422614` | **INDIRECT** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x422614` | **INDIRECT** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x422618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 13 | `0x422618` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x422628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x422628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x42262c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x42262c` | **INDIRECT** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42262c` | **INDIRECT** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42265c` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b4f50, 8), (ram, ...` | Direct function call |
| 20 | `0x42265c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x42265c` | **INDIRECT** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x42265c` | **COPY** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8)` | Direct copy/assignment of a value |
| 23 | `0x42265c` | **INDIRECT** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42265c` | **COPY** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| message | (register, 0x4010, 8) | ? | — | 48 | 48 | 0 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 48 | 78 | 30 |
| secondsToFire | (register, 0x4000, 4) | ? | — | 182 | 182 | 0 |
| this | (register, 0x4000, 8) | ? | — | 29 | 180 | 151 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 38 | 78 | 40 |
| title | (register, 0x4008, 8) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| message | char * | 1 |
| secondsToFire | int | 1 |
| title | char * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4225e4 | — |
| stmt_0 | StmtNode | assignment | 0x4225fc | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000044, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4225fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x422600 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x422600 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x422600 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | load | 0x422608 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x422608 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x422610 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x422610 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | call | 0x422614 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x422614 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x422614 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | load | 0x422618 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x422618 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x422628 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x422628 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_32 | StmtNode | call | 0x42262c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x42262c | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42262c | 18 |
| expr_37 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8), (const, 0x30, 4) | — | — |
| stmt_38 | StmtNode | call | 0x42265c | 19 |
| expr_39 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b4f50, 8), (ram, 0x9... | — | — |
| stmt_40 | StmtNode | return | 0x42265c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x42265c | 21 |
| expr_43 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x42265c | 22 |
| expr_45 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x42265c | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42265c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4225fc | (register, 0x40a8, 8) = int_zext((unique, 0x10000044, 4)) | (register, 0x40a8, 8) | (unique, 0x10000044, 4) | inferred |
| 1 | 0x4225fc | (unique, 0x10000044, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000044, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x422600 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x422600 | (ram, 0x9b4f50, 8) = indirect((ram, 0x9b4f50, 8), (const, 0x1d, 4)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x422600 | (ram, 0x9b4f58, 8) = indirect((ram, 0x9b4f58, 8), (const, 0x1d, 4)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8), (const, 0x1d, 4) | inferred |
| 5 | 0x422608 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 6 | 0x422608 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x422610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x422610 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 9 | 0x422614 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x422614 | (ram, 0x9b4f50, 8) = indirect((ram, 0x9b4f50, 8), (const, 0x26, 4)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8), (const, 0x26, 4) | inferred |
| 11 | 0x422614 | (ram, 0x9b4f58, 8) = indirect((ram, 0x9b4f58, 8), (const, 0x26, 4)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8), (const, 0x26, 4) | inferred |
| 12 | 0x422618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 13 | 0x422618 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x422628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x422628 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 16 | 0x42262c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 17 | 0x42262c | (ram, 0x9b4f50, 8) = indirect((ram, 0x9b4f50, 8), (const, 0x30, 4)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8), (const, 0x30, 4) | inferred |
| 18 | 0x42262c | (ram, 0x9b4f58, 8) = indirect((ram, 0x9b4f58, 8), (const, 0x30, 4)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8), (const, 0x30, 4) | inferred |
| 19 | 0x42265c | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b4f50, 8), (ram, 0x9b4f58, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b4f50, 8), (ram... | inferred |
| 20 | 0x42265c | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x42265c | (ram, 0x9b4f50, 8) = indirect((ram, 0x9b4f50, 8), (const, 0x4e, 4)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8), (const, 0x4e, 4) | inferred |
| 22 | 0x42265c | (ram, 0x9b4f50, 8) = copy((ram, 0x9b4f50, 8)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8) | inferred |
| 23 | 0x42265c | (ram, 0x9b4f58, 8) = indirect((ram, 0x9b4f58, 8), (const, 0x4e, 4)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8), (const, 0x4e, 4) | inferred |
| 24 | 0x42265c | (ram, 0x9b4f58, 8) = copy((ram, 0x9b4f58, 8)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8) | inferred |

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
    BB0["Block 0\n0x4225e4\n0x42265c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4225e4 | 0x42265c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4225e4\n0x42265f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4225e4 | 0x42265f | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | message | char * |
| parameter | secondsToFire | int |
| parameter | title | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceLocalNotification["OS_ServiceLocalNotification"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ServiceLocalNotification -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_ServiceLocalNotification --->|"indirect"| None_callee
    None_callee[""]
    OS_ServiceLocalNotification --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_ServiceLocalNotification -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x422600` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422614` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42262c` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x42265c` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d3c8` | — | — | INDIRECTION | No | Yes |
| `0x8a2018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_ServiceLocalNotification | — | WRITE | Yes | Yes |
