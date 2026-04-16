# Function: `RQ_Command_rqCleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3653b4` |
| **Signature** | `void RQ_Command_rqCleanup(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x3653b4` .. `0x36541f` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:130
DWARF DIE: b66a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3653b4
 * Signature: void RQ_Command_rqCleanup(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: char * * | char
 * TYPE: long | long
 * TYPE: ulong | ulong
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x99a1c0 | es2TexPool | read | type:../types_structs/ES2TextureContainer.md | doc:../global_variables/es2TexPool.md
 */

/* RQES2Texture.cpp:130
   DWARF DIE: b66a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void RQ_Command_rqCleanup(char **qData)

{
  ulong uVar1;
  long lVar2;
  
                    /* Begin: inline void Cleanup(ES2ResourceContainer * this) */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
  es2TexPool.super_ES2ResourceContainer.curSize = 0;
  if (es2TexPool.super_ES2ResourceContainer.availableResources.numEntries != 0) {
    uVar1 = 0;
    lVar2 = 4;
    do {
      (**es2TexPool.super_ES2ResourceContainer._vptr_ES2ResourceContainer)
                (&es2TexPool,
                 (ulong)*(uint *)((long)&(es2TexPool.super_ES2ResourceContainer.availableResources.
                                         dataPtr)->resourceSize + lVar2));
      uVar1 = uVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (uVar1 < es2TexPool.super_ES2ResourceContainer.availableResources.numEntries);
  }
  es2TexPool.super_ES2ResourceContainer.availableResources.numEntries = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3653d0` | **COPY** | `(ram, 0x99a1dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3653d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99a1cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3653d4` | **CBRANCH** | `` | `(ram, 0x36540c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3653d8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3653dc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 5 | `0x3653e0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3653e0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3653e0` | **MULTIEQUAL** | `(ram, 0x99a1c0, 8)` | `(ram, 0x99a1c0, 8), (ram, 0x99a1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3653e0` | **MULTIEQUAL** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x3653e0` | **MULTIEQUAL** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3653e0` | **MULTIEQUAL** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3653ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (ram, 0x99a1c0, 8)` | Load value from memory address |
| 12 | `0x3653f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3653f0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3653f0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(ram, 0x99a1d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3653f0` | **INT_ADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000022, 8), (register, 0x40a8, 8)` | Integer addition |
| 16 | `0x3653f0` | **CAST** | `(unique, 0x10000022, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 17 | `0x3653f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 18 | `0x3653f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000000a, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x3653f4` | **INDIRECT** | `(ram, 0x99a1c0, 8)` | `(ram, 0x99a1c0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3653f4` | **INDIRECT** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3653f4` | **INDIRECT** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3653f4` | **INDIRECT** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3653f4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x99a1c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3653f8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a1cc, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3653fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 26 | `0x365400` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x365404` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 28 | `0x365408` | **CBRANCH** | `` | `(ram, 0x3653e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x36540c` | **COPY** | `(ram, 0x99a1cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x36540c` | **MULTIEQUAL** | `(ram, 0x99a1c0, 8)` | `(ram, 0x99a1c0, 8), (ram, 0x99a1c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x36540c` | **MULTIEQUAL** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x36540c` | **MULTIEQUAL** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x36541c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x36541c` | **COPY** | `(ram, 0x99a1c0, 8)` | `(ram, 0x99a1c0, 8)` | Direct copy/assignment of a value |
| 35 | `0x36541c` | **COPY** | `(ram, 0x99a1cc, 4)` | `(ram, 0x99a1cc, 4)` | Direct copy/assignment of a value |
| 36 | `0x36541c` | **COPY** | `(ram, 0x99a1d0, 8)` | `(ram, 0x99a1d0, 8)` | Direct copy/assignment of a value |
| 37 | `0x36541c` | **COPY** | `(ram, 0x99a1dc, 4)` | `(ram, 0x99a1dc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | — | — | — |
| lVar2 | (unique, 0x23700, 8) | ? | — | 64 | 172 | 108 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 64 | 210 | 146 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 34 | 172 | 138 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 57 | 170 | 113 |
| uVar1 | (register, 0x40a0, 8) | ? | — | 57 | 170 | 113 |
| uVar1 | (register, 0x40a0, 8) | ? | — | 33 | 170 | 137 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x3653e0 | INT_ADD@0x3653f0, INT_ADD@0x365400 |
| uVar1 | (register, 0x40a0, 8) | 0x3653e0 | INT_ADD@0x3653fc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3653b4 | — |
| block_1 | BlockNode | B1 | 0x3653d8 | — |
| block_2 | BlockNode | B2 | 0x3653e0 | — |
| block_3 | BlockNode | B3 | 0x36540c | — |
| stmt_0 | StmtNode | assignment | 0x3653d0 | 0 |
| expr_1 | ExprNode | (ram, 0x99a1dc, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3653d4 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x99a1cc, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3653d4 | 2 |
| expr_5 | ExprNode | None (ram, 0x36540c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3653d8 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3653dc | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3653e0 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3653e0 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3653e0 | 7 |
| expr_15 | ExprNode | (ram, 0x99a1c0, 8) (ram, 0x99a1c0, 8), (ram, 0x99a1c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3653e0 | 8 |
| expr_17 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3653e0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3653e0 | 10 |
| expr_21 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | — | — |
| stmt_22 | StmtNode | load | 0x3653ec | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (ram, 0x99a1c0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3653f0 | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3653f0 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (unique, 0x49a00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3653f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000012, 8) (ram, 0x99a1d0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3653f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x10000022, 8), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3653f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000022, 8) (unique, 0x10000012, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3653f0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3653f4 | 18 |
| expr_37 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000000a, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3653f4 | 19 |
| expr_39 | ExprNode | (ram, 0x99a1c0, 8) (ram, 0x99a1c0, 8), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3653f4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3653f4 | 21 |
| expr_43 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3653f4 | 22 |
| expr_45 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3653f4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x99a1c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3653f8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (ram, 0x99a1cc, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3653fc | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x365400 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x365404 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x365408 | 28 |
| expr_57 | ExprNode | None (ram, 0x3653e0, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x36540c | 29 |
| expr_59 | ExprNode | (ram, 0x99a1cc, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36540c | 30 |
| expr_61 | ExprNode | (ram, 0x99a1c0, 8) (ram, 0x99a1c0, 8), (ram, 0x99a1c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36540c | 31 |
| expr_63 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x36540c | 32 |
| expr_65 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | — | — |
| stmt_66 | StmtNode | return | 0x36541c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36541c | 34 |
| expr_69 | ExprNode | (ram, 0x99a1c0, 8) (ram, 0x99a1c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36541c | 35 |
| expr_71 | ExprNode | (ram, 0x99a1cc, 4) (ram, 0x99a1cc, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36541c | 36 |
| expr_73 | ExprNode | (ram, 0x99a1d0, 8) (ram, 0x99a1d0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36541c | 37 |
| expr_75 | ExprNode | (ram, 0x99a1dc, 4) (ram, 0x99a1dc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3653d0 | (ram, 0x99a1dc, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1dc, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3653d4 | (unique, 0x31500, 1) = int_notequal((ram, 0x99a1cc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99a1cc, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3653d4 | if ((unique, 0x31500, 1)) goto (ram, 0x36540c, 1) |  | (ram, 0x36540c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x3653d8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x3653dc | (register, 0x40a8, 8) = copy((const, 0x4, 8)) | (register, 0x40a8, 8) | (const, 0x4, 8) | inferred |
| 5 | 0x3653e0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x3653e0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x3653e0 | (ram, 0x99a1c0, 8) = phi((ram, 0x99a1c0, 8), (ram, 0x99a1c0, 8)) | (ram, 0x99a1c0, 8) | (ram, 0x99a1c0, 8), (ram, 0x99a1c0, 8) | inferred |
| 8 | 0x3653e0 | (ram, 0x99a1cc, 4) = phi((ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (ram, 0x99a1cc, 4) | inferred |
| 9 | 0x3653e0 | (ram, 0x99a1d0, 8) = phi((ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | inferred |
| 10 | 0x3653e0 | (ram, 0x99a1dc, 4) = phi((ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | inferred |
| 11 | 0x3653ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (ram, 0x99a1c0, 8) | exact |
| 12 | 0x3653f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3653f0 | (register, 0x4008, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4008, 8) | (unique, 0x49a00, 4) | inferred |
| 14 | 0x3653f0 | (unique, 0x10000012, 8) = ptrsub((ram, 0x99a1d0, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (ram, 0x99a1d0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3653f0 | (unique, 0x1000002a, 8) = (unique, 0x10000022, 8) + (register, 0x40a8, 8) | (unique, 0x1000002a, 8) | (unique, 0x10000022, 8), (register, 0x40a8, 8) | exact |
| 16 | 0x3653f0 | (unique, 0x10000022, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000022, 8) | (unique, 0x10000012, 8) | inferred |
| 17 | 0x3653f0 | (unique, 0xe300, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002a, 8) | inferred |
| 18 | 0x3653f4 | (register, 0x4040, 8)((unique, 0x1000000a, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (unique, 0x1000000a, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x3653f4 | (ram, 0x99a1c0, 8) = indirect((ram, 0x99a1c0, 8), (const, 0x32, 4)) | (ram, 0x99a1c0, 8) | (ram, 0x99a1c0, 8), (const, 0x32, 4) | inferred |
| 20 | 0x3653f4 | (ram, 0x99a1cc, 4) = indirect((ram, 0x99a1cc, 4), (const, 0x32, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4), (const, 0x32, 4) | inferred |
| 21 | 0x3653f4 | (ram, 0x99a1d0, 8) = indirect((ram, 0x99a1d0, 8), (const, 0x32, 4)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (const, 0x32, 4) | inferred |
| 22 | 0x3653f4 | (ram, 0x99a1dc, 4) = indirect((ram, 0x99a1dc, 4), (const, 0x32, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (const, 0x32, 4) | inferred |
| 23 | 0x3653f4 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x99a1c0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x99a1c0, 8) | inferred |
| 24 | 0x3653f8 | (register, 0x4040, 8) = int_zext((ram, 0x99a1cc, 4)) | (register, 0x4040, 8) | (ram, 0x99a1cc, 4) | inferred |
| 25 | 0x3653fc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 26 | 0x365400 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 27 | 0x365404 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 28 | 0x365408 | if ((register, 0x105, 1)) goto (ram, 0x3653e0, 1) |  | (ram, 0x3653e0, 1), (register, 0x105, 1) | inferred |
| 29 | 0x36540c | (ram, 0x99a1cc, 4) = copy((const, 0x0, 4)) | (ram, 0x99a1cc, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x36540c | (ram, 0x99a1c0, 8) = phi((ram, 0x99a1c0, 8), (ram, 0x99a1c0, 8)) | (ram, 0x99a1c0, 8) | (ram, 0x99a1c0, 8), (ram, 0x99a1c0, 8) | inferred |
| 31 | 0x36540c | (ram, 0x99a1d0, 8) = phi((ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8), (ram, 0x99a1d0, 8) | inferred |
| 32 | 0x36540c | (ram, 0x99a1dc, 4) = phi((ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4), (ram, 0x99a1dc, 4) | inferred |
| 33 | 0x36541c | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x36541c | (ram, 0x99a1c0, 8) = copy((ram, 0x99a1c0, 8)) | (ram, 0x99a1c0, 8) | (ram, 0x99a1c0, 8) | inferred |
| 35 | 0x36541c | (ram, 0x99a1cc, 4) = copy((ram, 0x99a1cc, 4)) | (ram, 0x99a1cc, 4) | (ram, 0x99a1cc, 4) | inferred |
| 36 | 0x36541c | (ram, 0x99a1d0, 8) = copy((ram, 0x99a1d0, 8)) | (ram, 0x99a1d0, 8) | (ram, 0x99a1d0, 8) | inferred |
| 37 | 0x36541c | (ram, 0x99a1dc, 4) = copy((ram, 0x99a1dc, 4)) | (ram, 0x99a1dc, 4) | (ram, 0x99a1dc, 4) | inferred |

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
    BB0["Block 0\n0x3653b4\n0x3653d4"]
    BB1["Block 1\n0x3653d8\n0x3653dc"]
    BB2["Block 2\n0x3653e0\n0x365408"]
    BB3["Block 3\n0x36540c\n0x36541c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3653b4 | 0x3653d4 | 0 | 2 |
| 1 | 0x3653d8 | 0x3653dc | 1 | 1 |
| 2 | 0x3653e0 | 0x365408 | 2 | 2 |
| 3 | 0x36540c | 0x36541c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3653b4\n0x3653d7"]
    BB1["Block 1\n0x3653d8\n0x3653df"]
    BB2["Block 2\n0x3653e0\n0x36540b"]
    BB3["Block 3\n0x36540c\n0x36541f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3653b4 | 0x3653d7 | 9 |
| 1 | 0x3653d8 | 0x3653df | 2 |
| 2 | 0x3653e0 | 0x36540b | 11 |
| 3 | 0x36540c | 0x36541f | 5 |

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
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqCleanup["RQ_Command_rqCleanup"]
    None_callee[""]
    RQ_Command_rqCleanup --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3653f4` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `es2TexPool` | `0x99a1c0` | .bss | 11 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fe98` | — | — | DATA | No | Yes |
| `0x8684c0` | — | — | INDIRECTION | No | Yes |
| `0x88dd70` | — | — | DATA | No | Yes |
| `0x367670` | RenderQueue::RenderQueue | RenderQueue | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RQ_Command_rqCleanup | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .bss | rw | 1 | 0 |
