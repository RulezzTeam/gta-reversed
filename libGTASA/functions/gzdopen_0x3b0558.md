# Function: `gzdopen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b0558` |
| **Signature** | `gzFile gzdopen(int fd, char * mode)` |
| **Return Type** | `typedef gzFile voidp` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3b0558` .. `0x3b05d7` |

## Function Metadata

**Comment:**

gzio.c:194
DWARF DIE: 196361
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b0558
 * Signature: gzFile gzdopen(int fd, char * mode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: gz_open @ 0x3b02a0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: typedef gzFile voidp | typedef gzFile voidp
 */

/* gzio.c:194
   DWARF DIE: 196361
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

gzFile gzdopen(int fd,char *mode)

{
  long lVar1;
  gzFile pvVar2;
  char acStack_4c [20];
  long local_38;
  
                    /* Unresolved local var: char[20] name@[DW_OP_breg31(sp): +4] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (fd < 0) {
    pvVar2 = (gzFile)0x0;
  }
  else {
    sprintf(acStack_4c,"<fd:%d>",fd);
    pvVar2 = gz_open(acStack_4c,mode,fd);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pvVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b056c` | **CALLOTHER** | `(unique, 0x1000001b, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3b0570` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3b0570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3b0570` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 4 | `0x3b0580` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x3b0580` | **CBRANCH** | `` | `(ram, 0x3b05ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b058c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3b0594` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000038, 8), (r...` | Direct function call |
| 8 | `0x3b0594` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3b0594` | **COPY** | `(unique, 0x10000038, 8)` | `(const, 0x819225, 8)` | Direct copy/assignment of a value |
| 10 | `0x3b0598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b05a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3b02a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 12 | `0x3b05a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3b05a8` | **BRANCH** | `` | `(ram, 0x3b05b0, 1)` | Unconditional jump to target address |
| 14 | `0x3b05ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b05b0` | **INT_ADD** | `(unique, 0x10000058, 8)` | `(unique, 0x1000001b, 8), (const, 0x28, 8)` | Integer addition |
| 16 | `0x3b05b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x3b05b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3b05b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3b05b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 20 | `0x3b05b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 21 | `0x3b05bc` | **CBRANCH** | `` | `(ram, 0x3b05d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3b05d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x3b05d4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 24 | `0x3b05d4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 25 | `0x3b05d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fd | (register, 0x4000, 4) | ? | — | 31 | 62 | 31 |
| mode | (register, 0x4008, 8) | ? | — | 62 | 62 | 0 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 192 | 168 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 189 | 190 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 190 | 192 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 72 | 192 | 120 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 191 | 191 | 0 |
| lVar1 | (unique, 0x1000001b, 8) | ? | — | 23 | 115 | 92 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 101 | 161 | 60 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 62 | 161 | 99 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 106 | 161 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fd | int | 1 |
| mode | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pvVar2 | typedef gzFile voidp | (register, 0x4000, 8) |
| pvVar2 | typedef gzFile voidp | (register, 0x4000, 8) |
| pvVar2 | typedef gzFile voidp | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3b05b0 | INT_EQUAL@0x3b05b8, INDIRECT@0x3b05d4 |
| pvVar2 | (register, 0x4000, 8) | 0x3b05b0 | RETURN@0x3b05d0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b0558 | — |
| block_1 | BlockNode | B1 | 0x3b05ac | — |
| block_2 | BlockNode | B2 | 0x3b0584 | — |
| block_3 | BlockNode | B3 | 0x3b05b0 | — |
| block_4 | BlockNode | B4 | 0x3b05d4 | — |
| block_5 | BlockNode | B5 | 0x3b05c0 | — |
| stmt_0 | StmtNode | call | 0x3b056c | 0 |
| expr_1 | ExprNode | (unique, 0x1000001b, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b0570 | 1 |
| expr_3 | ExprNode | (unique, 0x10000050, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3b0570 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b0570 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b0580 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3b0580 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b05ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b058c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3b0594 | 7 |
| expr_15 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000038, 8), (regi... | — | — |
| stmt_16 | StmtNode | assignment | 0x3b0594 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x33, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b0594 | 9 |
| expr_19 | ExprNode | (unique, 0x10000038, 8) (const, 0x819225, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b0598 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x3b05a4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x3b02a0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x3b05a4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3b05a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3b05b0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b05ac | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b05b0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000058, 8) (unique, 0x1000001b, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3b05b0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b05b0 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b05b0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (register, 0x4... | — | — |
| stmt_38 | StmtNode | assignment | 0x3b05b0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b05b8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3b05bc | 21 |
| expr_43 | ExprNode | None (ram, 0x3b05d4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x3b05d0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3b05d4 | 23 |
| expr_47 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_48 | StmtNode | return | 0x3b05d4 | 24 |
| expr_49 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b05d4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b056c | (unique, 0x1000001b, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000001b, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3b0570 | (unique, 0x10000050, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000050, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 2 | 0x3b0570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3b0570 | (unique, 0xc200, 8) = cast((unique, 0x10000050, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8) | inferred |
| 4 | 0x3b0580 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3b0580 | if ((unique, 0x30c00, 1)) goto (ram, 0x3b05ac, 1) |  | (ram, 0x3b05ac, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3b058c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 7 | 0x3b0594 | (ram, 0x32ef30, 8)((unique, 0x23700, 8), (unique, 0x10000038, 8), (register, 0x4000, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000038, 8), ... | inferred |
| 8 | 0x3b0594 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x33, 4) | inferred |
| 9 | 0x3b0594 | (unique, 0x10000038, 8) = copy((const, 0x819225, 8)) | (unique, 0x10000038, 8) | (const, 0x819225, 8) | inferred |
| 10 | 0x3b0598 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb4, 8) | inferred |
| 11 | 0x3b05a4 | (register, 0x4000, 8) = (ram, 0x3b02a0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3b02a0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 12 | 0x3b05a4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3e, 4) | inferred |
| 13 | 0x3b05a8 | branch((ram, 0x3b05b0, 1)) |  | (ram, 0x3b05b0, 1) | inferred |
| 14 | 0x3b05ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3b05b0 | (unique, 0x10000058, 8) = (unique, 0x1000001b, 8) + (const, 0x28, 8) | (unique, 0x10000058, 8) | (unique, 0x1000001b, 8), (const, 0x28, 8) | exact |
| 16 | 0x3b05b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x3b05b0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x3b05b0 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8) | inferred |
| 19 | 0x3b05b0 | (unique, 0xc200, 8) = cast((unique, 0x10000058, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8) | inferred |
| 20 | 0x3b05b8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 21 | 0x3b05bc | if ((register, 0x108, 1)) goto (ram, 0x3b05d4, 1) |  | (ram, 0x3b05d4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3b05d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x3b05d4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 24 | 0x3b05d4 | return  |  | (const, 0x1, 4) | inferred |
| 25 | 0x3b05d4 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x67, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b0558\n0x3b0580"]
    BB1["Block 1\n0x3b05ac\n0x3b05ac"]
    BB2["Block 2\n0x3b0584\n0x3b05a8"]
    BB3["Block 3\n0x3b05b0\n0x3b05bc"]
    BB4["Block 4\n0x3b05d4\n0x3b05d4"]
    BB5["Block 5\n0x3b05c0\n0x3b05d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b0558 | 0x3b0580 | 0 | 2 |
| 1 | 0x3b05ac | 0x3b05ac | 1 | 1 |
| 2 | 0x3b0584 | 0x3b05a8 | 1 | 1 |
| 3 | 0x3b05b0 | 0x3b05bc | 2 | 2 |
| 4 | 0x3b05d4 | 0x3b05d4 | 1 | 0 |
| 5 | 0x3b05c0 | 0x3b05d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3b0558\n0x3b0583"]
    BB1["Block 1\n0x3b0584\n0x3b0593"]
    BB2["Block 2\n0x3b0594\n0x3b05ab"]
    BB3["Block 3\n0x3b05ac\n0x3b05af"]
    BB4["Block 4\n0x3b05b0\n0x3b05bf"]
    BB5["Block 5\n0x3b05c0\n0x3b05d3"]
    BB6["Block 6\n0x3b05d4\n0x3b05d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b0558 | 0x3b0583 | 11 |
| 1 | 0x3b0584 | 0x3b0593 | 4 |
| 2 | 0x3b0594 | 0x3b05ab | 6 |
| 3 | 0x3b05ac | 0x3b05af | 1 |
| 4 | 0x3b05b0 | 0x3b05bf | 4 |
| 5 | 0x3b05c0 | 0x3b05d3 | 5 |
| 6 | 0x3b05d4 | 0x3b05d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fd | int |
| parameter | mode | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3b02a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    gzdopen["gzdopen"]
    None_callee[""]
    gzdopen -->|"call"| None_callee
    sprintf_callee["sprintf"]
    gzdopen -->|"call"| sprintf_callee
    gz_open_callee["gz_open"]
    gzdopen -->|"call"| gz_open_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    gzdopen -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3b056c` | No | No |  |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x3b0594` | No | Yes | sprintf |
| `gz_open` | `—` | `0x3b02a0` | `0x3b05a4` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3b05d4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a9e8` | — | — | INDIRECTION | No | Yes |
| `0x8971e8` | — | — | DATA | No | Yes |
