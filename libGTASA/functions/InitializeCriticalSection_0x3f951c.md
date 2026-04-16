# Function: `InitializeCriticalSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f951c` |
| **Signature** | `void InitializeCriticalSection(CRITICAL_SECTION * cs)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x3f951c` .. `0x3f95cb` |

## Function Metadata

**Comment:**

helpers.c:334
DWARF DIE: 2115c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f951c
 * Signature: void InitializeCriticalSection(CRITICAL_SECTION * cs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_destroy @ 0x3205a0 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: CRITICAL_SECTION * | CRITICAL_SECTION
 */

/* helpers.c:334
   DWARF DIE: 2115c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void InitializeCriticalSection(CRITICAL_SECTION *cs)

{
  int iVar1;
  pthread_mutexattr_t apStack_18 [2];
  
                    /* Unresolved local var: pthread_mutexattr_t attrib@[???]
                       Unresolved local var: int ret@[???] */
  iVar1 = pthread_mutexattr_init(apStack_18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x154,
              "void InitializeCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  iVar1 = pthread_mutexattr_settype(apStack_18,1);
  if (iVar1 == 0) {
    iVar1 = pthread_mutex_init((pthread_mutex_t *)cs,apStack_18);
    if (iVar1 == 0) {
      pthread_mutexattr_destroy(apStack_18);
      return;
    }
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x15d,
              "void InitializeCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x15b,
            "void InitializeCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f952c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3f9530` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331360, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x3f9534` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x3f9534` | **CBRANCH** | `` | `(ram, 0x3f956c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f9538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3f9540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32efb0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 6 | `0x3f9544` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x3f9544` | **CBRANCH** | `` | `(ram, 0x3f958c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3f9548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3f9550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32df90, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x3f9550` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x3f9554` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3f9554` | **CBRANCH** | `` | `(ram, 0x3f95ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f9558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3f955c` | **CALL** | `` | `(ram, 0x3205a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x3f9568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x3f9588` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000041, 8), (const, 0x154, 8), (uniq...` | Direct function call |
| 17 | `0x3f9588` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 18 | `0x3f9588` | **COPY** | `(unique, 0x10000041, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 19 | `0x3f9588` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x83410e, 8)` | Direct copy/assignment of a value |
| 20 | `0x3f9588` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 21 | `0x3f95a8` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000049, 8), (const, 0x15b, 8), (uniq...` | Direct function call |
| 22 | `0x3f95a8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 23 | `0x3f95a8` | **COPY** | `(unique, 0x10000049, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 24 | `0x3f95a8` | **COPY** | `(unique, 0x10000061, 8)` | `(const, 0x83410e, 8)` | Direct copy/assignment of a value |
| 25 | `0x3f95a8` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 26 | `0x3f95c8` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000051, 8), (const, 0x15d, 8), (uniq...` | Direct function call |
| 27 | `0x3f95c8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 28 | `0x3f95c8` | **COPY** | `(unique, 0x10000051, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 29 | `0x3f95c8` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x83410e, 8)` | Direct copy/assignment of a value |
| 30 | `0x3f95c8` | **COPY** | `(unique, 0x10000081, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 25 | 26 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |
| cs | (register, 0x4000, 8) | ? | — | 298 | 298 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cs | CRITICAL_SECTION * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f951c | — |
| block_1 | BlockNode | B1 | 0x3f956c | — |
| block_2 | BlockNode | B2 | 0x3f9538 | — |
| block_3 | BlockNode | B3 | 0x3f958c | — |
| block_4 | BlockNode | B4 | 0x3f9548 | — |
| block_5 | BlockNode | B5 | 0x3f95ac | — |
| block_6 | BlockNode | B6 | 0x3f9558 | — |
| stmt_0 | StmtNode | assignment | 0x3f952c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3f9530 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x331360, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9534 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3f9534 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f956c, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9538 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3f9540 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32efb0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f9544 | 6 |
| expr_13 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3f9544 | 7 |
| expr_15 | ExprNode | None (ram, 0x3f958c, 1), (unique, 0x31300, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3f9548 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3f9550 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32df90, 8), (unique, 0x100000a9, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9550 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f9554 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3f9554 | 12 |
| expr_25 | ExprNode | None (ram, 0x3f95ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9558 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3f955c | 14 |
| expr_29 | ExprNode | None (ram, 0x3205a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3f9568 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x3f9588 | 16 |
| expr_33 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000041, 8), (const, 0x154, 8), (unique,... | — | — |
| stmt_34 | StmtNode | return | 0x3f9588 | 17 |
| expr_35 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f9588 | 18 |
| expr_37 | ExprNode | (unique, 0x10000041, 8) (const, 0x8340e5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f9588 | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (const, 0x83410e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f9588 | 20 |
| expr_41 | ExprNode | (unique, 0x10000071, 8) (const, 0x834141, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3f95a8 | 21 |
| expr_43 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000049, 8), (const, 0x15b, 8), (unique,... | — | — |
| stmt_44 | StmtNode | return | 0x3f95a8 | 22 |
| expr_45 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f95a8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000049, 8) (const, 0x8340e5, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f95a8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000061, 8) (const, 0x83410e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f95a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000079, 8) (const, 0x834141, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3f95c8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000051, 8), (const, 0x15d, 8), (unique,... | — | — |
| stmt_54 | StmtNode | return | 0x3f95c8 | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f95c8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000051, 8) (const, 0x8340e5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f95c8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 8) (const, 0x83410e, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f95c8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000081, 8) (const, 0x834141, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f952c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 1 | 0x3f9530 | (register, 0x4000, 4) = (ram, 0x331360, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x331360, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x3f9534 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3f9534 | if ((unique, 0x31300, 1)) goto (ram, 0x3f956c, 1) |  | (ram, 0x3f956c, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x3f9538 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 5 | 0x3f9540 | (register, 0x4000, 4) = (ram, 0x32efb0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x32efb0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 6 | 0x3f9544 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3f9544 | if ((unique, 0x31300, 1)) goto (ram, 0x3f958c, 1) |  | (ram, 0x3f958c, 1), (unique, 0x31300, 1) | inferred |
| 8 | 0x3f9548 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 9 | 0x3f9550 | (register, 0x4000, 4) = (ram, 0x32df90, 8)((unique, 0x100000a9, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32df90, 8), (unique, 0x100000a9, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x3f9550 | (unique, 0x100000a9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3f9554 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3f9554 | if ((unique, 0x31300, 1)) goto (ram, 0x3f95ac, 1) |  | (ram, 0x3f95ac, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x3f9558 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 14 | 0x3f955c | (ram, 0x3205a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205a0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x3f9568 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x3f9588 | (ram, 0x3303a0, 8)((unique, 0x10000041, 8), (const, 0x154, 8), (unique, 0x10000059, 8), (unique, 0x10000071, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000041, 8), (const, 0x154, 8), (un... | inferred |
| 17 | 0x3f9588 | return  |  | (const, 0x1, 4) | inferred |
| 18 | 0x3f9588 | (unique, 0x10000041, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000041, 8) | (const, 0x8340e5, 8) | inferred |
| 19 | 0x3f9588 | (unique, 0x10000059, 8) = copy((const, 0x83410e, 8)) | (unique, 0x10000059, 8) | (const, 0x83410e, 8) | inferred |
| 20 | 0x3f9588 | (unique, 0x10000071, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000071, 8) | (const, 0x834141, 8) | inferred |
| 21 | 0x3f95a8 | (ram, 0x3303a0, 8)((unique, 0x10000049, 8), (const, 0x15b, 8), (unique, 0x10000061, 8), (unique, 0x10000079, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000049, 8), (const, 0x15b, 8), (un... | inferred |
| 22 | 0x3f95a8 | return  |  | (const, 0x1, 4) | inferred |
| 23 | 0x3f95a8 | (unique, 0x10000049, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000049, 8) | (const, 0x8340e5, 8) | inferred |
| 24 | 0x3f95a8 | (unique, 0x10000061, 8) = copy((const, 0x83410e, 8)) | (unique, 0x10000061, 8) | (const, 0x83410e, 8) | inferred |
| 25 | 0x3f95a8 | (unique, 0x10000079, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000079, 8) | (const, 0x834141, 8) | inferred |
| 26 | 0x3f95c8 | (ram, 0x3303a0, 8)((unique, 0x10000051, 8), (const, 0x15d, 8), (unique, 0x10000069, 8), (unique, 0x10000081, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000051, 8), (const, 0x15d, 8), (un... | inferred |
| 27 | 0x3f95c8 | return  |  | (const, 0x1, 4) | inferred |
| 28 | 0x3f95c8 | (unique, 0x10000051, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000051, 8) | (const, 0x8340e5, 8) | inferred |
| 29 | 0x3f95c8 | (unique, 0x10000069, 8) = copy((const, 0x83410e, 8)) | (unique, 0x10000069, 8) | (const, 0x83410e, 8) | inferred |
| 30 | 0x3f95c8 | (unique, 0x10000081, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000081, 8) | (const, 0x834141, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3f951c\n0x3f9534"]
    BB1["Block 1\n0x3f956c\n0x3f9588"]
    BB2["Block 2\n0x3f9538\n0x3f9544"]
    BB3["Block 3\n0x3f958c\n0x3f95a8"]
    BB4["Block 4\n0x3f9548\n0x3f9554"]
    BB5["Block 5\n0x3f95ac\n0x3f95c8"]
    BB6["Block 6\n0x3f9558\n0x3f9568"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f951c | 0x3f9534 | 0 | 2 |
| 1 | 0x3f956c | 0x3f9588 | 1 | 0 |
| 2 | 0x3f9538 | 0x3f9544 | 1 | 2 |
| 3 | 0x3f958c | 0x3f95a8 | 1 | 0 |
| 4 | 0x3f9548 | 0x3f9554 | 1 | 2 |
| 5 | 0x3f95ac | 0x3f95c8 | 1 | 0 |
| 6 | 0x3f9558 | 0x3f9568 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3f951c\n0x3f9537"]
    BB1["Block 1\n0x3f9538\n0x3f9547"]
    BB2["Block 2\n0x3f9548\n0x3f9557"]
    BB3["Block 3\n0x3f9558\n0x3f956b"]
    BB4["Block 4\n0x3f956c\n0x3f958b"]
    BB5["Block 5\n0x3f958c\n0x3f95ab"]
    BB6["Block 6\n0x3f95ac\n0x3f95cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f951c | 0x3f9537 | 7 |
| 1 | 0x3f9538 | 0x3f9547 | 4 |
| 2 | 0x3f9548 | 0x3f9557 | 4 |
| 3 | 0x3f9558 | 0x3f956b | 5 |
| 4 | 0x3f956c | 0x3f958b | 8 |
| 5 | 0x3f958c | 0x3f95ab | 8 |
| 6 | 0x3f95ac | 0x3f95cb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cs | CRITICAL_SECTION * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| call_arg | callee: (ram, 0x3205a0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    InitializeCriticalSection["InitializeCriticalSection"]
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> InitializeCriticalSection
    alcCaptureOpenDevice_caller["alcCaptureOpenDevice"]
    alcCaptureOpenDevice_caller --> InitializeCriticalSection
    CreateRingBuffer_caller["CreateRingBuffer"]
    CreateRingBuffer_caller --> InitializeCriticalSection
    alcLoopbackOpenDeviceSOFT_caller["alcLoopbackOpenDeviceSOFT"]
    alcLoopbackOpenDeviceSOFT_caller --> InitializeCriticalSection
    alc_init_caller["alc_init"]
    alc_init_caller --> InitializeCriticalSection
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    InitializeCriticalSection -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    InitializeCriticalSection -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    InitializeCriticalSection -->|"call"| pthread_mutex_init_callee
    pthread_mutexattr_destroy_callee["pthread_mutexattr_destroy"]
    InitializeCriticalSection -->|"call"| pthread_mutexattr_destroy_callee
    __assert2_callee["__assert2"]
    InitializeCriticalSection -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    InitializeCriticalSection -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    InitializeCriticalSection -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `CreateRingBuffer` | `—` | `0x404e70` |
| `alcLoopbackOpenDeviceSOFT` | `—` | `0x3ff76c` |
| `alc_init` | `—` | `0x3f9390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x3f9530` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x3f9540` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x3f9550` | No | Yes | pthread_mutex_init |
| `pthread_mutexattr_destroy` | `<EXTERNAL>` | `0x3205a0` | `0x3f955c` | No | Yes | pthread_mutexattr_destroy |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3f9588` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3f95a8` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3f95c8` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c338` | — | — | INDIRECTION | No | Yes |
| `0x89d960` | — | — | DATA | No | Yes |
| `0x3f947c` | alc_init | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd0dc` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fed90` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff844` | alcLoopbackOpenDeviceSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404eb4` | CreateRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InitializeCriticalSection | — | WRITE | Yes | Yes |
