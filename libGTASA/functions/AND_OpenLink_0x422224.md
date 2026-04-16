# Function: `AND_OpenLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422224` |
| **Signature** | `void AND_OpenLink(char * link)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x422224` .. `0x42228b` |

## Function Metadata

**Comment:**

war_media.cpp:202
DWARF DIE: 23e5e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422224
 * Signature: void AND_OpenLink(char * link)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: char * | char
 */

/* war_media.cpp:202
   DWARF DIE: 23e5e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_OpenLink(char *link)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict linkname@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,link);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_OpenLink,p_Var1);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00422288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422234` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x422234` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x422234` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x42223c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 4 | `0x42223c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x422244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x422244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x422248` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x422248` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x422248` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42226c` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 11 | `0x42226c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42226c` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x422270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 14 | `0x422270` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x422280` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x422280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x422288` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x422288` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 19 | `0x422288` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x422288` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 21 | `0x422288` | **INDIRECT** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x422288` | **COPY** | `(ram, 0x9bd5f0, 8)` | `(ram, 0x9bd5f0, 8)` | Direct copy/assignment of a value |
| 23 | `0x422288` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 145 | 124 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 30 | 147 | 117 |
| link | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| link | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422224 | — |
| stmt_0 | StmtNode | call | 0x422234 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x422234 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x422234 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | load | 0x42223c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42223c | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x422244 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x422244 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x422248 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x422248 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x422248 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | call | 0x42226c | 10 |
| expr_21 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_22 | StmtNode | assignment | 0x42226c | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42226c | 12 |
| expr_25 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | load | 0x422270 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x422270 | 14 |
| expr_29 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x422280 | 15 |
| expr_31 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x422280 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x422288 | 17 |
| expr_35 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | — | — |
| stmt_36 | StmtNode | return | 0x422288 | 18 |
| expr_37 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x422288 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x422288 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x422288 | 21 |
| expr_43 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x422288 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd5f0, 8) (ram, 0x9bd5f0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x422288 | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422234 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x422234 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x15, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x15, 4) | inferred |
| 2 | 0x422234 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x15, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x15, 4) | inferred |
| 3 | 0x42223c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 4 | 0x42223c | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x422244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x422244 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x422248 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x422248 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x422248 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x1e, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x42226c | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5f0, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 11 | 0x42226c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2b, 4) | inferred |
| 12 | 0x42226c | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x2b, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x422270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 14 | 0x422270 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x422280 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x422280 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 17 | 0x422288 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x10000044, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | inferred |
| 18 | 0x422288 | return  |  | (const, 0x1, 4) | inferred |
| 19 | 0x422288 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x40, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x40, 4) | inferred |
| 20 | 0x422288 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 21 | 0x422288 | (ram, 0x9bd5f0, 8) = indirect((ram, 0x9bd5f0, 8), (const, 0x40, 4)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8), (const, 0x40, 4) | inferred |
| 22 | 0x422288 | (ram, 0x9bd5f0, 8) = copy((ram, 0x9bd5f0, 8)) | (ram, 0x9bd5f0, 8) | (ram, 0x9bd5f0, 8) | inferred |
| 23 | 0x422288 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422224\n0x422288"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422224 | 0x422288 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422224\n0x42228b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422224 | 0x42228b | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | link | char * |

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
    AND_OpenLink["AND_OpenLink"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_OpenLink -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    AND_OpenLink --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_OpenLink -->|"call"| CallVoidMethod_callee
    None_callee[""]
    AND_OpenLink --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x422234` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422248` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x42226c` | No | Yes | CallVoidMethod |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x422288` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d390` | — | — | INDIRECTION | No | Yes |
| `0x8a1f08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_OpenLink | — | WRITE | Yes | Yes |
