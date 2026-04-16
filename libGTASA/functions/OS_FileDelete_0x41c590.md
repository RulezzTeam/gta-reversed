# Function: `OS_FileDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c590` |
| **Signature** | `OSFileError OS_FileDelete(OSFileDataArea area, char * filename)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x41c590` .. `0x41c5ff` |

## Function Metadata

**Comment:**

ANDFile.cpp:474
DWARF DIE: 23873d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c590
 * Signature: OSFileError OS_FileDelete(OSFileDataArea area, char * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: char * | char
 */

/* ANDFile.cpp:474
   DWARF DIE: 23873d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError OS_FileDelete(OSFileDataArea area,char *filename)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  
                    /* Unresolved local var: bool ret@[???] */
                    /* Begin: inline int AND_FileDelete(char * filename)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict file@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,filename);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_DeleteFile,p_Var1);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return OSFE_NoError;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c5a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41c5a0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41c5a0` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41c5a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 4 | `0x41c5a8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x41c5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x41c5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x41c5b4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x41c5b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41c5b4` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41c5d8` | **CALL** | `` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 11 | `0x41c5d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41c5d8` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41c5dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 14 | `0x41c5dc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x41c5e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x41c5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x41c5ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000044, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x41c5ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41c5ec` | **INDIRECT** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41c5ec` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x41c5fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 22 | `0x41c5fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x41c5fc` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 24 | `0x41c5fc` | **COPY** | `(ram, 0x9bd5a8, 8)` | `(ram, 0x9bd5a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 157 | 136 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 30 | 159 | 129 |
| area | (register, 0x4000, 4) | ? | — | — | — | — |
| filename | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | OSFileDataArea | 1 |
| filename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| area | OSFileDataArea | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c590 | — |
| stmt_0 | StmtNode | call | 0x41c5a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41c5a0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c5a0 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | load | 0x41c5a8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c5a8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x41c5b0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c5b0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x41c5b4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x41c5b4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41c5b4 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | call | 0x41c5d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_22 | StmtNode | assignment | 0x41c5d8 | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41c5d8 | 12 |
| expr_25 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | load | 0x41c5dc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41c5dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x41c5e8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c5e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x41c5ec | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41c5ec | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41c5ec | 19 |
| expr_39 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41c5ec | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x41c5fc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41c5fc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41c5fc | 23 |
| expr_47 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41c5fc | 24 |
| expr_49 | ExprNode | (ram, 0x9bd5a8, 8) (ram, 0x9bd5a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c5a0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41c5a0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x15, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x15, 4) | inferred |
| 2 | 0x41c5a0 | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x15, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x15, 4) | inferred |
| 3 | 0x41c5a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 4 | 0x41c5a8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x41c5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x41c5b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x41c5b4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x41c5b4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x41c5b4 | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x1e, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x41c5d8 | (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5a8, 8), (register, 0x4000, 8)) |  | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 11 | 0x41c5d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x41c5d8 | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x2b, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x41c5dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 14 | 0x41c5dc | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x41c5e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x41c5e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 17 | 0x41c5ec | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000044, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | inferred |
| 18 | 0x41c5ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x34, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x34, 4) | inferred |
| 19 | 0x41c5ec | (ram, 0x9bd5a8, 8) = indirect((ram, 0x9bd5a8, 8), (const, 0x34, 4)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8), (const, 0x34, 4) | inferred |
| 20 | 0x41c5ec | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x41c5fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 22 | 0x41c5fc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x41c5fc | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 24 | 0x41c5fc | (ram, 0x9bd5a8, 8) = copy((ram, 0x9bd5a8, 8)) | (ram, 0x9bd5a8, 8) | (ram, 0x9bd5a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41c590\n0x41c5fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c590 | 0x41c5fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41c590\n0x41c5ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c590 | 0x41c5ff | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | OSFileDataArea |
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileDelete["OS_FileDelete"]
    OS_FileDelete_caller["OS_FileDelete"]
    OS_FileDelete_caller --> OS_FileDelete
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_FileDelete -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_FileDelete --->|"indirect"| None_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_FileDelete -->|"call"| CallBooleanMethod_callee
    None_callee[""]
    OS_FileDelete --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileDelete` | `—` | `0x31d9c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41c5a0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41c5b4` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41c5d8` | No | Yes | CallBooleanMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41c5ec` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fd90` | — | — | DATA | No | Yes |
| `0x31d9cc` | OS_FileDelete | — | COMPUTED_CALL | Yes | Yes |
| `0x86cf10` | — | — | INDIRECTION | No | Yes |
| `0x8a0c78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_FileDelete | — | WRITE | Yes | Yes |
