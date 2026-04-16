# Function: `alcGetJavaVM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x413728` |
| **Signature** | `JavaVM * alcGetJavaVM(void)` |
| **Return Type** | `JavaVM *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x413728` .. `0x413777` |

## Function Metadata

**Comment:**

android.c:24
DWARF DIE: 223f1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x413728
 * Signature: JavaVM * alcGetJavaVM(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetJavaVM @ 0x320470 | (global)
 * CALLEE: ? @ (ram, 0xe3de68, 8) | (global)
 * TYPE: JavaVM.conflict * | JavaVM.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* android.c:24
   DWARF DIE: 223f1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JavaVM * alcGetJavaVM(void)

{
  JavaVM_conflict *pJVar1;
  
                    /* Begin: inline void OpenAL_Android_Init(void) */
                    /* Begin: inline jint android_JNI_OnLoad(JavaVM * vm, void * reserved) */
  if ((javaVM == (JavaVM *)0x0) &&
     (pJVar1 = GetJavaVM(), javaVM = (JavaVM *)pJVar1,
     apportableOpenALFuncs.alc_android_set_java_vm != (_func_void_JavaVM_ptr *)0x0)) {
    (*apportableOpenALFuncs.alc_android_set_java_vm)((JavaVM *)pJVar1);
    javaVM = (JavaVM *)pJVar1;
  }
  return javaVM;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41373c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b4620, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x41373c` | **CBRANCH** | `` | `(ram, 0x413768, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41373c` | **COPY** | `(unique, 0x1000001c, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 3 | `0x413740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320470, 8)` | Direct function call |
| 4 | `0x413740` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x413740` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x413758` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x413758` | **CBRANCH** | `` | `(ram, 0x413764, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x413758` | **COPY** | `(unique, 0x10000024, 8)` | `(unique, 0x10000034, 8)` | Direct copy/assignment of a value |
| 9 | `0x413758` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x413760` | **CALLIND** | `` | `(ram, 0xe3de68, 8), (unique, 0x1000003c, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x413760` | **INDIRECT** | `(ram, 0x9b4620, 8)` | `(unique, 0x10000024, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x413760` | **INDIRECT** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x413760` | **COPY** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000044, 8)` | Direct copy/assignment of a value |
| 14 | `0x413760` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x413760` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x413768` | **MULTIEQUAL** | `(ram, 0x9b4620, 8)` | `(unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique, 0x1000002c...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x413768` | **MULTIEQUAL** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41376c` | **COPY** | `(register, 0x4000, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 19 | `0x413774` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x413774` | **COPY** | `(ram, 0x9b4620, 8)` | `(ram, 0x9b4620, 8)` | Direct copy/assignment of a value |
| 21 | `0x413774` | **COPY** | `(ram, 0xe3de68, 8)` | `(ram, 0xe3de68, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pJVar1 | (register, 0x4000, 8) | ? | — | 25 | 128 | 103 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pJVar1 | JavaVM.conflict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x413728 | — |
| block_1 | BlockNode | B1 | 0x413740 | — |
| block_2 | BlockNode | B2 | 0x41375c | — |
| block_3 | BlockNode | B3 | 0x413768 | — |
| stmt_0 | StmtNode | assignment | 0x41373c | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9b4620, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41373c | 1 |
| expr_3 | ExprNode | None (ram, 0x413768, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x41373c | 2 |
| expr_5 | ExprNode | (unique, 0x1000001c, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_6 | StmtNode | call | 0x413740 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320470, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x413740 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x413740 | 5 |
| expr_11 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x413758 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de68, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x413758 | 7 |
| expr_15 | ExprNode | None (ram, 0x413764, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x413758 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000034, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x413758 | 9 |
| expr_19 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | call | 0x413760 | 10 |
| expr_21 | ExprNode | None (ram, 0xe3de68, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x413760 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x10000024, 8), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x413760 | 12 |
| expr_25 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x413760 | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000044, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x413760 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x413760 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x413768 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4620, 8) (unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique,... | — | — |
| stmt_34 | StmtNode | assignment | 0x413768 | 17 |
| expr_35 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41376c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_38 | StmtNode | return | 0x413774 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x413774 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4620, 8) (ram, 0x9b4620, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x413774 | 21 |
| expr_43 | ExprNode | (ram, 0xe3de68, 8) (ram, 0xe3de68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41373c | (unique, 0x31400, 1) = int_equal((ram, 0x9b4620, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9b4620, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41373c | if ((unique, 0x31400, 1)) goto (ram, 0x413768, 1) |  | (ram, 0x413768, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x41373c | (unique, 0x1000001c, 8) = copy((ram, 0x9b4620, 8)) | (unique, 0x1000001c, 8) | (ram, 0x9b4620, 8) | inferred |
| 3 | 0x413740 | (register, 0x4000, 8) = (ram, 0x320470, 8)() | (register, 0x4000, 8) | (ram, 0x320470, 8) | inferred |
| 4 | 0x413740 | (ram, 0x9b4620, 8) = indirect((ram, 0x9b4620, 8), (const, 0x19, 4)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8), (const, 0x19, 4) | inferred |
| 5 | 0x413740 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x19, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x19, 4) | inferred |
| 6 | 0x413758 | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de68, 8), (const, 0x0, 8) | inferred |
| 7 | 0x413758 | if ((unique, 0x31600, 1)) goto (ram, 0x413764, 1) |  | (ram, 0x413764, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x413758 | (unique, 0x10000024, 8) = copy((unique, 0x10000034, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000034, 8) | inferred |
| 9 | 0x413758 | (unique, 0x10000034, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x413760 | (ram, 0xe3de68, 8)((unique, 0x1000003c, 8)) |  | (ram, 0xe3de68, 8), (unique, 0x1000003c, 8) | inferred |
| 11 | 0x413760 | (ram, 0x9b4620, 8) = indirect((unique, 0x10000024, 8), (const, 0x27, 4)) | (ram, 0x9b4620, 8) | (unique, 0x10000024, 8), (const, 0x27, 4) | inferred |
| 12 | 0x413760 | (ram, 0xe3de68, 8) = indirect((ram, 0xe3de68, 8), (const, 0x27, 4)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (const, 0x27, 4) | inferred |
| 13 | 0x413760 | (unique, 0x1000002c, 8) = copy((unique, 0x10000044, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000044, 8) | inferred |
| 14 | 0x413760 | (unique, 0x1000003c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x413760 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x413768 | (ram, 0x9b4620, 8) = phi((unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8)) | (ram, 0x9b4620, 8) | (unique, 0x1000001c, 8), (unique, 0x10000024, 8), (unique, 0x100000... | inferred |
| 17 | 0x413768 | (ram, 0xe3de68, 8) = phi((ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8), (ram, 0xe3de68, 8), (ram, 0xe3de68, 8) | inferred |
| 18 | 0x41376c | (register, 0x4000, 8) = copy((ram, 0x9b4620, 8)) | (register, 0x4000, 8) | (ram, 0x9b4620, 8) | inferred |
| 19 | 0x413774 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x413774 | (ram, 0x9b4620, 8) = copy((ram, 0x9b4620, 8)) | (ram, 0x9b4620, 8) | (ram, 0x9b4620, 8) | inferred |
| 21 | 0x413774 | (ram, 0xe3de68, 8) = copy((ram, 0xe3de68, 8)) | (ram, 0xe3de68, 8) | (ram, 0xe3de68, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x413728\n0x41373c"]
    BB1["Block 1\n0x413740\n0x413758"]
    BB2["Block 2\n0x41375c\n0x413760"]
    BB3["Block 3\n0x413768\n0x413774"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x413728 | 0x41373c | 0 | 2 |
| 1 | 0x413740 | 0x413758 | 1 | 2 |
| 2 | 0x41375c | 0x413760 | 1 | 1 |
| 3 | 0x413768 | 0x413774 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x413728\n0x41373f"]
    BB1["Block 1\n0x413740\n0x41375b"]
    BB2["Block 2\n0x41375c\n0x413763"]
    BB3["Block 3\n0x413764\n0x413767"]
    BB4["Block 4\n0x413768\n0x413777"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x413728 | 0x41373f | 6 |
| 1 | 0x413740 | 0x41375b | 7 |
| 2 | 0x41375c | 0x413763 | 2 |
| 3 | 0x413764 | 0x413767 | 1 |
| 4 | 0x413768 | 0x413777 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320470, 8) |
| call_arg | callee: (ram, 0xe3de68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcGetJavaVM["alcGetJavaVM"]
    GetJavaVM_callee["GetJavaVM"]
    alcGetJavaVM -->|"call"| GetJavaVM_callee
    None_callee[""]
    alcGetJavaVM --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetJavaVM` | `—` | `0x320470` | `0x413740` | No | Yes | GetJavaVM |
| `(ram, 0xe3de68, 8)` | `—` | `(ram, 0xe3de68, 8)` | `0x413760` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c9b0` | — | — | INDIRECTION | No | Yes |
| `0x89f700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcGetJavaVM | — | WRITE | Yes | Yes |
