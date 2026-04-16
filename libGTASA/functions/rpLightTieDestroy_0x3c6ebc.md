# Function: `_rpLightTieDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c6ebc` |
| **Signature** | `RwBool _rpLightTieDestroy(RpLightTie * tie)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3c6ebc` .. `0x3c6f1b` |

## Function Metadata

**Comment:**

baworobj.cpp:620
DWARF DIE: 1d0331
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c6ebc
 * Signature: RwBool _rpLightTieDestroy(RpLightTie * tie)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4058, 8) | (global)
 * TYPE: RpLightTie * | RpLightTie
 */

/* baworobj.cpp:620
   DWARF DIE: 1d0331
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpLightTieDestroy(RpLightTie *tie)

{
  ((tie->WorldSectorInLight).prev)->next = (tie->WorldSectorInLight).next;
  ((tie->WorldSectorInLight).next)->prev = (tie->WorldSectorInLight).prev;
  ((tie->lightInWorldSector).prev)->next = (tie->lightInWorldSector).next;
  ((tie->lightInWorldSector).next)->prev = (tie->lightInWorldSector).prev;
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14worldObjModule_0 + 8),tie);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c6ec8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 1 | `0x3c6ec8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x3c6ec8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c6ec8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c6ec8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c6ec8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3c6ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 7 | `0x3c6ed4` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3c6ed4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c6ed4` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3c6ed8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 11 | `0x3c6ed8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x3c6ed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c6ed8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c6ed8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c6ed8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000041, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3c6edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 17 | `0x3c6edc` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3c6edc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3c6edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3c6ee0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 21 | `0x3c6ee0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 22 | `0x3c6ee0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3c6ee0` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3c6ee0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3c6ee0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3c6ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 27 | `0x3c6ee4` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3c6ee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3c6ee4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3c6ee8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 31 | `0x3c6ee8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 32 | `0x3c6ee8` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3c6ee8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3c6ee8` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3c6ee8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3c6ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 37 | `0x3c6ef0` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3c6ef0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3c6ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3c6efc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b280, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3c6f00` | **INT_ADD** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x270, 8)` | Integer addition |
| 42 | `0x3c6f00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3c6f00` | **CAST** | `(unique, 0x100000d1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 44 | `0x3c6f00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 45 | `0x3c6f08` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000e1, 8), (unique, 0x10000089, 8)` | Integer addition |
| 46 | `0x3c6f08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x3c6f08` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 48 | `0x3c6f08` | **CAST** | `(unique, 0x100000e1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x3c6f08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 50 | `0x3c6f0c` | **CALLIND** | `` | `(register, 0x4058, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x3c6f0c` | **INDIRECT** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3c6f0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3c6f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x3c6f18` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x3c6f18` | **COPY** | `(ram, 0x99b280, 4)` | `(ram, 0x99b280, 4)` | Direct copy/assignment of a value |
| 56 | `0x3c6f18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tie | (register, 0x4000, 8) | ? | — | 63 | 116 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tie | RpLightTie * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 9

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c6ebc | — |
| stmt_0 | StmtNode | load | 0x3c6ec8 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c6ec8 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c6ec8 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c6ec8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c6ec8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c6ec8 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3c6ed4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x48400, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3c6ed4 | 7 |
| expr_15 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x11, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c6ed4 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c6ed4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000029, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3c6ed8 | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3c6ed8 | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c6ed8 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c6ed8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c6ed8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c6ed8 | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000041, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3c6edc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c6edc | 17 |
| expr_35 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x19, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c6edc | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3c6edc | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3c6ee0 | 20 |
| expr_41 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3c6ee0 | 21 |
| expr_43 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3c6ee0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3c6ee0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3c6ee0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000051, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3c6ee0 | 25 |
| expr_51 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3c6ee4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x48400, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3c6ee4 | 27 |
| expr_55 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x21, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3c6ee4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3c6ee4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000069, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3c6ee8 | 30 |
| expr_61 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3c6ee8 | 31 |
| expr_63 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3c6ee8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3c6ee8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3c6ee8 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3c6ee8 | 35 |
| expr_71 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | store | 0x3c6ef0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3c6ef0 | 37 |
| expr_75 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x2b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3c6ef0 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3c6ef0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3c6efc | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (ram, 0x99b280, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3c6f00 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x270, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3c6f00 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3c6f00 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3c6f00 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3c6f08 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000e1, 8), (unique, 0x10000089, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3c6f08 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3c6f08 | 47 |
| expr_95 | ExprNode | (unique, 0x10000089, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3c6f08 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3c6f08 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_100 | StmtNode | call | 0x3c6f0c | 50 |
| expr_101 | ExprNode | None (register, 0x4058, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3c6f0c | 51 |
| expr_103 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4), (const, 0x3f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3c6f0c | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_106 | StmtNode | return | 0x3c6f18 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3c6f18 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3c6f18 | 55 |
| expr_111 | ExprNode | (ram, 0x99b280, 4) (ram, 0x99b280, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3c6f18 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c6ec8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 1 | 0x3c6ec8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x3c6ec8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x3c6ec8 | (unique, 0x10000011, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c6ec8 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x3c6ec8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 6 | 0x3c6ed4 | *((unique, 0x10000029, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (unique, 0x48400, 8) | exact |
| 7 | 0x3c6ed4 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x11, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x11, 4) | inferred |
| 8 | 0x3c6ed4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11, 4) | inferred |
| 9 | 0x3c6ed4 | (unique, 0x10000029, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3c6ed8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 11 | 0x3c6ed8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x3c6ed8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 13 | 0x3c6ed8 | (unique, 0x10000039, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3c6ed8 | (unique, 0x10000041, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x3c6ed8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000041, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3c6edc | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 17 | 0x3c6edc | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x19, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x19, 4) | inferred |
| 18 | 0x3c6edc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19, 4) | inferred |
| 19 | 0x3c6edc | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3c6ee0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 21 | 0x3c6ee0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 22 | 0x3c6ee0 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3c6ee0 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3c6ee0 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000051, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3c6ee0 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3c6ee4 | *((unique, 0x10000069, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (unique, 0x48400, 8) | exact |
| 27 | 0x3c6ee4 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x21, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x21, 4) | inferred |
| 28 | 0x3c6ee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 29 | 0x3c6ee4 | (unique, 0x10000069, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3c6ee8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 31 | 0x3c6ee8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 32 | 0x3c6ee8 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3c6ee8 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3c6ee8 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3c6ee8 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 36 | 0x3c6ef0 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 37 | 0x3c6ef0 | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x2b, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x2b, 4) | inferred |
| 38 | 0x3c6ef0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 39 | 0x3c6ef0 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3c6efc | (register, 0x4048, 8) = int_sext((ram, 0x99b280, 4)) | (register, 0x4048, 8) | (ram, 0x99b280, 4) | inferred |
| 41 | 0x3c6f00 | (unique, 0x100000d9, 8) = (unique, 0x100000d1, 8) + (const, 0x270, 8) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x270, 8) | exact |
| 42 | 0x3c6f00 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3c6f00 | (unique, 0x100000d1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000d1, 8) | (ram, 0x99a358, 8) | inferred |
| 44 | 0x3c6f00 | (unique, 0xc200, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d9, 8) | inferred |
| 45 | 0x3c6f08 | (unique, 0x100000e9, 8) = (unique, 0x100000e1, 8) + (unique, 0x10000089, 8) | (unique, 0x100000e9, 8) | (unique, 0x100000e1, 8), (unique, 0x10000089, 8) | exact |
| 46 | 0x3c6f08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x3c6f08 | (unique, 0x10000089, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000089, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 48 | 0x3c6f08 | (unique, 0x100000e1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e1, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x3c6f08 | (unique, 0xc200, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8) | inferred |
| 50 | 0x3c6f0c | (register, 0x4058, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4058, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3c6f0c | (ram, 0x99b280, 4) = indirect((ram, 0x99b280, 4), (const, 0x3f, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4), (const, 0x3f, 4) | inferred |
| 52 | 0x3c6f0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 53 | 0x3c6f18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x3c6f18 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 55 | 0x3c6f18 | (ram, 0x99b280, 4) = copy((ram, 0x99b280, 4)) | (ram, 0x99b280, 4) | (ram, 0x99b280, 4) | inferred |
| 56 | 0x3c6f18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6ebc\n0x3c6f18"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c6ebc | 0x3c6f18 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c6ebc\n0x3c6f1b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c6ebc | 0x3c6f1b | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tie | RpLightTie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4058, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpLightTieDestroy["_rpLightTieDestroy"]
    _rpLightTieDestroy_caller["_rpLightTieDestroy"]
    _rpLightTieDestroy_caller --> _rpLightTieDestroy
    None_callee[""]
    _rpLightTieDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpLightTieDestroy` | `—` | `0x32ffc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4058, 8)` | `—` | `(register, 0x4058, 8)` | `0x3c6f0c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949090` | — | — | DATA | No | Yes |
| `0x32ffcc` | _rpLightTieDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86b418` | — | — | INDIRECTION | No | Yes |
| `0x899ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpLightTieDestroy | — | WRITE | Yes | Yes |
