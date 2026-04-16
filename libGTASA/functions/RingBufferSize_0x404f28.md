# Function: `RingBufferSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404f28` |
| **Signature** | `ALsizei RingBufferSize(RingBuffer * ring)` |
| **Return Type** | `typedef ALsizei int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x404f28` .. `0x404fbf` |

## Function Metadata

**Comment:**

alcRing.c:67
DWARF DIE: 219018
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x404f28
 * Signature: ALsizei RingBufferSize(RingBuffer * ring)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: RingBuffer * | RingBuffer
 */

/* alcRing.c:67
   DWARF DIE: 219018
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALsizei RingBufferSize(RingBuffer *ring)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
                    /* Unresolved local var: ALsizei s@[???] */
                    /* Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&ring->cs);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  iVar2 = ring->length;
  iVar3 = ring->read_pos;
  iVar1 = ring->write_pos;
                    /* Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)&ring->cs);
  if (iVar4 == 0) {
    iVar3 = (iVar1 - iVar3) + iVar2;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = iVar3 / iVar2;
    }
    return iVar3 - iVar1 * iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
            "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x404f44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 2 | `0x404f44` | **CAST** | `(unique, 0x1000007e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3 | `0x404f48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x404f48` | **CBRANCH** | `` | `(ram, 0x404f80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x404f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x404f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x404f50` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x404f50` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 9 | `0x404f50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x404f50` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x404f58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10000086, 8)` | Direct function call |
| 12 | `0x404f58` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x404f5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x404f5c` | **CBRANCH** | `` | `(ram, 0x404fa0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x404f60` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 16 | `0x404f6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 17 | `0x404f70` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x404f70` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x404f70` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x404f70` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 21 | `0x404f70` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x404f74` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 23 | `0x404f74` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x23d00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 24 | `0x404f7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x404f7c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 26 | `0x404f9c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000002e, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 27 | `0x404f9c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 28 | `0x404f9c` | **COPY** | `(unique, 0x1000002e, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 29 | `0x404f9c` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 30 | `0x404f9c` | **COPY** | `(unique, 0x1000004e, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 31 | `0x404fbc` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000036, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 32 | `0x404fbc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x404fbc` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 34 | `0x404fbc` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 35 | `0x404fbc` | **COPY** | `(unique, 0x10000056, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48000, 4) | ? | — | 45 | 54 | 9 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 80 | 160 | 80 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 75 | 160 | 85 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 78 | 160 | 82 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 39 | 80 | 41 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 71 | 81 | 10 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 42 | 54 | 12 |
| iVar3 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| ring | (register, 0x4000, 8) | ? | — | 273 | 276 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ring | RingBuffer * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x404f70 | INT_MULT@0x404f74 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x404f28 | — |
| block_1 | BlockNode | B1 | 0x404f80 | — |
| block_2 | BlockNode | B2 | 0x404f4c | — |
| block_3 | BlockNode | B3 | 0x404fa0 | — |
| block_4 | BlockNode | B4 | 0x404f60 | — |
| block_5 | BlockNode | B5 | 0x404f70 | — |
| block_6 | BlockNode | B6 | 0x404f70 | — |
| stmt_0 | StmtNode | assignment | 0x404f3c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_2 | StmtNode | call | 0x404f44 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x404f44 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x404f48 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x404f48 | 4 |
| expr_9 | ExprNode | None (ram, 0x404f80, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x404f4c | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x404f4c | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_14 | StmtNode | load | 0x404f50 | 7 |
| expr_15 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x404f50 | 8 |
| expr_17 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x404f50 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x404f50 | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | call | 0x404f58 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x10000086, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x404f58 | 12 |
| expr_25 | ExprNode | (unique, 0x10000086, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x404f5c | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x404f5c | 14 |
| expr_29 | ExprNode | None (ram, 0x404fa0, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x404f60 | 15 |
| expr_31 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x404f6c | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x404f70 | 17 |
| expr_35 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x404f70 | 18 |
| expr_37 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x404f70 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x404f70 | 20 |
| expr_41 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x404f70 | 21 |
| expr_43 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x404f74 | 22 |
| expr_45 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x404f74 | 23 |
| expr_47 | ExprNode | (unique, 0x55700, 4) (unique, 0x23d00, 4), (unique, 0x55500, 4) | — | — |
| stmt_48 | StmtNode | return | 0x404f7c | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x404f7c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (unique, 0x55700, 4) | — | — |
| stmt_52 | StmtNode | call | 0x404f9c | 26 |
| expr_53 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000002e, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_54 | StmtNode | return | 0x404f9c | 27 |
| expr_55 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x404f9c | 28 |
| expr_57 | ExprNode | (unique, 0x1000002e, 8) (const, 0x8340e5, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x404f9c | 29 |
| expr_59 | ExprNode | (unique, 0x1000003e, 8) (const, 0x834141, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x404f9c | 30 |
| expr_61 | ExprNode | (unique, 0x1000004e, 8) (const, 0x834179, 8) | — | — |
| stmt_62 | StmtNode | call | 0x404fbc | 31 |
| expr_63 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000036, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_64 | StmtNode | return | 0x404fbc | 32 |
| expr_65 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x404fbc | 33 |
| expr_67 | ExprNode | (unique, 0x10000036, 8) (const, 0x8340e5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x404fbc | 34 |
| expr_69 | ExprNode | (unique, 0x10000046, 8) (const, 0x834141, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x404fbc | 35 |
| expr_71 | ExprNode | (unique, 0x10000056, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x404f3c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 1 | 0x404f44 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x1000007e, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x1000007e, 8) | inferred |
| 2 | 0x404f44 | (unique, 0x1000007e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000007e, 8) | (unique, 0x23700, 8) | inferred |
| 3 | 0x404f48 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x404f48 | if ((unique, 0x31300, 1)) goto (ram, 0x404f80, 1) |  | (ram, 0x404f80, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x404f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x404f4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 7 | 0x404f50 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x404f50 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 9 | 0x404f50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x404f50 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 11 | 0x404f58 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x10000086, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x10000086, 8) | inferred |
| 12 | 0x404f58 | (unique, 0x10000086, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000086, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x404f5c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x404f5c | if ((unique, 0x31300, 1)) goto (ram, 0x404fa0, 1) |  | (ram, 0x404fa0, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x404f60 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 16 | 0x404f6c | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | exact |
| 17 | 0x404f70 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x404f70 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x404f70 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 20 | 0x404f70 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x23d00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x404f70 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 22 | 0x404f74 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 23 | 0x404f74 | (unique, 0x55700, 4) = (unique, 0x23d00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x23d00, 4), (unique, 0x55500, 4) | exact |
| 24 | 0x404f7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x404f7c | (register, 0x4000, 4) = copy((unique, 0x55700, 4)) | (register, 0x4000, 4) | (unique, 0x55700, 4) | inferred |
| 26 | 0x404f9c | (ram, 0x3303a0, 8)((unique, 0x1000002e, 8), (const, 0x16b, 8), (unique, 0x1000004e, 8), (unique, 0x1000003e, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000002e, 8), (const, 0x16b, 8), (un... | inferred |
| 27 | 0x404f9c | return  |  | (const, 0x1, 4) | inferred |
| 28 | 0x404f9c | (unique, 0x1000002e, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000002e, 8) | (const, 0x8340e5, 8) | inferred |
| 29 | 0x404f9c | (unique, 0x1000003e, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000003e, 8) | (const, 0x834141, 8) | inferred |
| 30 | 0x404f9c | (unique, 0x1000004e, 8) = copy((const, 0x834179, 8)) | (unique, 0x1000004e, 8) | (const, 0x834179, 8) | inferred |
| 31 | 0x404fbc | (ram, 0x3303a0, 8)((unique, 0x10000036, 8), (const, 0x171, 8), (unique, 0x10000056, 8), (unique, 0x10000046, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000036, 8), (const, 0x171, 8), (un... | inferred |
| 32 | 0x404fbc | return  |  | (const, 0x1, 4) | inferred |
| 33 | 0x404fbc | (unique, 0x10000036, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000036, 8) | (const, 0x8340e5, 8) | inferred |
| 34 | 0x404fbc | (unique, 0x10000046, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000046, 8) | (const, 0x834141, 8) | inferred |
| 35 | 0x404fbc | (unique, 0x10000056, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x10000056, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x404f28\n0x404f48"]
    BB1["Block 1\n0x404f80\n0x404f9c"]
    BB2["Block 2\n0x404f4c\n0x404f5c"]
    BB3["Block 3\n0x404fa0\n0x404fbc"]
    BB4["Block 4\n0x404f60\n0x404f70"]
    BB5["Block 5\n0x404f70\n0x404f70"]
    BB6["Block 6\n0x404f70\n0x404f7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404f28 | 0x404f48 | 0 | 2 |
| 1 | 0x404f80 | 0x404f9c | 1 | 0 |
| 2 | 0x404f4c | 0x404f5c | 1 | 2 |
| 3 | 0x404fa0 | 0x404fbc | 1 | 0 |
| 4 | 0x404f60 | 0x404f70 | 1 | 2 |
| 5 | 0x404f70 | 0x404f70 | 1 | 1 |
| 6 | 0x404f70 | 0x404f7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x404f28\n0x404f4b"]
    BB1["Block 1\n0x404f4c\n0x404f5f"]
    BB2["Block 2\n0x404f60\n0x404f7f"]
    BB3["Block 3\n0x404f80\n0x404f9f"]
    BB4["Block 4\n0x404fa0\n0x404fbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x404f28 | 0x404f4b | 9 |
| 1 | 0x404f4c | 0x404f5f | 5 |
| 2 | 0x404f60 | 0x404f7f | 8 |
| 3 | 0x404f80 | 0x404f9f | 8 |
| 4 | 0x404fa0 | 0x404fbf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ring | RingBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RingBufferSize["RingBufferSize"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    RingBufferSize -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    RingBufferSize -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    RingBufferSize -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    RingBufferSize -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x404f44` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x404f58` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x404f9c` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x404fbc` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c5c8` | — | — | INDIRECTION | No | Yes |
| `0x89e488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RingBufferSize | — | WRITE | Yes | Yes |
