# Function: `GetDatabaseFor`

> **Qualified Name:** `TextureDatabaseRuntime::GetDatabaseFor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38699c` |
| **Signature** | `TextureDatabaseRuntime * GetDatabaseFor(TextureDatabaseEntry * entry, uint * intoIndex)` |
| **Return Type** | `TextureDatabaseRuntime *` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x38699c` .. `0x386a23` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1152
DWARF DIE: 155753
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38699c
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: TextureDatabaseRuntime * GetDatabaseFor(TextureDatabaseEntry * entry, uint * intoIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: uint * | uint
 * TYPE: ulong | ulong
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1152
   DWARF DIE: 155753
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

TextureDatabaseRuntime *
TextureDatabaseRuntime::GetDatabaseFor(TextureDatabaseEntry *entry,uint *intoIndex)

{
  uint uVar1;
  TextureDatabaseRuntime *pTVar2;
  ulong uVar3;
  TextureDatabaseEntry *pTVar4;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint i@[???]
                       Begin: inline uint n(TDBArray<TextureDatabaseRuntime_*> * this) */
  if (loaded.numEntries != 0) {
    uVar3 = 0;
    do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int index@[???] */
      pTVar2 = loaded.dataPtr[uVar3];
                    /* Begin: inline int GetEntryIndex(TextureDatabase * this, TextureDatabaseEntry
                       * entry)
                       Begin: inline int FindPointer(TDBArray<TextureDatabaseEntry> * this,
                       TextureDatabaseEntry * Item) */
      pTVar4 = (pTVar2->super_TextureDatabase).entries.dataPtr;
      if (((pTVar4 <= entry) &&
          (entry < pTVar4 + (pTVar2->super_TextureDatabase).entries.numEntries)) &&
         (uVar1 = ((int)entry - (int)pTVar4) * -0x42108421, uVar1 != 0xffffffff)) {
        if (intoIndex == (uint *)0x0) {
          return pTVar2;
        }
        *intoIndex = uVar1;
        return loaded.dataPtr[uVar3];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < loaded.numEntries);
  }
  return (TextureDatabaseRuntime *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3869a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(ram, 0x99aa1c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3869a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3869a8` | **CBRANCH** | `` | `(ram, 0x386a00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3869b4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3869bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3869bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x3869bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x3869c0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3869c0` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3869c0` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000030, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3869c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000061, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3869c8` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Unsigned integer less-than-or-equal (<=) |
