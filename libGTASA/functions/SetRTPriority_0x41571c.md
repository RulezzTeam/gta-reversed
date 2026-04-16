# Function: `SetRTPriority`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41571c` |
| **Signature** | `void SetRTPriority(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x41571c` .. `0x415793` |

## Function Metadata

**Comment:**

helpers.c:471
DWARF DIE: 22528f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41571c
 * Signature: void SetRTPriority(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sched_get_priority_min @ 0x31bc30 | <EXTERNAL>
 * CALLEE: pthread_self @ 0x3271e0 | <EXTERNAL>
 * CALLEE: pthread_setschedparam @ 0x32df70 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: int | int
 * TYPE: typedef pthread_t ulong | typedef pthread_t ulong
 * TYPE: sched_param[2] | sched_param[2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* helpers.c:471
   DWARF DIE: 22528f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetRTPriority(void)

{
  int iVar1;
  pthread_t __target_thread;
  sched_param local_18 [2];
  
                    /* Unresolved local var: ALboolean failed@[???] */
  if (0 < _RTPrioLevel) {
                    /* Begin: lexical_block_0
                       Unresolved local var: sched_param param@[???] */
    local_18[0].__sched_priority = sched_get_priority_min(2);
    __target_thread = pthread_self();
    iVar1 = pthread_setschedparam(__target_thread,2,local_18);
    if ((iVar1 != 0) && (LogLevel != NoLog)) {
      al_print("(EE)","SetRTPriority","Failed to set priority level for thread\n");
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415738` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xe3e2e8, 4)` | Signed integer less-than (<) |
| 1 | `0x415738` | **CBRANCH** | `` | `(ram, 0x415788, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x415740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31bc30, 8), (const, 0x2, 4)` | Direct function call |
| 3 | `0x415740` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x415740` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x415748` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3271e0, 8)` | Direct function call |
| 6 | `0x415748` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x4000, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x415748` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x415748` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x415750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x415754` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32df70, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 11 | `0x415754` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x415754` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x415754` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x415758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x415758` | **CBRANCH** | `` | `(ram, 0x415788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x415768` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x415768` | **CBRANCH** | `` | `(ram, 0x415788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x415784` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000033, 8), (unique, 0x1000003b, 8),...` | Direct function call |
| 19 | `0x415784` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x415784` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x415784` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x415784` | **COPY** | `(unique, 0x10000033, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 23 | `0x415784` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x834210, 8)` | Direct copy/assignment of a value |
| 24 | `0x415784` | **COPY** | `(unique, 0x10000043, 8)` | `(const, 0x83421e, 8)` | Direct copy/assignment of a value |
| 25 | `0x415788` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x415788` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x415790` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x415790` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 29 | `0x415790` | **COPY** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 48 | 49 | 1 |
| __target_thread | (register, 0x4000, 8) | ? | — | 38 | 48 | 10 |
| local_18 | (register, 0x4000, 4) | ? | — | 34 | 204 | 170 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 204 | 205 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 205 | 206 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 206 | 206 | 0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41571c | — |
| block_1 | BlockNode | B1 | 0x41573c | — |
| block_2 | BlockNode | B2 | 0x41575c | — |
| block_3 | BlockNode | B3 | 0x41576c | — |
| block_4 | BlockNode | B4 | 0x415788 | — |
| stmt_0 | StmtNode | assignment | 0x415738 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xe3e2e8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x415738 | 1 |
| expr_3 | ExprNode | None (ram, 0x415788, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x415740 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31bc30, 8), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x415740 | 3 |
| expr_7 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x415740 | 4 |
| expr_9 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | call | 0x415748 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3271e0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x415748 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x4000, 4), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x415748 | 7 |
| expr_15 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x415748 | 8 |
| expr_17 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x415750 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x415754 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x32df70, 8), (register, 0x4000, 8), (const, 0x2,... | — | — |
| stmt_22 | StmtNode | assignment | 0x415754 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x415754 | 12 |
| expr_25 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x415754 | 13 |
| expr_27 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x415758 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x415758 | 15 |
| expr_31 | ExprNode | None (ram, 0x415788, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x415768 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x415768 | 17 |
| expr_35 | ExprNode | None (ram, 0x415788, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x415784 | 18 |
| expr_37 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000033, 8), (unique, 0x1000003b, 8), (u... | — | — |
| stmt_38 | StmtNode | assignment | 0x415784 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x54, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x415784 | 20 |
| expr_41 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x54, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x415784 | 21 |
| expr_43 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (const, 0x54, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x415784 | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 8) (const, 0x833c76, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x415784 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003b, 8) (const, 0x834210, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x415784 | 24 |
| expr_49 | ExprNode | (unique, 0x10000043, 8) (const, 0x83421e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x415788 | 25 |
| expr_51 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)... | — | — |
| stmt_52 | StmtNode | assignment | 0x415788 | 26 |
| expr_53 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)... | — | — |
| stmt_54 | StmtNode | return | 0x415790 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x415790 | 28 |
| expr_57 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x415790 | 29 |
| expr_59 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415738 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xe3e2e8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xe3e2e8, 4) | inferred |
| 1 | 0x415738 | if ((unique, 0x2400, 1)) goto (ram, 0x415788, 1) |  | (ram, 0x415788, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x415740 | (register, 0x4000, 4) = (ram, 0x31bc30, 8)((const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x31bc30, 8), (const, 0x2, 4) | inferred |
| 3 | 0x415740 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x22, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x22, 4) | inferred |
| 4 | 0x415740 | (ram, 0xe3e2e8, 4) = indirect((ram, 0xe3e2e8, 4), (const, 0x22, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (const, 0x22, 4) | inferred |
| 5 | 0x415748 | (register, 0x4000, 8) = (ram, 0x3271e0, 8)() | (register, 0x4000, 8) | (ram, 0x3271e0, 8) | inferred |
| 6 | 0x415748 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x4000, 4), (const, 0x26, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x4000, 4), (const, 0x26, 4) | inferred |
| 7 | 0x415748 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x26, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x26, 4) | inferred |
| 8 | 0x415748 | (ram, 0xe3e2e8, 4) = indirect((ram, 0xe3e2e8, 4), (const, 0x26, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (const, 0x26, 4) | inferred |
| 9 | 0x415750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 10 | 0x415754 | (register, 0x4000, 4) = (ram, 0x32df70, 8)((register, 0x4000, 8), (const, 0x2, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32df70, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique... | inferred |
| 11 | 0x415754 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x30, 4) | inferred |
| 12 | 0x415754 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x30, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x30, 4) | inferred |
| 13 | 0x415754 | (ram, 0xe3e2e8, 4) = indirect((ram, 0xe3e2e8, 4), (const, 0x30, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (const, 0x30, 4) | inferred |
| 14 | 0x415758 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x415758 | if ((unique, 0x31500, 1)) goto (ram, 0x415788, 1) |  | (ram, 0x415788, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x415768 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 17 | 0x415768 | if ((unique, 0x31500, 1)) goto (ram, 0x415788, 1) |  | (ram, 0x415788, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x415784 | (ram, 0x3f9044, 8)((unique, 0x10000033, 8), (unique, 0x1000003b, 8), (unique, 0x10000043, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000033, 8), (unique, 0x1000003b, 8... | inferred |
| 19 | 0x415784 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x54, 4) | inferred |
| 20 | 0x415784 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x54, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x54, 4) | inferred |
| 21 | 0x415784 | (ram, 0xe3e2e8, 4) = indirect((ram, 0xe3e2e8, 4), (const, 0x54, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (const, 0x54, 4) | inferred |
| 22 | 0x415784 | (unique, 0x10000033, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000033, 8) | (const, 0x833c76, 8) | inferred |
| 23 | 0x415784 | (unique, 0x1000003b, 8) = copy((const, 0x834210, 8)) | (unique, 0x1000003b, 8) | (const, 0x834210, 8) | inferred |
| 24 | 0x415784 | (unique, 0x10000043, 8) = copy((const, 0x83421e, 8)) | (unique, 0x10000043, 8) | (const, 0x83421e, 8) | inferred |
| 25 | 0x415788 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 26 | 0x415788 | (ram, 0xe3e2e8, 4) = phi((ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0... | inferred |
| 27 | 0x415790 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x415790 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 29 | 0x415790 | (ram, 0xe3e2e8, 4) = copy((ram, 0xe3e2e8, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x41571c\n0x415738"]
    BB1["Block 1\n0x41573c\n0x415758"]
    BB2["Block 2\n0x41575c\n0x415768"]
    BB3["Block 3\n0x41576c\n0x415784"]
    BB4["Block 4\n0x415788\n0x415790"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41571c | 0x415738 | 0 | 2 |
| 1 | 0x41573c | 0x415758 | 1 | 2 |
| 2 | 0x41575c | 0x415768 | 1 | 2 |
| 3 | 0x41576c | 0x415784 | 1 | 1 |
| 4 | 0x415788 | 0x415790 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x41571c\n0x41573b"]
    BB1["Block 1\n0x41573c\n0x41575b"]
    BB2["Block 2\n0x41575c\n0x41576b"]
    BB3["Block 3\n0x41576c\n0x415787"]
    BB4["Block 4\n0x415788\n0x415793"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41571c | 0x41573b | 8 |
| 1 | 0x41573c | 0x41575b | 8 |
| 2 | 0x41575c | 0x41576b | 4 |
| 3 | 0x41576c | 0x415787 | 7 |
| 4 | 0x415788 | 0x415793 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bc30, 8) |
| call_arg | callee: (ram, 0x3271e0, 8) |
| call_arg | callee: (ram, 0x32df70, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRTPriority["SetRTPriority"]
    sched_get_priority_min_callee["sched_get_priority_min"]
    SetRTPriority -->|"call"| sched_get_priority_min_callee
    pthread_self_callee["pthread_self"]
    SetRTPriority -->|"call"| pthread_self_callee
    pthread_setschedparam_callee["pthread_setschedparam"]
    SetRTPriority -->|"call"| pthread_setschedparam_callee
    al_print_callee["al_print"]
    SetRTPriority -->|"call"| al_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sched_get_priority_min` | `<EXTERNAL>` | `0x31bc30` | `0x415740` | No | Yes | sched_get_priority_min |
| `pthread_self` | `<EXTERNAL>` | `0x3271e0` | `0x415748` | No | Yes | pthread_self |
| `pthread_setschedparam` | `<EXTERNAL>` | `0x32df70` | `0x415754` | No | Yes | pthread_setschedparam |
| `al_print` | `—` | `0x3f9044` | `0x415784` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cab0` | — | — | INDIRECTION | No | Yes |
| `0x89fab0` | — | — | DATA | No | Yes |
