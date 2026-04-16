# Function: `android_JNI_OnLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4136a0` |
| **Signature** | `jint android_JNI_OnLoad(JavaVM * vm, void * reserved)` |
| **Return Type** | `typedef jint int32_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4136a0` .. `0x4136e3` |

## Function Metadata

**Comment:**

android.c:9
DWARF DIE: 223e93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4136a0
 * Signature: jint android_JNI_OnLoad(JavaVM * vm, void * reserved)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0xe3de68, 8) | (global)
 * TYPE: JavaVM * | JavaVM
 * TYPE: void * | void
 */

/* android.c:9
   DWARF DIE: 223e93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jint android_JNI_OnLoad(JavaVM *vm,void *reserved)

{
                    /* Unresolved local var: BackendFuncs func_list@[???] */
  if (apportableOpenALFuncs.alc_android_set_java_vm != (_func_void_JavaVM_ptr *)0x0) {
    (*apportableOpenALFuncs.alc_android_set_java_vm)(vm);
  }
  javaVM = vm;
  return 0x10004;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4136bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4136bc` | **CBRANCH** | `` | `(ram, 0x4136c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4136c4` | **CALLIND** | `` | `(ram, 0xe3de68, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 3 | `0x4136c4` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4136c4` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4136c8` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4136d8` | **COPY** | `(ram, 0x9b4620, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x4136e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x4136e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x10004, 4)` | Direct copy/assignment of a value |
| 9 | `0x4136e0` | **COPY** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 10 | `0x4136e0` | **COPY** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vm | (register, 0x4000, 8) | ? | — | 27 | 40 | 13 |
| reserved | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vm | JavaVM * | 1 |
| reserved | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4136a0 | — |
| block_1 | BlockNode | B1 | 0x4136c0 | — |
| block_2 | BlockNode | B2 | 0x4136c8 | — |
| stmt_0 | StmtNode | assignment | 0x4136bc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de68, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4136bc | 1 |
| expr_3 | ExprNode | None (ram, 0x4136c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4136c4 | 2 |
| expr_5 | ExprNode | None (ram, 0xe3de68, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4136c4 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x1b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4136c4 | 4 |
| expr_9 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x1b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4136c8 | 5 |
| expr_11 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4136d8 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4620, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x4136e0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4136e0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x10004, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4136e0 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4136e0 | 10 |
| expr_21 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4136bc | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de68, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4136bc | if ((unique, 0x31600, 1)) goto (ram, 0x4136c8, 1) |  | (ram, 0x4136c8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4136c4 | (ram, 0xe3de68, 8)((register, 0x4000, 8)) |  | (ram, 0xe3de68, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x4136c4 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x1b, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x1b, 4) | inferred |
| 4 | 0x4136c4 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x1b, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x1b, 4) | inferred |
| 5 | 0x4136c8 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 6 | 0x4136d8 | (ram, 0x9b4620, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4620, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x4136e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x4136e0 | (register, 0x4000, 4) = copy((const, 0x10004, 4)) | (register, 0x4000, 4) | (const, 0x10004, 4) | inferred |
| 9 | 0x4136e0 | (ram, 0x9b4620, 8) = copy((ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8) | inferred |
| 10 | 0x4136e0 | (ram, 0xe3de68, 8) = copy((ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4136a0\n0x4136bc"]
    BB1["Block 1\n0x4136c0\n0x4136c4"]
    BB2["Block 2\n0x4136c8\n0x4136e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4136a0 | 0x4136bc | 0 | 2 |
| 1 | 0x4136c0 | 0x4136c4 | 1 | 1 |
| 2 | 0x4136c8 | 0x4136e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4136a0\n0x4136bf"]
    BB1["Block 1\n0x4136c0\n0x4136c7"]
    BB2["Block 2\n0x4136c8\n0x4136e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4136a0 | 0x4136bf | 8 |
| 1 | 0x4136c0 | 0x4136c7 | 2 |
| 2 | 0x4136c8 | 0x4136e3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vm | JavaVM * |
| parameter | reserved | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3de68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    android_JNI_OnLoad["android_JNI_OnLoad"]
    None_callee[""]
    android_JNI_OnLoad --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xe3de68, 8)` | `—` | `(ram, 0xe3de68, 8)` | `0x4136c4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c9a0` | — | — | INDIRECTION | No | Yes |
| `0x89f6c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | android_JNI_OnLoad | — | WRITE | Yes | Yes |
