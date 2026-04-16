# Function: `WarBilling_RequestPurchase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423190` |
| **Signature** | `bool WarBilling_RequestPurchase(char * id)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x423190` .. `0x423213` |

## Function Metadata

**Comment:**

war_billing.cpp:84
DWARF DIE: 23fb31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423190
 * Signature: bool WarBilling_RequestPurchase(char * id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: char * | char
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 */

/* war_billing.cpp:84
   DWARF DIE: 23fb31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool WarBilling_RequestPurchase(char *id)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict idString@[???]
                       Unresolved local var: bool ret@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,id);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_requestPurchase,p_Var2);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var2);
  return jVar1 == '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4231a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x4231a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4231a4` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4231ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 4 | `0x4231ac` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4231b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4231b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4231b8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x4231b8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4231b8` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4231dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 11 | `0x4231dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4231dc` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4231e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 14 | `0x4231e0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4231e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 16 | `0x4231f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4231f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4231fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000048, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x4231fc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4231fc` | **INDIRECT** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4231fc` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x423210` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x423210` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 24 | `0x423210` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 25 | `0x423210` | **COPY** | `(ram, 0x9bdbf8, 8)` | `(ram, 0x9bdbf8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 33 | 33 | 0 |
| jVar1 | (register, 0x4000, 1) | ? | — | 46 | 56 | 10 |
| this | (register, 0x4000, 8) | ? | — | 24 | 200 | 176 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 33 | 202 | 169 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423190 | — |
| stmt_0 | StmtNode | call | 0x4231a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4231a4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4231a4 | 2 |
| expr_5 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4231ac | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4231ac | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4231b4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4231b4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4231b8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x4231b8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4231b8 | 9 |
| expr_19 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4231dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_22 | StmtNode | assignment | 0x4231dc | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4231dc | 12 |
| expr_25 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4231e0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4231e0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4231e8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | load | 0x4231f0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4231f0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4231fc | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4231fc | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4231fc | 20 |
| expr_41 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4231fc | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x423210 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x423210 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x423210 | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x423210 | 25 |
| expr_51 | ExprNode | (ram, 0x9bdbf8, 8) (ram, 0x9bdbf8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4231a4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x4231a4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x18, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x18, 4) | inferred |
| 2 | 0x4231a4 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x18, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x18, 4) | inferred |
| 3 | 0x4231ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 4 | 0x4231ac | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4231b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4231b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x4231b8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4231b8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x21, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x21, 4) | inferred |
| 9 | 0x4231b8 | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x21, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x21, 4) | inferred |
| 10 | 0x4231dc | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bdbf8, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 11 | 0x4231dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x4231dc | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x2e, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x2e, 4) | inferred |
| 13 | 0x4231e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 14 | 0x4231e0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4231e8 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 16 | 0x4231f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4231f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 18 | 0x4231fc | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000048, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000048, 8) | inferred |
| 19 | 0x4231fc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x44, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x44, 4) | inferred |
| 20 | 0x4231fc | (ram, 0x9bdbf8, 8) = indirect((ram, 0x9bdbf8, 8), (const, 0x44, 4)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8), (const, 0x44, 4) | inferred |
| 21 | 0x4231fc | (unique, 0x10000048, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x423210 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x423210 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 24 | 0x423210 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 25 | 0x423210 | (ram, 0x9bdbf8, 8) = copy((ram, 0x9bdbf8, 8)) | (ram, 0x9bdbf8, 8) | (ram, 0x9bdbf8, 8) | inferred |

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
    BB0["Block 0\n0x423190\n0x423210"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423190 | 0x423210 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x423190\n0x423213"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x423190 | 0x423213 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | char * |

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
    WarBilling_RequestPurchase["WarBilling_RequestPurchase"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarBilling_RequestPurchase -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarBilling_RequestPurchase --->|"indirect"| None_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    WarBilling_RequestPurchase -->|"call"| CallBooleanMethod_callee
    None_callee[""]
    WarBilling_RequestPurchase --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4231a4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4231b8` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x4231dc` | No | Yes | CallBooleanMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4231fc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d478` | — | — | INDIRECTION | No | Yes |
| `0x8a22f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarBilling_RequestPurchase | — | WRITE | Yes | Yes |
