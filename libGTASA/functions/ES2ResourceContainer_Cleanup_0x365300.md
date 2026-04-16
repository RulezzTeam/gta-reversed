# Function: `Cleanup`

> **Qualified Name:** `ES2ResourceContainer::Cleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365300` |
| **Signature** | `void Cleanup(ES2ResourceContainer * this)` |
| **Return Type** | `void` |
| **Namespace** | `ES2ResourceContainer` |
| **Class** | `ES2ResourceContainer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x365300` .. `0x365367` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:93
DWARF DIE: b64ef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Cleanup(ES2ResourceContainer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365300
 * Qualified namespace: ES2ResourceContainer
 * Class / struct (namespace): ES2ResourceContainer
 * Signature: void Cleanup(ES2ResourceContainer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: ES2ResourceContainer * | ES2ResourceContainer
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* RQES2Texture.cpp:93
   DWARF DIE: b64ef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Cleanup(ES2ResourceContainer * this) */

void __thiscall ES2ResourceContainer::Cleanup(ES2ResourceContainer *this)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int i@[???] */
  uVar1 = (this->availableResources).numEntries;
  this->curSize = 0;
  if (uVar1 != 0) {
    uVar2 = 0;
    lVar3 = 4;
    do {
      (**this->_vptr_ES2ResourceContainer)
                (this,(ulong)*(uint *)((long)&((this->availableResources).dataPtr)->resourceSize +
                                      lVar3));
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
    } while (uVar2 < (this->availableResources).numEntries);
  }
  (this->availableResources).numEntries = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x365314` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x365314` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000000a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x365318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x365318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36531c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x36531c` | **CBRANCH** | `` | `(ram, 0x365354, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x365320` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x365324` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 9 | `0x365328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 10 | `0x365328` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x365328` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x365328` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x36532c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x36532c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x36532c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x365334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 17 | `0x365338` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x365338` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x365338` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x365338` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(unique, 0x1000008a, 8), (register, 0x40a8, 8)` | Integer addition |
| 21 | `0x365338` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 22 | `0x365338` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 23 | `0x36533c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x365340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x365340` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x365340` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x365340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x365344` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x365348` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 30 | `0x36534c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 31 | `0x365350` | **CBRANCH** | `` | `(ram, 0x365328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x365354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x365354` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x365354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x365364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 62 | 170 | 108 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 62 | 197 | 135 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 32 | 170 | 138 |
| this | (register, 0x4000, 8) | ? | — | 48 | 200 | 152 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 29 | 5 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 55 | 168 | 113 |
| uVar2 | (register, 0x40a0, 8) | ? | — | 55 | 168 | 113 |
| uVar2 | (register, 0x40a0, 8) | ? | — | 31 | 168 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ES2ResourceContainer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x365328 | INT_ADD@0x365338, INT_ADD@0x365348 |
| uVar2 | (register, 0x40a0, 8) | 0x365328 | INT_ADD@0x365344 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365300 | — |
| block_1 | BlockNode | B1 | 0x365320 | — |
| block_2 | BlockNode | B2 | 0x365328 | — |
| block_3 | BlockNode | B3 | 0x365354 | — |
| stmt_0 | StmtNode | load | 0x365314 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x365314 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365314 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000a, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | store | 0x365318 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x365318 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36531c | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x36531c | 6 |
| expr_13 | ExprNode | None (ram, 0x365354, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x365320 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x365324 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x365328 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x365328 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x365328 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x365328 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x36532c | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36532c | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36532c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x365334 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | load | 0x365338 | 17 |
| expr_35 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x365338 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (unique, 0x49a00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x365338 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x365338 | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000008a, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x365338 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x365338 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000092, 8) | — | — |
| stmt_46 | StmtNode | call | 0x36533c | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x365340 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x365340 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x365340 | 26 |
| expr_53 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x365340 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x365344 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x365348 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x36534c | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x365350 | 31 |
| expr_63 | ExprNode | None (ram, 0x365328, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | store | 0x365354 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x365354 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x365354 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | return | 0x365364 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365314 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x365314 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x365314 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000a, 8), (const, 0x4, 8) | inferred |
| 3 | 0x365318 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 4 | 0x365318 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 5 | 0x36531c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x36531c | if ((unique, 0x31500, 1)) goto (ram, 0x365354, 1) |  | (ram, 0x365354, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x365320 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x365324 | (register, 0x40a8, 8) = copy((const, 0x4, 8)) | (register, 0x40a8, 8) | (const, 0x4, 8) | inferred |
| 9 | 0x365328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 10 | 0x365328 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x365328 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x365328 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x36532c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x36532c | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x36532c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x365334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 17 | 0x365338 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x365338 | (register, 0x4008, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4008, 8) | (unique, 0x49a00, 4) | inferred |
| 19 | 0x365338 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x365338 | (unique, 0x10000092, 8) = (unique, 0x1000008a, 8) + (register, 0x40a8, 8) | (unique, 0x10000092, 8) | (unique, 0x1000008a, 8), (register, 0x40a8, 8) | exact |
| 21 | 0x365338 | (unique, 0x1000008a, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x1000008a, 8) | (unique, 0x1000003a, 8) | inferred |
| 22 | 0x365338 | (unique, 0xe300, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xe300, 8) | (unique, 0x10000092, 8) | inferred |
| 23 | 0x36533c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x365340 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x365340 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x365340 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x365340 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x4, 8) | inferred |
| 28 | 0x365344 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 29 | 0x365348 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 30 | 0x36534c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 31 | 0x365350 | if ((register, 0x105, 1)) goto (ram, 0x365328, 1) |  | (ram, 0x365328, 1), (register, 0x105, 1) | inferred |
| 32 | 0x365354 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 33 | 0x365354 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x365354 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0x4, 8) | inferred |
| 35 | 0x365364 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x365300\n0x36531c"]
    BB1["Block 1\n0x365320\n0x365324"]
    BB2["Block 2\n0x365328\n0x365350"]
    BB3["Block 3\n0x365354\n0x365364"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365300 | 0x36531c | 0 | 2 |
| 1 | 0x365320 | 0x365324 | 1 | 1 |
| 2 | 0x365328 | 0x365350 | 2 | 2 |
| 3 | 0x365354 | 0x365364 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x365300\n0x36531f"]
    BB1["Block 1\n0x365320\n0x365327"]
    BB2["Block 2\n0x365328\n0x365353"]
    BB3["Block 3\n0x365354\n0x365367"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365300 | 0x36531f | 8 |
| 1 | 0x365320 | 0x365327 | 2 |
| 2 | 0x365328 | 0x365353 | 11 |
| 3 | 0x365354 | 0x365367 | 5 |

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
| parameter | this | ES2ResourceContainer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Cleanup["Cleanup"]
    None_callee[""]
    Cleanup --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36533c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8684a8` | — | — | INDIRECTION | No | Yes |
| `0x88dcf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ES2ResourceContainer::Cleanup | ES2ResourceContainer | WRITE | Yes | Yes |

## Class Context: `ES2ResourceContainer`

```mermaid
classDiagram
    class ES2ResourceContainer {
        _func_int * * _vptr$ES2ResourceContainer
        OSArray<ES2Resource> availableResources
        int maxUnusedSize
        int curSize
        PutResource()
        GetResource()
        PutResource()
        Cleanup()
        ES2ResourceContainer()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922198`
