# Function: `NvUtilSetLocalAppValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432364` |
| **Signature** | `void NvUtilSetLocalAppValue(char * name, char * value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x432364` .. `0x4323d7` |

## Function Metadata

**Comment:**

nv_util.cpp:92
DWARF DIE: 24e289
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432364
 * Signature: void NvUtilSetLocalAppValue(char * name, char * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: char * | char
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* nv_util.cpp:92
   DWARF DIE: 24e289
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvUtilSetLocalAppValue(char *name,char *value)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  jstring_conflict p_Var2;
  
                    /* Unresolved local var: JNIEnv.conflict * jniEnv@[???]
                       Unresolved local var: jstring.conflict nameJava@[???]
                       Unresolved local var: jstring.conflict valueJava@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,name);
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,value);
  _JNIEnv::CallVoidMethod(this,g_globalThiz,g_setAppLocalValue,p_Var1,p_Var2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43237c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x43237c` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43237c` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x432384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 4 | `0x432384` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43238c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x43238c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x432390` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x432390` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x432390` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x432394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 11 | `0x432394` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4323a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4323a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4323a8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x4323a8` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4323a8` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4323d4` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bd550, 8), (ram, ...` | Direct function call |
| 18 | `0x4323d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x4323d4` | **INDIRECT** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4323d4` | **COPY** | `(ram, 0x9bd540, 8)` | `(ram, 0x9bd540, 8)` | Direct copy/assignment of a value |
| 21 | `0x4323d4` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4323d4` | **COPY** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8)` | Direct copy/assignment of a value |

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

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| value | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 34 | 69 | 35 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 44 | 69 | 25 |
| this | (register, 0x4000, 8) | ? | — | 25 | 158 | 133 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |
| value | char * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x432364 | — |
| stmt_0 | StmtNode | call | 0x43237c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43237c | 1 |
| expr_3 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43237c | 2 |
| expr_5 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | load | 0x432384 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x432384 | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x43238c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43238c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x432390 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x432390 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x432390 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | load | 0x432394 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x432394 | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4323a4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4323a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4323a8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x4323a8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4323a8 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4323d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bd550, 8), (ram, 0x9... | — | — |
| stmt_36 | StmtNode | return | 0x4323d4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4323d4 | 19 |
| expr_39 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8), (const, 0x45, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4323d4 | 20 |
| expr_41 | ExprNode | (ram, 0x9bd540, 8) (ram, 0x9bd540, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4323d4 | 21 |
| expr_43 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4323d4 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43237c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x43237c | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x19, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x19, 4) | inferred |
| 2 | 0x43237c | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x19, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x19, 4) | inferred |
| 3 | 0x432384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 4 | 0x432384 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x43238c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x43238c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x432390 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x432390 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x22, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x22, 4) | inferred |
| 9 | 0x432390 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x22, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x22, 4) | inferred |
| 10 | 0x432394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 11 | 0x432394 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4323a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4323a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x4323a8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x4323a8 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x2c, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x2c, 4) | inferred |
| 16 | 0x4323a8 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x2c, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x2c, 4) | inferred |
| 17 | 0x4323d4 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bd550, 8), (ram, 0x9bd540, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bd550, 8), (ram... | inferred |
| 18 | 0x4323d4 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x4323d4 | (ram, 0x9bd540, 8) = indirect((ram, 0x9bd540, 8), (const, 0x45, 4)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8), (const, 0x45, 4) | inferred |
| 20 | 0x4323d4 | (ram, 0x9bd540, 8) = copy((ram, 0x9bd540, 8)) | (ram, 0x9bd540, 8) | (ram, 0x9bd540, 8) | inferred |
| 21 | 0x4323d4 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x45, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x45, 4) | inferred |
| 22 | 0x4323d4 | (ram, 0x9bd550, 8) = copy((ram, 0x9bd550, 8)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8) | inferred |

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
    BB0["Block 0\n0x432364\n0x4323d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432364 | 0x4323d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432364\n0x4323d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432364 | 0x4323d7 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |
| parameter | value | char * |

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
    NvUtilSetLocalAppValue["NvUtilSetLocalAppValue"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NvUtilSetLocalAppValue -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    NvUtilSetLocalAppValue --->|"indirect"| None_callee
    None_callee[""]
    NvUtilSetLocalAppValue --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    NvUtilSetLocalAppValue -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x43237c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432390` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4323a8` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4323d4` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dbb0` | — | — | INDIRECTION | No | Yes |
| `0x8a41c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NvUtilSetLocalAppValue | — | WRITE | Yes | Yes |
