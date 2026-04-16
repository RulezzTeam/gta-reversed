# Function: `OpenAL_Android_Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4136e4` |
| **Signature** | `void OpenAL_Android_Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4136e4` .. `0x413727` |

## Function Metadata

**Comment:**

android.c:18
DWARF DIE: 223eec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4136e4
 * Signature: void OpenAL_Android_Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetJavaVM @ 0x320470 | (global)
 * CALLEE: ? @ (ram, 0xe3de68, 8) | (global)
 * TYPE: JavaVM.conflict * | JavaVM.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android.c:18
   DWARF DIE: 223eec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OpenAL_Android_Init(void)

{
  JavaVM_conflict *pJVar1;
  
  pJVar1 = GetJavaVM();
                    /* Begin: inline jint android_JNI_OnLoad(JavaVM * vm, void * reserved) */
  if (apportableOpenALFuncs.alc_android_set_java_vm != (_func_void_JavaVM_ptr *)0x0) {
    javaVM = (JavaVM *)pJVar1;
    (*apportableOpenALFuncs.alc_android_set_java_vm)((JavaVM *)pJVar1);
  }
  javaVM = (JavaVM *)pJVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4136f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320470, 8)` | Direct function call |
| 1 | `0x4136f0` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4136f0` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41370c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x41370c` | **CBRANCH** | `` | `(ram, 0x413718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x413714` | **CALLIND** | `` | `(ram, 0xe3de68, 8), (unique, 0x10000023, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x413714` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(unique, 0x10000013, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x413714` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x413714` | **COPY** | `(unique, 0x10000013, 8)` | `(unique, 0x1000001b, 8)` | Direct copy/assignment of a value |
| 9 | `0x413714` | **CAST** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x413714` | **CAST** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x413718` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x41371c` | **COPY** | `(ram, 0x9b4620, 8)` | `(unique, 0x1000002b, 8)` | Direct copy/assignment of a value |
| 13 | `0x41371c` | **CAST** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x413724` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x413724` | **COPY** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 16 | `0x413724` | **COPY** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar1 | (register, 0x4000, 8) | ? | — | 20 | 102 | 82 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4136e4 | — |
| block_1 | BlockNode | B1 | 0x413710 | — |
| block_2 | BlockNode | B2 | 0x413718 | — |
| stmt_0 | StmtNode | call | 0x4136f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x320470, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4136f0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4136f0 | 2 |
| expr_5 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41370c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de68, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x41370c | 4 |
| expr_9 | ExprNode | None (ram, 0x413718, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x413714 | 5 |
| expr_11 | ExprNode | None (ram, 0xe3de68, 8), (unique, 0x10000023, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x413714 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x10000013, 8), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x413714 | 7 |
| expr_15 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x413714 | 8 |
| expr_17 | ExprNode | (unique, 0x10000013, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x413714 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x413714 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x413718 | 11 |
| expr_23 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41371c | 12 |
| expr_25 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41371c | 13 |
| expr_27 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x413724 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x413724 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x413724 | 16 |
| expr_33 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4136f0 | (register, 0x4000, 8) = (ram, 0x320470, 8)() | (register, 0x4000, 8) | (ram, 0x320470, 8) | inferred |
| 1 | 0x4136f0 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x14, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x14, 4) | inferred |
| 2 | 0x4136f0 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x14, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x14, 4) | inferred |
| 3 | 0x41370c | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de68, 8), (const, 0x0, 8) | inferred |
| 4 | 0x41370c | if ((unique, 0x31600, 1)) goto (ram, 0x413718, 1) |  | (ram, 0x413718, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x413714 | (ram, 0xe3de68, 8)((unique, 0x10000023, 8)) |  | (ram, 0xe3de68, 8), (unique, 0x10000023, 8) | inferred |
| 6 | 0x413714 | (ram, 0x9b4620, 8) = indirect((unique, 0x10000013, 8), (const, 0x23, 4)) | (ram, 0x9b4620, 8) | (unique, 0x10000013, 8), (const, 0x23, 4) | inferred |
| 7 | 0x413714 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x23, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x23, 4) | inferred |
| 8 | 0x413714 | (unique, 0x10000013, 8) = copy((unique, 0x1000001b, 8)) | (unique, 0x10000013, 8) | (unique, 0x1000001b, 8) | inferred |
| 9 | 0x413714 | (unique, 0x1000001b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x413714 | (unique, 0x10000023, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x413718 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 12 | 0x41371c | (ram, 0x9b4620, 8) = copy((unique, 0x1000002b, 8)) | (ram, 0x9b4620, 8) | (unique, 0x1000002b, 8) | inferred |
| 13 | 0x41371c | (unique, 0x1000002b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x413724 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x413724 | (ram, 0x9b4620, 8) = copy((ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8) | inferred |
| 16 | 0x413724 | (ram, 0xe3de68, 8) = copy((ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4136e4\n0x41370c"]
    BB1["Block 1\n0x413710\n0x413714"]
    BB2["Block 2\n0x413718\n0x413724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4136e4 | 0x41370c | 0 | 2 |
| 1 | 0x413710 | 0x413714 | 1 | 1 |
| 2 | 0x413718 | 0x413724 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4136e4\n0x41370f"]
    BB1["Block 1\n0x413710\n0x413717"]
    BB2["Block 2\n0x413718\n0x413727"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4136e4 | 0x41370f | 11 |
| 1 | 0x413710 | 0x413717 | 2 |
| 2 | 0x413718 | 0x413727 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320470, 8) |
| call_arg | callee: (ram, 0xe3de68, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OpenAL_Android_Init["OpenAL_Android_Init"]
    GetJavaVM_callee["GetJavaVM"]
    OpenAL_Android_Init -->|"call"| GetJavaVM_callee
    None_callee[""]
    OpenAL_Android_Init --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetJavaVM` | `—` | `0x320470` | `0x4136f0` | No | Yes | GetJavaVM |
| `(ram, 0xe3de68, 8)` | `—` | `(ram, 0xe3de68, 8)` | `0x413714` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c9a8` | — | — | INDIRECTION | No | Yes |
| `0x89f6e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OpenAL_Android_Init | — | WRITE | Yes | Yes |
