# Function: `NVEventMainLoopThreadFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434fec` |
| **Signature** | `void * NVEventMainLoopThreadFunc(void * param_1)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x434fec` .. `0x435043` |

## Function Metadata

**Comment:**

nv_event.cpp:799
DWARF DIE: 251f6a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x434fec
 * Signature: void * NVEventMainLoopThreadFunc(void * param_1)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVEventAppMain @ 0x41ef78 | (global)
 * CALLEE: pthread_cond_broadcast @ 0x3302b0 | <EXTERNAL>
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: void * | void
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Enum "NVEventType": Some values do not have unique names */
/* nv_event.cpp:799
   DWARF DIE: 251f6a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * NVEventMainLoopThreadFunc(void *param_1)

{
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  NVEventAppMain(0,(char **)0x0);
                    /* Begin: inline void unlockAll(NVEventSem * sem) */
  s_eventQueue.m_javaSync.m_block = false;
  pthread_cond_broadcast((pthread_cond_t *)&s_eventQueue.m_javaSync);
  s_alreadyFinishing = 1;
  this = NVThreadGetCurrentJNIEnv();
  _JNIEnv::CallVoidMethod(this,s_event_globalThiz,s_finish);
  return (void *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x434ffc` | **CALL** | `` | `(ram, 0x41ef78, 8), (const, 0x0, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x434ffc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x434ffc` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x434ffc` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x434ffc` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x43500c` | **COPY** | `(ram, 0x9b619c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x435010` | **CALL** | `` | `(ram, 0x3302b0, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 7 | `0x435010` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x435010` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x435010` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x435010` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x435010` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9b6108, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x435010` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x435010` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 14 | `0x43501c` | **COPY** | `(ram, 0x9bddd8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x435020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 16 | `0x435020` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x435020` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x435020` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x435020` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x435034` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 21 | `0x435034` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x435034` | **INDIRECT** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x435034` | **INDIRECT** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x435034` | **INDIRECT** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x435038` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x435040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x435040` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 28 | `0x435040` | **COPY** | `(ram, 0x9b619c, 1)` | `(ram, 0x9b619c, 1)` | Direct copy/assignment of a value |
| 29 | `0x435040` | **COPY** | `(ram, 0x9b81f8, 8)` | `(ram, 0x9b81f8, 8)` | Direct copy/assignment of a value |
| 30 | `0x435040` | **COPY** | `(ram, 0x9bddd8, 1)` | `(ram, 0x9bddd8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param_1 | (register, 0x4000, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 39 | 47 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param_1 | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| param_1 | void * | (register, 0x4000, 8) |
| this | JNIEnv.conflict * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x434fec | — |
| stmt_0 | StmtNode | call | 0x434ffc | 0 |
| expr_1 | ExprNode | None (ram, 0x41ef78, 8), (const, 0x0, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x434ffc | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x434ffc | 2 |
| expr_5 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x434ffc | 3 |
| expr_7 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x434ffc | 4 |
| expr_9 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x43500c | 5 |
| expr_11 | ExprNode | (ram, 0x9b619c, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x435010 | 6 |
| expr_13 | ExprNode | None (ram, 0x3302b0, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x435010 | 7 |
| expr_15 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x435010 | 8 |
| expr_17 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x435010 | 9 |
| expr_19 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x435010 | 10 |
| expr_21 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x435010 | 11 |
| expr_23 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9b6108, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x435010 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0x64, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x435010 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43501c | 14 |
| expr_29 | ExprNode | (ram, 0x9bddd8, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | call | 0x435020 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x435020 | 16 |
| expr_33 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x27, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x435020 | 17 |
| expr_35 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x27, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x435020 | 18 |
| expr_37 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x435020 | 19 |
| expr_39 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | call | 0x435034 | 20 |
| expr_41 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_42 | StmtNode | assignment | 0x435034 | 21 |
| expr_43 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x435034 | 22 |
| expr_45 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1), (const, 0x2f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x435034 | 23 |
| expr_47 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8), (const, 0x2f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x435034 | 24 |
| expr_49 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1), (const, 0x2f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x435038 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x435040 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x435040 | 27 |
| expr_55 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x435040 | 28 |
| expr_57 | ExprNode | (ram, 0x9b619c, 1) (ram, 0x9b619c, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x435040 | 29 |
| expr_59 | ExprNode | (ram, 0x9b81f8, 8) (ram, 0x9b81f8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x435040 | 30 |
| expr_61 | ExprNode | (ram, 0x9bddd8, 1) (ram, 0x9bddd8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x434ffc | (ram, 0x41ef78, 8)((const, 0x0, 4), (const, 0x0, 8)) |  | (ram, 0x41ef78, 8), (const, 0x0, 4), (const, 0x0, 8) | inferred |
| 1 | 0x434ffc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0xb, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0xb, 4) | inferred |
| 2 | 0x434ffc | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0xb, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0xb, 4) | inferred |
| 3 | 0x434ffc | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0xb, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0xb, 4) | inferred |
| 4 | 0x434ffc | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0xb, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0xb, 4) | inferred |
| 5 | 0x43500c | (ram, 0x9b619c, 1) = copy((const, 0x0, 1)) | (ram, 0x9b619c, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x435010 | (ram, 0x3302b0, 8)((unique, 0x1000003c, 8)) |  | (ram, 0x3302b0, 8), (unique, 0x1000003c, 8) | inferred |
| 7 | 0x435010 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x20, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x20, 4) | inferred |
| 8 | 0x435010 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x20, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x20, 4) | inferred |
| 9 | 0x435010 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x20, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x20, 4) | inferred |
| 10 | 0x435010 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x20, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x20, 4) | inferred |
| 11 | 0x435010 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9b6108, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9b6108, 8) | inferred |
| 12 | 0x435010 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x64, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0x64, 8) | inferred |
| 13 | 0x435010 | (unique, 0x1000003c, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x1000003c, 8) | (unique, 0x1000002c, 8) | inferred |
| 14 | 0x43501c | (ram, 0x9bddd8, 1) = copy((const, 0x1, 1)) | (ram, 0x9bddd8, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x435020 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 16 | 0x435020 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x27, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x27, 4) | inferred |
| 17 | 0x435020 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x27, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x27, 4) | inferred |
| 18 | 0x435020 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x27, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x27, 4) | inferred |
| 19 | 0x435020 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x27, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x27, 4) | inferred |
| 20 | 0x435034 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9b81f8, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 21 | 0x435034 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 22 | 0x435034 | (ram, 0x9b619c, 1) = indirect((ram, 0x9b619c, 1), (const, 0x2f, 4)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1), (const, 0x2f, 4) | inferred |
| 23 | 0x435034 | (ram, 0x9b81f8, 8) = indirect((ram, 0x9b81f8, 8), (const, 0x2f, 4)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8), (const, 0x2f, 4) | inferred |
| 24 | 0x435034 | (ram, 0x9bddd8, 1) = indirect((ram, 0x9bddd8, 1), (const, 0x2f, 4)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1), (const, 0x2f, 4) | inferred |
| 25 | 0x435038 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x435040 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x435040 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 28 | 0x435040 | (ram, 0x9b619c, 1) = copy((ram, 0x9b619c, 1)) | (ram, 0x9b619c, 1) | (ram, 0x9b619c, 1) | inferred |
| 29 | 0x435040 | (ram, 0x9b81f8, 8) = copy((ram, 0x9b81f8, 8)) | (ram, 0x9b81f8, 8) | (ram, 0x9b81f8, 8) | inferred |
| 30 | 0x435040 | (ram, 0x9bddd8, 1) = copy((ram, 0x9bddd8, 1)) | (ram, 0x9bddd8, 1) | (ram, 0x9bddd8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x434fec\n0x435040"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434fec | 0x435040 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x434fec\n0x435043"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x434fec | 0x435043 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41ef78, 8) |
| call_arg | callee: (ram, 0x3302b0, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventMainLoopThreadFunc["NVEventMainLoopThreadFunc"]
    NVEventAppMain_callee["NVEventAppMain"]
    NVEventMainLoopThreadFunc -->|"call"| NVEventAppMain_callee
    pthread_cond_broadcast_callee["pthread_cond_broadcast"]
    NVEventMainLoopThreadFunc -->|"call"| pthread_cond_broadcast_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NVEventMainLoopThreadFunc -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    NVEventMainLoopThreadFunc -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` | `0x434ffc` | No | No |  |
| `pthread_cond_broadcast` | `<EXTERNAL>` | `0x3302b0` | `0x435010` | No | Yes | pthread_cond_broadcast |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x435020` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x435034` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dd68` | — | — | INDIRECTION | No | Yes |
| `0x8a4940` | — | — | DATA | No | Yes |
| `0x42a434` | NVEventJNIInit | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | NVEventMainLoopThreadFunc | — | WRITE | Yes | Yes |