| 12 | `0x3869c8` | **CBRANCH** | `` | `(ram, 0x3869f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3869cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x3869cc` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x3869cc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3869cc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3869cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3869d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3869e0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 20 | `0x3869e0` | **CBRANCH** | `` | `(ram, 0x3869f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3869e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4070, 4)` | Integer subtraction |
| 22 | `0x3869e4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x3869e4` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x3869e8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x79a00, 4), (const, 0xbdef7bdf, 4)` | Integer multiplication |
| 25 | `0x3869ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x55e00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3869f0` | **CBRANCH** | `` | `(ram, 0x386a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3869f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x3869f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 29 | `0x3869fc` | **CBRANCH** | `` | `(ram, 0x3869bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x386a04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x386a04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 32 | `0x386a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x386a08` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 34 | `0x386a08` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 35 | `0x386a08` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 36 | `0x386a08` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |
| 37 | `0x386a08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x386a0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x386a0c` | **CBRANCH** | `` | `(ram, 0x386a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x386a10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 41 | `0x386a10` | **INDIRECT** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x386a10` | **INDIRECT** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x386a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x386a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x386a1c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 46 | `0x386a20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x386a20` | **COPY** | `(ram, 0x99aa1c, 4)` | `(ram, 0x99aa1c, 4)` | Direct copy/assignment of a value |
| 48 | `0x386a20` | **COPY** | `(ram, 0x99aa20, 8)` | `(ram, 0x99aa20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entry | (register, 0x4000, 8) | ? | — | 32 | 220 | 188 |
| intoIndex | (register, 0x4008, 8) | ? | — | 96 | 99 | 3 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 77 | 225 | 148 |
| uVar3 | (register, 0x4050, 8) | ? | — | 77 | 281 | 204 |
| uVar3 | (register, 0x4050, 8) | ? | — | 11 | 225 | 214 |
| pTVar4 | (register, 0x4070, 8) | ? | — | 21 | 280 | 259 |
| uVar1 | (unique, 0x55e00, 4) | ? | — | 60 | 99 | 39 |
| pTVar2 | (register, 0x4040, 8) | ? | — | 19 | 278 | 259 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entry | TextureDatabaseEntry * | 1 |
| intoIndex | uint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| entry | TextureDatabaseEntry * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 8) | 0x3869bc | PTRADD@0x3869bc, PTRADD@0x386a18, INT_ADD@0x3869f4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38699c | — |
| block_1 | BlockNode | B1 | 0x3869ac | — |
| block_2 | BlockNode | B2 | 0x3869bc | — |
| block_3 | BlockNode | B3 | 0x3869cc | — |
| block_4 | BlockNode | B4 | 0x3869e4 | — |
| block_5 | BlockNode | B5 | 0x386a0c | — |
| block_6 | BlockNode | B6 | 0x386a10 | — |
| block_7 | BlockNode | B7 | 0x386a04 | — |
| block_8 | BlockNode | B8 | 0x3869f4 | — |
| block_9 | BlockNode | B9 | 0x386a00 | — |
| stmt_0 | StmtNode | assignment | 0x3869a4 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (ram, 0x99aa1c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3869a8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa1c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3869a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x386a00, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3869b4 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3869bc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3869bc | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3869bc | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3869c0 | 7 |
| expr_15 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3869c0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3869c0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000030, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3869c0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000061, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3869c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3869c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3869f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3869cc | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3869cc | 14 |
| expr_29 | ExprNode | (register, 0x4078, 8) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3869cc | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3869cc | 16 |
| expr_33 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000040, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3869cc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3869d8 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x3869e0 | 19 |
| expr_39 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3869e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x3869f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3869e4 | 21 |
| expr_43 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (register, 0x4070, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3869e4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3869e4 | 23 |
| expr_47 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3869e8 | 24 |
| expr_49 | ExprNode | (unique, 0x55e00, 4) (unique, 0x79a00, 4), (const, 0xbdef7bdf, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3869ec | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x55e00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3869f0 | 26 |
| expr_53 | ExprNode | None (ram, 0x386a0c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3869f4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3869f8 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3869fc | 29 |
| expr_59 | ExprNode | None (ram, 0x3869bc, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x386a04 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x386a04 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | return | 0x386a08 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x386a08 | 33 |
| expr_67 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x386a08 | 34 |
| expr_69 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x386a08 | 35 |
| expr_71 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x386a08 | 36 |
| expr_73 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |
| stmt_74 | StmtNode | return | 0x386a08 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x386a0c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x386a0c | 39 |
| expr_79 | ExprNode | None (ram, 0x386a04, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | store | 0x386a10 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x55e00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x386a10 | 41 |
| expr_83 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x386a10 | 42 |
| expr_85 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | load | 0x386a18 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x386a18 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x386a1c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | return | 0x386a20 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x386a20 | 47 |
| expr_95 | ExprNode | (ram, 0x99aa1c, 4) (ram, 0x99aa1c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x386a20 | 48 |
| expr_97 | ExprNode | (ram, 0x99aa20, 8) (ram, 0x99aa20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3869a4 | (register, 0x4058, 8) = int_zext((ram, 0x99aa1c, 4)) | (register, 0x4058, 8) | (ram, 0x99aa1c, 4) | inferred |
| 1 | 0x3869a8 | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa1c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa1c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3869a8 | if ((unique, 0x31500, 1)) goto (ram, 0x386a00, 1) |  | (ram, 0x386a00, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x3869b4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x3869bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3869bc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x3869bc | (unique, 0xe300, 8) = ptradd((ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3869c0 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3869c0 | (unique, 0x10000030, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3869c0 | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x20, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000030, 8), (const, 0x20, 8) | inferred |
| 10 | 0x3869c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000061, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3869c8 | (unique, 0x1d00, 1) = int_lessequal((register, 0x4070, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x3869c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3869f4, 1) |  | (ram, 0x3869f4, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x3869cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x3869cc | (register, 0x4078, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4078, 8) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x3869cc | (unique, 0x10000040, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3869cc | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x20, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000040, 8), (const, 0x20, 8) | inferred |
| 17 | 0x3869cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x4, 8) | inferred |
| 18 | 0x3869d8 | (unique, 0x24100, 8) = ptradd((register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1f, 8)) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4078, 8), (const, 0x1f, 8) | inferred |
| 19 | 0x3869e0 | (unique, 0x2000, 1) = int_less((register, 0x4000, 8), (unique, 0x24100, 8)) | (unique, 0x2000, 1) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 20 | 0x3869e0 | if ((unique, 0x2000, 1)) goto (ram, 0x3869f4, 1) |  | (ram, 0x3869f4, 1), (unique, 0x2000, 1) | inferred |
| 21 | 0x3869e4 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (register, 0x4070, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (register, 0x4070, 4) | exact |
| 22 | 0x3869e4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x3869e4 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 24 | 0x3869e8 | (unique, 0x55e00, 4) = int_mult((unique, 0x79a00, 4), (const, 0xbdef7bdf, 4)) | (unique, 0x55e00, 4) | (unique, 0x79a00, 4), (const, 0xbdef7bdf, 4) | inferred |
| 25 | 0x3869ec | (register, 0x108, 1) = int_notequal((unique, 0x55e00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x55e00, 4), (const, 0xffffffff, 4) | inferred |
| 26 | 0x3869f0 | if ((register, 0x108, 1)) goto (ram, 0x386a0c, 1) |  | (ram, 0x386a0c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3869f4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 28 | 0x3869f8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 29 | 0x3869fc | if ((register, 0x105, 1)) goto (ram, 0x3869bc, 1) |  | (ram, 0x3869bc, 1), (register, 0x105, 1) | inferred |
| 30 | 0x386a04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x386a04 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 32 | 0x386a08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x386a08 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 34 | 0x386a08 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 35 | 0x386a08 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 36 | 0x386a08 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |
| 37 | 0x386a08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x386a0c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x386a0c | if ((unique, 0x31600, 1)) goto (ram, 0x386a04, 1) |  | (ram, 0x386a04, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x386a10 | *((register, 0x4008, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x55e00, 4) | exact |
| 41 | 0x386a10 | (ram, 0x99aa1c, 4) = indirect((ram, 0x99aa1c, 4), (const, 0x63, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4), (const, 0x63, 4) | inferred |
| 42 | 0x386a10 | (ram, 0x99aa20, 8) = indirect((ram, 0x99aa20, 8), (const, 0x63, 4)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8), (const, 0x63, 4) | inferred |
| 43 | 0x386a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x386a18 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa20, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 45 | 0x386a1c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x386a20 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x386a20 | (ram, 0x99aa1c, 4) = copy((ram, 0x99aa1c, 4)) | (ram, 0x99aa1c, 4) | (ram, 0x99aa1c, 4) | inferred |
| 48 | 0x386a20 | (ram, 0x99aa20, 8) = copy((ram, 0x99aa20, 8)) | (ram, 0x99aa20, 8) | (ram, 0x99aa20, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x38699c\n0x3869a8"]
    BB1["Block 1\n0x3869ac\n0x3869b8"]
    BB2["Block 2\n0x3869bc\n0x3869c8"]
    BB3["Block 3\n0x3869cc\n0x3869e0"]
    BB4["Block 4\n0x3869e4\n0x3869f0"]
    BB5["Block 5\n0x386a0c\n0x386a0c"]
    BB6["Block 6\n0x386a10\n0x386a20"]
    BB7["Block 7\n0x386a04\n0x386a08"]
    BB8["Block 8\n0x3869f4\n0x3869fc"]
    BB9["Block 9\n0x386a00\n0x386a08"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38699c | 0x3869a8 | 0 | 2 |
| 1 | 0x3869ac | 0x3869b8 | 1 | 1 |
| 2 | 0x3869bc | 0x3869c8 | 2 | 2 |
| 3 | 0x3869cc | 0x3869e0 | 1 | 2 |
| 4 | 0x3869e4 | 0x3869f0 | 1 | 2 |
| 5 | 0x386a0c | 0x386a0c | 1 | 2 |
| 6 | 0x386a10 | 0x386a20 | 1 | 0 |
| 7 | 0x386a04 | 0x386a08 | 1 | 0 |
| 8 | 0x3869f4 | 0x3869fc | 3 | 2 |
| 9 | 0x386a00 | 0x386a08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x38699c\n0x3869ab"]
    BB1["Block 1\n0x3869ac\n0x3869bb"]
    BB2["Block 2\n0x3869bc\n0x3869cb"]
    BB3["Block 3\n0x3869cc\n0x3869e3"]
    BB4["Block 4\n0x3869e4\n0x3869f3"]
    BB5["Block 5\n0x3869f4\n0x3869ff"]
    BB6["Block 6\n0x386a00\n0x386a03"]
    BB7["Block 7\n0x386a04\n0x386a0b"]
    BB8["Block 8\n0x386a0c\n0x386a0f"]
    BB9["Block 9\n0x386a10\n0x386a23"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38699c | 0x3869ab | 4 |
| 1 | 0x3869ac | 0x3869bb | 4 |
| 2 | 0x3869bc | 0x3869cb | 4 |
| 3 | 0x3869cc | 0x3869e3 | 6 |
| 4 | 0x3869e4 | 0x3869f3 | 4 |
| 5 | 0x3869f4 | 0x3869ff | 3 |
| 6 | 0x386a00 | 0x386a03 | 1 |
| 7 | 0x386a04 | 0x386a0b | 2 |
| 8 | 0x386a0c | 0x386a0f | 1 |
| 9 | 0x386a10 | 0x386a23 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entry | TextureDatabaseEntry * |
| parameter | intoIndex | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8698f0` | — | — | INDIRECTION | No | Yes |
| `0x892d08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | TextureDatabaseRuntime::GetDatabaseFor | TextureDatabaseRuntime | DATA | Yes | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
