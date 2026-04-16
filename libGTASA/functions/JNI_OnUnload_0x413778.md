# Function: `JNI_OnUnload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x413778` |
| **Signature** | `void JNI_OnUnload(JavaVM * vm, void * reserved)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x413778` .. `0x413793` |

## Function Metadata

**Comment:**

android.c:33
DWARF DIE: 223f5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x413778
 * Signature: void JNI_OnUnload(JavaVM * vm, void * reserved)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0xe3de68, 8) | (global)
 * TYPE: void * | void
 * TYPE: JavaVM * | JavaVM
 */

/* android.c:33
   DWARF DIE: 223f5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void JNI_OnUnload(JavaVM *vm,void *reserved)

{
  if (apportableOpenALFuncs.alc_android_set_java_vm != (_func_void_JavaVM_ptr *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0041378c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*apportableOpenALFuncs.alc_android_set_java_vm)((JavaVM *)0x0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x413784` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x413784` | **CBRANCH** | `` | `(ram, 0x413790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41378c` | **CALLIND** | `` | `(ram, 0xe3de68, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 3 | `0x41378c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4 | `0x41378c` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41378c` | **COPY** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8)` | Direct copy/assignment of a value |
| 6 | `0x413790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x413790` | **COPY** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reserved | (register, 0x4008, 8) | ? | — | — | — | — |
| vm | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reserved | void * | 1 |
| vm | JavaVM * | 1 |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x413778 | — |
| block_1 | BlockNode | B1 | 0x413790 | — |
| block_2 | BlockNode | B2 | 0x413788 | — |
| stmt_0 | StmtNode | assignment | 0x413784 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de68, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x413784 | 1 |
| expr_3 | ExprNode | None (ram, 0x413790, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x41378c | 2 |
| expr_5 | ExprNode | None (ram, 0xe3de68, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x41378c | 3 |
| expr_7 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41378c | 4 |
| expr_9 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41378c | 5 |
| expr_11 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8) | — | — |
| stmt_12 | StmtNode | return | 0x413790 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x413790 | 7 |
| expr_15 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x413784 | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de68, 8), (const, 0x0, 8) | inferred |
| 1 | 0x413784 | if ((unique, 0x31600, 1)) goto (ram, 0x413790, 1) |  | (ram, 0x413790, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x41378c | (ram, 0xe3de68, 8)((const, 0x0, 8)) |  | (ram, 0xe3de68, 8), (const, 0x0, 8) | inferred |
| 3 | 0x41378c | return  |  | (const, 0x1, 4) | inferred |
| 4 | 0x41378c | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x9, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x9, 4) | inferred |
| 5 | 0x41378c | (ram, 0xe3de68, 8) = copy((ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8) | inferred |
| 6 | 0x413790 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x413790 | (ram, 0xe3de68, 8) = copy((ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x413778\n0x413784"]
    BB1["Block 1\n0x413790\n0x413790"]
    BB2["Block 2\n0x413788\n0x41378c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x413778 | 0x413784 | 0 | 2 |
| 1 | 0x413790 | 0x413790 | 1 | 0 |
| 2 | 0x413788 | 0x41378c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x413778\n0x413787"]
    BB1["Block 1\n0x413788\n0x41378f"]
    BB2["Block 2\n0x413790\n0x413793"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x413778 | 0x413787 | 4 |
| 1 | 0x413788 | 0x41378f | 2 |
| 2 | 0x413790 | 0x413793 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reserved | void * |
| parameter | vm | JavaVM * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3de68, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JNI_OnUnload["JNI_OnUnload"]
    None_callee[""]
    JNI_OnUnload --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xe3de68, 8)` | `—` | `(ram, 0xe3de68, 8)` | `0x41378c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c9b8` | — | — | INDIRECTION | No | Yes |
| `0x89f720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | JNI_OnUnload | — | DATA | Yes | Yes |
