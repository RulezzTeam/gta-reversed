# Function: `AND_ThreadInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41f588` |
| **Signature** | `void AND_ThreadInitialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x41f588` .. `0x41f5ef` |

## Function Metadata

**Comment:**

ANDThread.cpp:44
DWARF DIE: 23aea1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41f588
 * Signature: void AND_ThreadInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_key_create @ 0x328db0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: pthread_setspecific @ 0x31b790 | <EXTERNAL>
 * TYPE: typedef pthread_key_t int | typedef pthread_key_t int
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDThread.cpp:44
   DWARF DIE: 23aea1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_ThreadInitialize(void)

{
  pthread_key_t __key;
  undefined8 *__pointer;
  
  if (!ANDThread_Initted) {
                    /* Begin: lexical_block_0
                       Unresolved local var: ANDThreadData * mainThreadTLS@[???] */
    pthread_key_create((pthread_key_t *)&ANDThreadStorageKey,ANDThreadData::Destroy);
    __pointer = malloc(0x18);
    __key = ANDThreadStorageKey;
    __pointer[1] = 0;
    __pointer[2] = 0;
    *__pointer = 0;
    pthread_setspecific(__key,__pointer);
    ANDThread_Initted = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41f5a0` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0x9b4f00, 1)` | Boolean NOT (logical negation) |
| 1 | `0x41f5a0` | **CBRANCH** | `` | `(ram, 0x41f5e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41f5b8` | **CALL** | `` | `(ram, 0x328db0, 8), (unique, 0x10000040, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 3 | `0x41f5b8` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41f5b8` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41f5b8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x4367a4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x41f5b8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9b4efc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x41f5b8` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 8 | `0x41f5c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x18, 8)` | Direct function call |
| 9 | `0x41f5c0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41f5c0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41f5c0` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |
| 12 | `0x41f5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x41f5d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x41f5d0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41f5d0` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41f5d0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41f5d0` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41f5d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x41f5d0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x41f5d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x41f5d4` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41f5d4` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41f5d8` | **CALL** | `` | `(ram, 0x31b790, 8), (unique, 0x1000003c, 4), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x41f5d8` | **INDIRECT** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41f5d8` | **INDIRECT** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41f5e0` | **COPY** | `(ram, 0x9b4f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x41f5e4` | **MULTIEQUAL** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41f5e4` | **MULTIEQUAL** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41f5ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x41f5ec` | **COPY** | `(ram, 0x9b4efc, 4)` | `(ram, 0x9b4efc, 4)` | Direct copy/assignment of a value |
| 31 | `0x41f5ec` | **COPY** | `(ram, 0x9b4f00, 1)` | `(ram, 0x9b4f00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __key | (unique, 0x1000003c, 4) | ? | — | 58 | 184 | 126 |
| __pointer | (register, 0x4000, 8) | ? | — | 40 | 183 | 143 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41f588 | — |
| block_1 | BlockNode | B1 | 0x41f5a4 | — |
| block_2 | BlockNode | B2 | 0x41f5e4 | — |
| stmt_0 | StmtNode | assignment | 0x41f5a0 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x9b4f00, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x41f5a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x41f5e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x41f5b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x328db0, 8), (unique, 0x10000040, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41f5b8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41f5b8 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x23, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41f5b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x4367a4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41f5b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9b4efc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x41f5b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000024, 8) | — | — |
| stmt_16 | StmtNode | call | 0x41f5c0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41f5c0 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41f5c0 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41f5c0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 4) (ram, 0x9b4efc, 4) | — | — |
| stmt_24 | StmtNode | store | 0x41f5d0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x41f5d0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41f5d0 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41f5d0 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41f5d0 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41f5d0 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41f5d0 | 18 |
| expr_37 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41f5d0 | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x41f5d4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41f5d4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41f5d4 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | call | 0x41f5d8 | 23 |
| expr_47 | ExprNode | None (ram, 0x31b790, 8), (unique, 0x1000003c, 4), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41f5d8 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41f5d8 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41f5e0 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x41f5e4 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41f5e4 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1) | — | — |
| stmt_58 | StmtNode | return | 0x41f5ec | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41f5ec | 30 |
| expr_61 | ExprNode | (ram, 0x9b4efc, 4) (ram, 0x9b4efc, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41f5ec | 31 |
| expr_63 | ExprNode | (ram, 0x9b4f00, 1) (ram, 0x9b4f00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41f5a0 | (unique, 0x31300, 1) = bool_negate((ram, 0x9b4f00, 1)) | (unique, 0x31300, 1) | (ram, 0x9b4f00, 1) | inferred |
| 1 | 0x41f5a0 | if ((unique, 0x31300, 1)) goto (ram, 0x41f5e4, 1) |  | (ram, 0x41f5e4, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x41f5b8 | (ram, 0x328db0, 8)((unique, 0x10000040, 8), (unique, 0x1000001c, 8)) |  | (ram, 0x328db0, 8), (unique, 0x10000040, 8), (unique, 0x1000001c, 8) | inferred |
| 3 | 0x41f5b8 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x23, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x23, 4) | inferred |
| 4 | 0x41f5b8 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x23, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x23, 4) | inferred |
| 5 | 0x41f5b8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x4367a4, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x4367a4, 8) | inferred |
| 6 | 0x41f5b8 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4efc, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9b4efc, 8) | inferred |
| 7 | 0x41f5b8 | (unique, 0x10000040, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000024, 8) | inferred |
| 8 | 0x41f5c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x18, 8) | inferred |
| 9 | 0x41f5c0 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x28, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x28, 4) | inferred |
| 10 | 0x41f5c0 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x28, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x28, 4) | inferred |
| 11 | 0x41f5c0 | (unique, 0x1000003c, 4) = copy((ram, 0x9b4efc, 4)) | (unique, 0x1000003c, 4) | (ram, 0x9b4efc, 4) | inferred |
| 12 | 0x41f5d0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 13 | 0x41f5d0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 14 | 0x41f5d0 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x33, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x33, 4) | inferred |
| 15 | 0x41f5d0 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x35, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x35, 4) | inferred |
| 16 | 0x41f5d0 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x33, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x33, 4) | inferred |
| 17 | 0x41f5d0 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x35, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x35, 4) | inferred |
| 18 | 0x41f5d0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 19 | 0x41f5d0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x41f5d4 | *((register, 0x4000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 8) | exact |
| 21 | 0x41f5d4 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x38, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x38, 4) | inferred |
| 22 | 0x41f5d4 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x38, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x38, 4) | inferred |
| 23 | 0x41f5d8 | (ram, 0x31b790, 8)((unique, 0x1000003c, 4), (register, 0x4000, 8)) |  | (ram, 0x31b790, 8), (unique, 0x1000003c, 4), (register, 0x4000, 8) | inferred |
| 24 | 0x41f5d8 | (ram, 0x9b4efc, 4) = indirect((ram, 0x9b4efc, 4), (const, 0x3a, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x41f5d8 | (ram, 0x9b4f00, 1) = indirect((ram, 0x9b4f00, 1), (const, 0x3a, 4)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (const, 0x3a, 4) | inferred |
| 26 | 0x41f5e0 | (ram, 0x9b4f00, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x41f5e4 | (ram, 0x9b4efc, 4) = phi((ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4), (ram, 0x9b4efc, 4) | inferred |
| 28 | 0x41f5e4 | (ram, 0x9b4f00, 1) = phi((ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1), (ram, 0x9b4f00, 1) | inferred |
| 29 | 0x41f5ec | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x41f5ec | (ram, 0x9b4efc, 4) = copy((ram, 0x9b4efc, 4)) | (ram, 0x9b4efc, 4) | (ram, 0x9b4efc, 4) | inferred |
| 31 | 0x41f5ec | (ram, 0x9b4f00, 1) = copy((ram, 0x9b4f00, 1)) | (ram, 0x9b4f00, 1) | (ram, 0x9b4f00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41f588\n0x41f5a0"]
    BB1["Block 1\n0x41f5a4\n0x41f5e0"]
    BB2["Block 2\n0x41f5e4\n0x41f5ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41f588 | 0x41f5a0 | 0 | 2 |
| 1 | 0x41f5a4 | 0x41f5e0 | 1 | 1 |
| 2 | 0x41f5e4 | 0x41f5ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41f588\n0x41f5a3"]
    BB1["Block 1\n0x41f5a4\n0x41f5e3"]
    BB2["Block 2\n0x41f5e4\n0x41f5ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41f588 | 0x41f5a3 | 7 |
| 1 | 0x41f5a4 | 0x41f5e3 | 16 |
| 2 | 0x41f5e4 | 0x41f5ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328db0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31b790, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_ThreadInitialize["AND_ThreadInitialize"]
    pthread_key_create_callee["pthread_key_create"]
    AND_ThreadInitialize -->|"call"| pthread_key_create_callee
    malloc_callee["malloc"]
    AND_ThreadInitialize -->|"call"| malloc_callee
    pthread_setspecific_callee["pthread_setspecific"]
    AND_ThreadInitialize -->|"call"| pthread_setspecific_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_key_create` | `<EXTERNAL>` | `0x328db0` | `0x41f5b8` | No | Yes | pthread_key_create |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x41f5c0` | No | Yes | malloc |
| `pthread_setspecific` | `<EXTERNAL>` | `0x31b790` | `0x41f5d8` | No | Yes | pthread_setspecific |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d128` | — | — | INDIRECTION | No | Yes |
| `0x8a1518` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | AND_ThreadInitialize | — | WRITE | Yes | Yes |
