# Function: `NVEventAccelerometerEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ad18` |
| **Signature** | `jboolean NVEventAccelerometerEvent(JNIEnv.conflict * env, jobject.conflict thiz, jfloat values0, jfloat values1, jfloat values2)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x42ad18` .. `0x42ad63` |

## Function Metadata

**Comment:**

nv_event.cpp:1067
DWARF DIE: 249b6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ad18
 * Signature: jboolean NVEventAccelerometerEvent(JNIEnv.conflict * env, jobject.conflict thiz, jfloat values0, jfloat values1, jfloat values2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVEventInsertNewest @ 0x435044 | (global)
 * TYPE: typedef jfloat float | typedef jfloat float
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:1067
   DWARF DIE: 249b6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jboolean NVEventAccelerometerEvent
                   (JNIEnv_conflict *env,jobject_conflict thiz,jfloat values0,jfloat values1,
                   jfloat values2)

{
  int32_t local_28;
  jfloat local_24;
  jfloat jStack_20;
  jfloat local_1c;
  
  if (IsAndroidPaused != 0) {
    return '\x01';
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: NVEvent ev@[???] */
  local_28 = 5;
  local_24 = values0;
  jStack_20 = values1;
  local_1c = values2;
  NVEventInsertNewest((NVEventQueue *)&stack0xffffffffffffffd8,(NVEvent *)thiz);
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ad24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95dc5c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x42ad24` | **CBRANCH** | `` | `(ram, 0x42ad30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42ad2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x42ad2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x42ad2c` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |
| 5 | `0x42ad40` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x42ad40` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 7 | `0x42ad44` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 8 | `0x42ad50` | **CALL** | `` | `(ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x1000002e, 8)` | Direct function call |
| 9 | `0x42ad50` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42ad50` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000001a, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42ad50` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000001e, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42ad50` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000022, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42ad50` | **INDIRECT** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x42ad50` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 15 | `0x42ad50` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 16 | `0x42ad50` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 17 | `0x42ad50` | **CAST** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x42ad60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x42ad60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x42ad60` | **COPY** | `(ram, 0x95dc5c, 4)` | `(ram, 0x95dc5c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (unique, 0x1000001a, 4) | ? | — | 79 | 89 | 10 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 79 | 79 | 0 |
| local_1c | (unique, 0x10000022, 4) | ? | — | 81 | 91 | 10 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 81 | 81 | 0 |
| env | (register, 0x4000, 8) | ? | — | — | — | — |
| jStack_20 | (unique, 0x1000001e, 4) | ? | — | 80 | 90 | 10 |
| jStack_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 80 | 80 | 0 |
| thiz | (register, 0x4008, 8) | ? | — | 93 | 93 | 0 |
| values0 | (register, 0x5000, 4) | ? | — | 89 | 89 | 0 |
| values1 | (register, 0x5020, 4) | ? | — | 90 | 90 | 0 |
| values2 | (register, 0x5040, 4) | ? | — | 91 | 91 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 34 | 78 | 44 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 78 | 78 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| thiz | typedef jobject.conflict _jobject * | 1 |
| values0 | typedef jfloat float | 1 |
| values1 | typedef jfloat float | 1 |
| values2 | typedef jfloat float | 1 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 16

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ad18 | — |
| block_1 | BlockNode | B1 | 0x42ad30 | — |
| block_2 | BlockNode | B2 | 0x42ad28 | — |
| stmt_0 | StmtNode | assignment | 0x42ad24 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x95dc5c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x42ad24 | 1 |
| expr_3 | ExprNode | None (ram, 0x42ad30, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x42ad2c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x42ad2c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x42ad2c | 4 |
| expr_9 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x42ad40 | 5 |
| expr_11 | ExprNode | (unique, 0x10000026, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42ad40 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000026, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42ad44 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | call | 0x42ad50 | 8 |
| expr_17 | ExprNode | None (ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42ad50 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42ad50 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x1000001a, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42ad50 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x1000001e, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x42ad50 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe4, 4) (unique, 0x10000022, 4), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x42ad50 | 13 |
| expr_27 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x42ad50 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001a, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42ad50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001e, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42ad50 | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 4) (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42ad50 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | return | 0x42ad60 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x42ad60 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x42ad60 | 20 |
| expr_41 | ExprNode | (ram, 0x95dc5c, 4) (ram, 0x95dc5c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ad24 | (unique, 0x31500, 1) = int_notequal((ram, 0x95dc5c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95dc5c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x42ad24 | if ((unique, 0x31500, 1)) goto (ram, 0x42ad30, 1) |  | (ram, 0x42ad30, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x42ad2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x42ad2c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x42ad2c | (ram, 0x95dc5c, 4) = copy((ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4) | inferred |
| 5 | 0x42ad40 | (unique, 0x10000026, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x10000026, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 6 | 0x42ad40 | (unique, 0x23700, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x23700, 8) | (unique, 0x10000026, 8) | inferred |
| 7 | 0x42ad44 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x5, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x5, 4) | inferred |
| 8 | 0x42ad50 | (ram, 0x435044, 8)((unique, 0x23700, 8), (unique, 0x1000002e, 8)) |  | (ram, 0x435044, 8), (unique, 0x23700, 8), (unique, 0x1000002e, 8) | inferred |
| 9 | 0x42ad50 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x42ad50 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x1000001a, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x1000001a, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x42ad50 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x1000001e, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x1000001e, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x42ad50 | (stack, 0xffffffffffffffe4, 4) = indirect((unique, 0x10000022, 4), (const, 0x2a, 4)) | (stack, 0xffffffffffffffe4, 4) | (unique, 0x10000022, 4), (const, 0x2a, 4) | inferred |
| 13 | 0x42ad50 | (ram, 0x95dc5c, 4) = indirect((ram, 0x95dc5c, 4), (const, 0x2a, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x42ad50 | (unique, 0x1000001a, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000001a, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x42ad50 | (unique, 0x1000001e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000001e, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x42ad50 | (unique, 0x10000022, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000022, 4) | (register, 0x5040, 4) | inferred |
| 17 | 0x42ad50 | (unique, 0x1000002e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x42ad60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x42ad60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x42ad60 | (ram, 0x95dc5c, 4) = copy((ram, 0x95dc5c, 4)) | (ram, 0x95dc5c, 4) | (ram, 0x95dc5c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42ad18\n0x42ad24"]
    BB1["Block 1\n0x42ad30\n0x42ad60"]
    BB2["Block 2\n0x42ad28\n0x42ad2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ad18 | 0x42ad24 | 0 | 2 |
| 1 | 0x42ad30 | 0x42ad60 | 1 | 0 |
| 2 | 0x42ad28 | 0x42ad2c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x42ad18\n0x42ad27"]
    BB1["Block 1\n0x42ad28\n0x42ad2f"]
    BB2["Block 2\n0x42ad30\n0x42ad63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ad18 | 0x42ad27 | 4 |
| 1 | 0x42ad28 | 0x42ad2f | 2 |
| 2 | 0x42ad30 | 0x42ad63 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | thiz | typedef jobject.conflict _jobject * |
| parameter | values0 | typedef jfloat float |
| parameter | values1 | typedef jfloat float |
| parameter | values2 | typedef jfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x435044, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventAccelerometerEvent["NVEventAccelerometerEvent"]
    NVEventInsertNewest_callee["NVEventInsertNewest"]
    NVEventAccelerometerEvent -->|"call"| NVEventInsertNewest_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVEventInsertNewest` | `—` | `0x435044` | `0x42ad50` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d880` | — | — | INDIRECTION | No | Yes |
| `0x8a3448` | — | — | DATA | No | Yes |
| `0x924c70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | NVEventAccelerometerEvent | — | DATA | Yes | Yes |
