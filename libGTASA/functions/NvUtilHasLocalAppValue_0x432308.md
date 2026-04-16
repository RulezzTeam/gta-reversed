# Function: `NvUtilHasLocalAppValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432308` |
| **Signature** | `bool NvUtilHasLocalAppValue(char * name)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x432308` .. `0x432363` |

## Function Metadata

**Comment:**

nv_util.cpp:83
DWARF DIE: 24e215
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432308
 * Signature: bool NvUtilHasLocalAppValue(char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* nv_util.cpp:83
   DWARF DIE: 24e215
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool NvUtilHasLocalAppValue(char *name)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  
                    /* Unresolved local var: JNIEnv.conflict * jniEnv@[???]
                       Unresolved local var: jstring.conflict nameJava@[???]
                       Unresolved local var: jboolean hasIt@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,name);
  jVar1 = _JNIEnv::CallBooleanMethod(this,g_globalThiz,g_hasAppLocalValue,p_Var2);
  return jVar1 == '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x432318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x432318` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x432318` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x432320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 4 | `0x432320` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x432328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x432328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43232c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x43232c` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43232c` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x432348` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9bd550, 8), (ram, ...` | Direct function call |
| 11 | `0x432348` | **INDIRECT** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x432348` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x432354` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 14 | `0x432360` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x432360` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 16 | `0x432360` | **COPY** | `(ram, 0x9bd530, 8)` | `(ram, 0x9bd530, 8)` | Direct copy/assignment of a value |
| 17 | `0x432360` | **COPY** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var2 | (register, 0x4000, 8) | ? | — | 30 | 40 | 10 |
| jVar1 | (register, 0x4000, 1) | ? | — | 40 | 54 | 14 |
| name | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| this | (register, 0x4000, 8) | ? | — | 21 | 150 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x432308 | — |
| stmt_0 | StmtNode | call | 0x432318 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x432318 | 1 |
| expr_3 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x432318 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | load | 0x432320 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x432320 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x432328 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x432328 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x43232c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x43232c | 8 |
| expr_17 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43232c | 9 |
| expr_19 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | call | 0x432348 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9bd5... | — | — |
| stmt_22 | StmtNode | assignment | 0x432348 | 11 |
| expr_23 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x432348 | 12 |
| expr_25 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x432354 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | return | 0x432360 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x432360 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x432360 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd530, 8) (ram, 0x9bd530, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x432360 | 17 |
| expr_35 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x432318 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x432318 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x15, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x15, 4) | inferred |
| 2 | 0x432318 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x15, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x15, 4) | inferred |
| 3 | 0x432320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 4 | 0x432320 | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x432328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x432328 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x43232c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x43232c | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x1e, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x1e, 4) | inferred |
| 9 | 0x43232c | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x1e, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x1e, 4) | inferred |
| 10 | 0x432348 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9bd550, 8), (ram, 0x9bd530, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9bd550, 8), (ram... | inferred |
| 11 | 0x432348 | (ram, 0x9bd530, 8) = indirect((ram, 0x9bd530, 8), (const, 0x28, 4)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8), (const, 0x28, 4) | inferred |
| 12 | 0x432348 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x28, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x28, 4) | inferred |
| 13 | 0x432354 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 14 | 0x432360 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x432360 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 16 | 0x432360 | (ram, 0x9bd530, 8) = copy((ram, 0x9bd530, 8)) | (ram, 0x9bd530, 8) | (ram, 0x9bd530, 8) | inferred |
| 17 | 0x432360 | (ram, 0x9bd550, 8) = copy((ram, 0x9bd550, 8)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432308\n0x432360"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432308 | 0x432360 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x432308\n0x432363"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432308 | 0x432363 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvUtilHasLocalAppValue["NvUtilHasLocalAppValue"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NvUtilHasLocalAppValue -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    NvUtilHasLocalAppValue --->|"indirect"| None_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    NvUtilHasLocalAppValue -->|"call"| CallBooleanMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x432318` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43232c` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x432348` | No | Yes | CallBooleanMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dba8` | — | — | INDIRECTION | No | Yes |
| `0x8a41a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NvUtilHasLocalAppValue | — | WRITE | Yes | Yes |
