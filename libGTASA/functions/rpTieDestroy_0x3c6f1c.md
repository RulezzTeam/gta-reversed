# Function: `_rpTieDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6f1c` |
| **Signature** | `RwBool _rpTieDestroy(RpTie * tie)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3c6f1c` .. `0x3c6f87` |

## Function Metadata

**Comment:**

baworobj.cpp:636
DWARF DIE: 1d034e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6f1c
 * Signature: RwBool _rpTieDestroy(RpTie * tie)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4058, 8) | (global)
 * TYPE: RpTie * | RpTie
 */

/* baworobj.cpp:636
   DWARF DIE: 1d034e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpTieDestroy(RpTie *tie)

{
  if ((tie->apAtom != (RpAtomic *)0x0) && (tie->worldSector != (RpWorldSector *)0x0)) {
    ((tie->lWorldSectorInAtomic).prev)->next = (tie->lWorldSectorInAtomic).next;
    ((tie->lWorldSectorInAtomic).next)->prev = (tie->lWorldSectorInAtomic).prev;
    ((tie->lAtomicInWorldSector).prev)->next = (tie->lAtomicInWorldSector).next;
    ((tie->lAtomicInWorldSector).next)->prev = (tie->lAtomicInWorldSector).prev;
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0),tie);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6f20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3c6f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3c6f24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3c6f24` | **CBRANCH** | `` | `(ram, 0x3c6f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3c6f28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3c6f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c6f2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x3c6f2c` | **CBRANCH** | `` | `(ram, 0x3c6f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3c6f38` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 9 | `0x3c6f38` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x3c6f38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3c6f38` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3c6f38` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c6f38` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000002b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c6f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 15 | `0x3c6f44` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c6f44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3c6f44` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3c6f48` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 19 | `0x3c6f48` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 20 | `0x3c6f48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3c6f48` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3c6f48` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c6f48` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c6f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 25 | `0x3c6f4c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3c6f4c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3c6f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3c6f50` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 29 | `0x3c6f50` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 30 | `0x3c6f50` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3c6f50` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3c6f50` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000063, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c6f50` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000006b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c6f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 35 | `0x3c6f54` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3c6f54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3c6f54` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3c6f58` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 39 | `0x3c6f58` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 40 | `0x3c6f58` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3c6f58` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3c6f58` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3c6f58` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3c6f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 45 | `0x3c6f60` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3c6f60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3c6f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3c6f6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x3c6f70` | **INT_ADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x270, 8)` | Integer addition |
| 50 | `0x3c6f70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x3c6f70` | **CAST** | `(unique, 0x100000db, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 52 | `0x3c6f70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e3, 8)` | Type cast without changing bit representation |
| 53 | `0x3c6f74` | **INT_ADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (register, 0x4048, 8)` | Integer addition |
| 54 | `0x3c6f74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x3c6f74` | **CAST** | `(unique, 0x100000eb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 56 | `0x3c6f74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 57 | `0x3c6f78` | **CALLIND** | `` | `(register, 0x4058, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x3c6f78` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3c6f78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3c6f80` | **MULTIEQUAL** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3c6f80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3c6f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x3c6f84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 64 | `0x3c6f84` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 65 | `0x3c6f84` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tie | (register, 0x4000, 8) | ? | — | 67 | 151 | 84 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tie | RpTie * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 11

## Decompiler AST

Nodes: 137 | Edges: 136

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6f1c | — |
| block_1 | BlockNode | B1 | 0x3c6f28 | — |
| block_2 | BlockNode | B2 | 0x3c6f30 | — |
| block_3 | BlockNode | B3 | 0x3c6f80 | — |
| stmt_0 | StmtNode | load | 0x3c6f20 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c6f20 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c6f24 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3c6f24 | 3 |
| expr_7 | ExprNode | None (ram, 0x3c6f80, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3c6f28 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c6f28 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c6f2c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3c6f2c | 7 |
| expr_15 | ExprNode | None (ram, 0x3c6f80, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3c6f38 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3c6f38 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c6f38 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c6f38 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c6f38 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c6f38 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000002b, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3c6f44 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x48400, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c6f44 | 15 |
| expr_31 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x19, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c6f44 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c6f44 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3c6f48 | 18 |
| expr_37 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3c6f48 | 19 |
| expr_39 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c6f48 | 20 |
| expr_41 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3c6f48 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c6f48 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c6f48 | 23 |
| expr_47 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3c6f4c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c6f4c | 25 |
| expr_51 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x21, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3c6f4c | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c6f4c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3c6f50 | 28 |
| expr_57 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3c6f50 | 29 |
| expr_59 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3c6f50 | 30 |
| expr_61 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3c6f50 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c6f50 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000063, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c6f50 | 33 |
| expr_67 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000006b, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3c6f54 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x48400, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c6f54 | 35 |
| expr_71 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x29, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3c6f54 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c6f54 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3c6f58 | 38 |
| expr_77 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3c6f58 | 39 |
| expr_79 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c6f58 | 40 |
| expr_81 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c6f58 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3c6f58 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000083, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c6f58 | 43 |
| expr_87 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3c6f60 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c6f60 | 45 |
| expr_91 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x33, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3c6f60 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c6f60 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c6f6c | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c6f70 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x270, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3c6f70 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c6f70 | 51 |
| expr_103 | ExprNode | (unique, 0x100000db, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c6f70 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3c6f74 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3c6f74 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c6f74 | 55 |
| expr_111 | ExprNode | (unique, 0x100000eb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c6f74 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3c6f78 | 57 |
| expr_115 | ExprNode | None (register, 0x4058, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3c6f78 | 58 |
| expr_117 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x43, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3c6f78 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3c6f80 | 60 |
| expr_121 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3c6f80 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_124 | StmtNode | return | 0x3c6f84 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3c6f84 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3c6f84 | 64 |
| expr_129 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3c6f84 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6f20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3c6f20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3c6f24 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c6f24 | if ((unique, 0x31600, 1)) goto (ram, 0x3c6f80, 1) |  | (ram, 0x3c6f80, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3c6f28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3c6f28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x3c6f2c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3c6f2c | if ((unique, 0x31600, 1)) goto (ram, 0x3c6f80, 1) |  | (ram, 0x3c6f80, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3c6f38 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 9 | 0x3c6f38 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x3c6f38 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x3c6f38 | (unique, 0x10000023, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3c6f38 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x3c6f38 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000002b, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3c6f44 | *((unique, 0x1000003b, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003b, 8), (unique, 0x48400, 8) | exact |
| 15 | 0x3c6f44 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x19, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x19, 4) | inferred |
| 16 | 0x3c6f44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19, 4) | inferred |
| 17 | 0x3c6f44 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3c6f48 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 19 | 0x3c6f48 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 20 | 0x3c6f48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x3c6f48 | (unique, 0x1000004b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3c6f48 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x3c6f48 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3c6f4c | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 25 | 0x3c6f4c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x21, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x21, 4) | inferred |
| 26 | 0x3c6f4c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 27 | 0x3c6f4c | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3c6f50 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 29 | 0x3c6f50 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 30 | 0x3c6f50 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3c6f50 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3c6f50 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000063, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3c6f50 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000006b, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3c6f54 | *((unique, 0x1000007b, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (unique, 0x48400, 8) | exact |
| 35 | 0x3c6f54 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x29, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x29, 4) | inferred |
| 36 | 0x3c6f54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 37 | 0x3c6f54 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3c6f58 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 39 | 0x3c6f58 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 40 | 0x3c6f58 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3c6f58 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3c6f58 | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000083, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3c6f58 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3c6f60 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 45 | 0x3c6f60 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x33, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x33, 4) | inferred |
| 46 | 0x3c6f60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 47 | 0x3c6f60 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3c6f6c | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 49 | 0x3c6f70 | (unique, 0x100000e3, 8) = (unique, 0x100000db, 8) + (const, 0x270, 8) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x270, 8) | exact |
| 50 | 0x3c6f70 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x3c6f70 | (unique, 0x100000db, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000db, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x3c6f70 | (unique, 0xc200, 8) = cast((unique, 0x100000e3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e3, 8) | inferred |
| 53 | 0x3c6f74 | (unique, 0x100000f3, 8) = (unique, 0x100000eb, 8) + (register, 0x4048, 8) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (register, 0x4048, 8) | exact |
| 54 | 0x3c6f74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x3c6f74 | (unique, 0x100000eb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000eb, 8) | (ram, 0x99a358, 8) | inferred |
| 56 | 0x3c6f74 | (unique, 0xe300, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f3, 8) | inferred |
| 57 | 0x3c6f78 | (register, 0x4058, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4058, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x3c6f78 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x43, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x43, 4) | inferred |
| 59 | 0x3c6f78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 60 | 0x3c6f80 | (ram, 0x99b280, 4) = phi((ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (ram, 0x99b280, 4), (ram, 0x99b280, 4) | inferred |
| 61 | 0x3c6f80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 62 | 0x3c6f84 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x3c6f84 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 64 | 0x3c6f84 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 65 | 0x3c6f84 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6f1c\n0x3c6f24"]
    BB1["Block 1\n0x3c6f28\n0x3c6f2c"]
    BB2["Block 2\n0x3c6f30\n0x3c6f7c"]
    BB3["Block 3\n0x3c6f80\n0x3c6f84"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6f1c | 0x3c6f24 | 0 | 2 |
| 1 | 0x3c6f28 | 0x3c6f2c | 1 | 2 |
| 2 | 0x3c6f30 | 0x3c6f7c | 1 | 1 |
| 3 | 0x3c6f80 | 0x3c6f84 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6f1c\n0x3c6f27"]
    BB1["Block 1\n0x3c6f28\n0x3c6f2f"]
    BB2["Block 2\n0x3c6f30\n0x3c6f7f"]
    BB3["Block 3\n0x3c6f80\n0x3c6f87"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6f1c | 0x3c6f27 | 3 |
| 1 | 0x3c6f28 | 0x3c6f2f | 2 |
| 2 | 0x3c6f30 | 0x3c6f7f | 20 |
| 3 | 0x3c6f80 | 0x3c6f87 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tie | RpTie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4058, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpTieDestroy["_rpTieDestroy"]
    _rpTieDestroy_caller["_rpTieDestroy"]
    _rpTieDestroy_caller --> _rpTieDestroy
    None_callee[""]
    _rpTieDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpTieDestroy` | `—` | `0x31d370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4058, 8)` | `—` | `(register, 0x4058, 8)` | `0x3c6f78` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa68` | — | — | DATA | No | Yes |
| `0x31d37c` | _rpTieDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86b420` | — | — | INDIRECTION | No | Yes |
| `0x899ae0` | — | — | DATA | No | Yes |
