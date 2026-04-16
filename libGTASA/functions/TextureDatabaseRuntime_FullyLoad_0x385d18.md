# Function: `FullyLoad`

> **Qualified Name:** `TextureDatabaseRuntime::FullyLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x385d18` |
| **Signature** | `void FullyLoad(TextureDatabaseRuntime * this)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x385d18` .. `0x385dbb` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:712
DWARF DIE: 1548e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FullyLoad(TextureDatabaseRuntime * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x385d18
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void FullyLoad(TextureDatabaseRuntime * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadFullTexture @ 0x38582c | TextureDatabaseRuntime
 * TYPE: uint | uint
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:712
   DWARF DIE: 1548e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FullyLoad(TextureDatabaseRuntime * this) */

void __thiscall TextureDatabaseRuntime::FullyLoad(TextureDatabaseRuntime *this)

{
  uint uVar1;
  TextureDatabaseEntry *pTVar2;
  uint entryIndex;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: uint i@[???] */
  uVar1 = (this->super_TextureDatabase).entries.numEntries;
  if (uVar1 != 0) {
    entryIndex = 0;
    do {
                    /* Begin: inline TextureDatabaseEntry *
                       operator[](TDBArray<TextureDatabaseEntry> * this, uint index) */
      pTVar2 = (this->super_TextureDatabase).entries.dataPtr;
                    /* Begin: inline bool IsAffiliate(TextureDatabaseEntry * this) */
      if (((byte)pTVar2[entryIndex].flags >> 2 & 1) == 0) {
        if ((*(ushort *)&pTVar2[entryIndex].field_0xc & 0xf000) != 0x3000) {
          uVar1 = LoadFullTexture(this,entryIndex);
          storedTexels = storedTexels + uVar1;
          pTVar2 = (this->super_TextureDatabase).entries.dataPtr;
        }
        (pTVar2[entryIndex].field_12.instance)->refCount =
             (pTVar2[entryIndex].field_12.instance)->refCount + 1;
        uVar1 = (this->super_TextureDatabase).entries.numEntries;
      }
      entryIndex = entryIndex + 1;
    } while (entryIndex < uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x385d2c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x385d2c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000022, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x385d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x385d30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x385d30` | **CBRANCH** | `` | `(ram, 0x385dac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x385d3c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x385d40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x385d40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x385d40` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x385d40` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x385d40` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x385d40` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000032, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x385d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x385d44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x385d44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x385d44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x385d54` | **LOAD** | `(unique, 0x1000011a, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x385d54` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x385d54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x385d54` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000011a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x385d58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x385d58` | **CBRANCH** | `` | `(ram, 0x385da0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x385d58` | **INT_RIGHT** | `(unique, 0x1000001d, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x385d58` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001d, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x385d5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8)` | Load value from memory address |
| 26 | `0x385d5c` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x385d5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000062, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x385d5c` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 29 | `0x385d60` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf000, 2)` | Bitwise AND |
| 30 | `0x385d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x3000, 2)` | Integer inequality comparison (!=) |
| 31 | `0x385d68` | **CBRANCH** | `` | `(ram, 0x385d88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x385d74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0x4050, 4)` | Direct function call |
| 33 | `0x385d74` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x385d7c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x99aa28, 4), (register, 0x4000, 4)` | Integer addition |
| 35 | `0x385d84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x385d84` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x385d84` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x10000072, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x385d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x385d88` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x385d88` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x385d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 42 | `0x385d8c` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x385d8c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000008a, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x385d8c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x385d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x385d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x385d94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x385d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 49 | `0x385d98` | **INDIRECT** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x385d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x385d9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x385d9c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x385d9c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x385d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x385da0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x385da0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x385da0` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x385da4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 59 | `0x385da8` | **CBRANCH** | `` | `(ram, 0x385d40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x385dac` | **MULTIEQUAL** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4), (ram, 0x99aa28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x385db8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x385db8` | **COPY** | `(ram, 0x99aa28, 4)` | `(ram, 0x99aa28, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entryIndex | (unique, 0x22f00, 4) | ? | — | 118 | 349 | 231 |
| entryIndex | (register, 0x4050, 4) | ? | — | 76 | 438 | 362 |
| entryIndex | (register, 0x4050, 4) | ? | — | 348 | 349 | 1 |
| pTVar2 | (register, 0x4048, 8) | ? | — | 313 | 418 | 105 |
| pTVar2 | (register, 0x4048, 8) | ? | — | 37 | 413 | 376 |
| pTVar2 | (register, 0x4048, 8) | ? | — | 90 | 313 | 223 |
| this | (register, 0x4000, 8) | ? | — | 76 | 422 | 346 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 345 | 318 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 113 | 346 | 233 |
| uVar1 | (register, 0x4000, 4) | ? | — | 76 | 83 | 7 |
| uVar1 | (register, 0x4040, 4) | ? | — | 345 | 346 | 1 |
| uVar1 | (register, 0x4040, 4) | ? | — | 122 | 346 | 224 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| entryIndex | (register, 0x4050, 4) | 0x385d40 | INT_ZEXT@0x385d44, INT_ZEXT@0x385d44, CALL@0x385d74, INT_ZEXT@0x385d44, INT_ADD@0x385da0 |
| pTVar2 | (register, 0x4048, 8) | 0x385d88 | PTRADD@0x385d8c |
| uVar1 | (register, 0x4040, 4) | 0x385d40 | MULTIEQUAL@0x385da0 |
| uVar1 | (register, 0x4040, 4) | 0x385da0 | MULTIEQUAL@0x385d40, INT_LESS@0x385da4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x385d18 | — |
| block_1 | BlockNode | B1 | 0x385d34 | — |
| block_2 | BlockNode | B2 | 0x385d40 | — |
| block_3 | BlockNode | B3 | 0x385d5c | — |
| block_4 | BlockNode | B4 | 0x385d6c | — |
| block_5 | BlockNode | B5 | 0x385d88 | — |
| block_6 | BlockNode | B6 | 0x385da0 | — |
| block_7 | BlockNode | B7 | 0x385dac | — |
| stmt_0 | StmtNode | load | 0x385d2c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x385d2c | 1 |
| expr_3 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x385d2c | 2 |
| expr_5 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000022, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x385d2c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x385d30 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x385d30 | 5 |
| expr_11 | ExprNode | None (ram, 0x385dac, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x385d3c | 6 |
| expr_13 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x385d40 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x385d40 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x385d40 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x385d40 | 10 |
| expr_21 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x385d40 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x385d40 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x10000032, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x385d40 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ca, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x385d44 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x385d44 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x4050, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x385d44 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | load | 0x385d54 | 17 |
| expr_35 | ExprNode | (unique, 0x1000011a, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x385d54 | 18 |
| expr_37 | ExprNode | (unique, 0x10000052, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x385d54 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8), (const, 0xe, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x385d54 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000011a, 2), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x385d58 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001e, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x385d58 | 22 |
| expr_45 | ExprNode | None (ram, 0x385da0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x385d58 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x385d58 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x1000001d, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | load | 0x385d5c | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000011c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x385d5c | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x385d5c | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000062, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x385d5c | 28 |
| expr_57 | ExprNode | (unique, 0x1000011c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x385d60 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0xf000, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x385d64 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x3000, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x385d68 | 31 |
| expr_63 | ExprNode | None (ram, 0x385d88, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x385d74 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x385d74 | 33 |
| expr_67 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x4c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x385d7c | 34 |
| expr_69 | ExprNode | (unique, 0x23d00, 4) (ram, 0x99aa28, 4), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x385d84 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x385d84 | 36 |
| expr_73 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x385d84 | 37 |
| expr_75 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000072, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x385d84 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x385d88 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x385d88 | 40 |
| expr_81 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (unique, 0x23d00, 4) | — | — |
| stmt_82 | StmtNode | load | 0x385d8c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x385d8c | 42 |
| expr_85 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x385d8c | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000008a, 8), (const, 0x17, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x385d8c | 44 |
| expr_89 | ExprNode | (unique, 0x10000124, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | load | 0x385d90 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x385d90 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x385d94 | 47 |
| expr_95 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | store | 0x385d98 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x385d98 | 49 |
| expr_99 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (const, 0x6f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x385d98 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_102 | StmtNode | load | 0x385d9c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x385d9c | 52 |
| expr_105 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x385d9c | 53 |
| expr_107 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000aa, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x385d9c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x385da0 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x385da0 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x385da0 | 57 |
| expr_115 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x385da4 | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x385da8 | 59 |
| expr_119 | ExprNode | None (ram, 0x385d40, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x385dac | 60 |
| expr_121 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | — | — |
| stmt_122 | StmtNode | return | 0x385db8 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x385db8 | 62 |
| expr_125 | ExprNode | (ram, 0x99aa28, 4) (ram, 0x99aa28, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x385d2c | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x385d2c | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x20, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000022, 8), (const, 0x20, 8) | inferred |
| 3 | 0x385d2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 4 | 0x385d30 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x385d30 | if ((unique, 0x31500, 1)) goto (ram, 0x385dac, 1) |  | (ram, 0x385dac, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x385d3c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x385d40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x385d40 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x385d40 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 10 | 0x385d40 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 11 | 0x385d40 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x385d40 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x20, 8)) | (unique, 0x100000ca, 8) | (unique, 0x10000032, 8), (const, 0x20, 8) | inferred |
| 13 | 0x385d40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ca, 8), (const, 0x8, 8) | inferred |
| 14 | 0x385d44 | (register, 0x40a0, 8) = int_zext((register, 0x4050, 4)) | (register, 0x40a0, 8) | (register, 0x4050, 4) | inferred |
| 15 | 0x385d44 | (register, 0x40a0, 8) = int_zext((register, 0x4050, 4)) | (register, 0x40a0, 8) | (register, 0x4050, 4) | inferred |
| 16 | 0x385d44 | (register, 0x40a0, 8) = int_zext((register, 0x4050, 4)) | (register, 0x40a0, 8) | (register, 0x4050, 4) | inferred |
| 17 | 0x385d54 | (unique, 0x1000011a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000011a, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x385d54 | (unique, 0x10000052, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x10000052, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 19 | 0x385d54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8), (const, 0xe, 8) | inferred |
| 20 | 0x385d54 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000011a, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000011a, 2), (const, 0x0, 4) | inferred |
| 21 | 0x385d58 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001e, 1), (const, 0x0, 1) | inferred |
| 22 | 0x385d58 | if ((unique, 0x30c00, 1)) goto (ram, 0x385da0, 1) |  | (ram, 0x385da0, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x385d58 | (unique, 0x1000001d, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000001d, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 24 | 0x385d58 | (unique, 0x1000001e, 1) = int_and((unique, 0x1000001d, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x1000001d, 1), (const, 0x1, 1) | inferred |
| 25 | 0x385d5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000011c, 8) | exact |
| 26 | 0x385d5c | (unique, 0x10000062, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x10000062, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 27 | 0x385d5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0xc, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000062, 8), (const, 0xc, 8) | inferred |
| 28 | 0x385d5c | (unique, 0x1000011c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000011c, 8) | (unique, 0xbe00, 8) | inferred |
| 29 | 0x385d60 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf000, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf000, 2) | inferred |
| 30 | 0x385d64 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x3000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x3000, 2) | inferred |
| 31 | 0x385d68 | if ((register, 0x108, 1)) goto (ram, 0x385d88, 1) |  | (ram, 0x385d88, 1), (register, 0x108, 1) | inferred |
| 32 | 0x385d74 | (register, 0x4000, 4) = (ram, 0x38582c, 8)((register, 0x4000, 8), (register, 0x4050, 4)) | (register, 0x4000, 4) | (ram, 0x38582c, 8), (register, 0x4000, 8), (register, 0x4050, 4) | inferred |
| 33 | 0x385d74 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x4c, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x4c, 4) | inferred |
| 34 | 0x385d7c | (unique, 0x23d00, 4) = (ram, 0x99aa28, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (ram, 0x99aa28, 4), (register, 0x4000, 4) | exact |
| 35 | 0x385d84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x385d84 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x385d84 | (unique, 0x100000da, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x20, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000072, 8), (const, 0x20, 8) | inferred |
| 38 | 0x385d84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 39 | 0x385d88 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 40 | 0x385d88 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (unique, 0x23d00, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (unique, 0x23d00, 4) | inferred |
| 41 | 0x385d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 42 | 0x385d8c | (unique, 0x1000008a, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x1000008a, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 43 | 0x385d8c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000008a, 8), (const, 0x17, 8) | inferred |
| 44 | 0x385d8c | (unique, 0x10000124, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000124, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 45 | 0x385d90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x385d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 47 | 0x385d94 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 48 | 0x385d98 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 49 | 0x385d98 | (ram, 0x99aa28, 4) = indirect((ram, 0x99aa28, 4), (const, 0x6f, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (const, 0x6f, 4) | inferred |
| 50 | 0x385d98 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 51 | 0x385d9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x385d9c | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x385d9c | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x20, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000aa, 8), (const, 0x20, 8) | inferred |
| 54 | 0x385d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | inferred |
| 55 | 0x385da0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 56 | 0x385da0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x385da0 | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 58 | 0x385da4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 59 | 0x385da8 | if ((register, 0x105, 1)) goto (ram, 0x385d40, 1) |  | (ram, 0x385d40, 1), (register, 0x105, 1) | inferred |
| 60 | 0x385dac | (ram, 0x99aa28, 4) = phi((ram, 0x99aa28, 4), (ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4), (ram, 0x99aa28, 4) | inferred |
| 61 | 0x385db8 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x385db8 | (ram, 0x99aa28, 4) = copy((ram, 0x99aa28, 4)) | (ram, 0x99aa28, 4) | (ram, 0x99aa28, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x385d18\n0x385d30"]
    BB1["Block 1\n0x385d34\n0x385d3c"]
    BB2["Block 2\n0x385d40\n0x385d58"]
    BB3["Block 3\n0x385d5c\n0x385d68"]
    BB4["Block 4\n0x385d6c\n0x385d84"]
    BB5["Block 5\n0x385d88\n0x385d9c"]
    BB6["Block 6\n0x385da0\n0x385da8"]
    BB7["Block 7\n0x385dac\n0x385db8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x385d18 | 0x385d30 | 0 | 2 |
| 1 | 0x385d34 | 0x385d3c | 1 | 1 |
| 2 | 0x385d40 | 0x385d58 | 2 | 2 |
| 3 | 0x385d5c | 0x385d68 | 1 | 2 |
| 4 | 0x385d6c | 0x385d84 | 1 | 1 |
| 5 | 0x385d88 | 0x385d9c | 2 | 1 |
| 6 | 0x385da0 | 0x385da8 | 2 | 2 |
| 7 | 0x385dac | 0x385db8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x385d18\n0x385d33"]
    BB1["Block 1\n0x385d34\n0x385d3f"]
    BB2["Block 2\n0x385d40\n0x385d5b"]
    BB3["Block 3\n0x385d5c\n0x385d6b"]
    BB4["Block 4\n0x385d6c\n0x385d87"]
    BB5["Block 5\n0x385d88\n0x385d9f"]
    BB6["Block 6\n0x385da0\n0x385dab"]
    BB7["Block 7\n0x385dac\n0x385dbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x385d18 | 0x385d33 | 7 |
| 1 | 0x385d34 | 0x385d3f | 3 |
| 2 | 0x385d40 | 0x385d5b | 7 |
| 3 | 0x385d5c | 0x385d6b | 4 |
| 4 | 0x385d6c | 0x385d87 | 7 |
| 5 | 0x385d88 | 0x385d9f | 6 |
| 6 | 0x385da0 | 0x385dab | 3 |
| 7 | 0x385dac | 0x385dbb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38582c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FullyLoad["FullyLoad"]
    LoadFullTexture_callee["LoadFullTexture"]
    FullyLoad -->|"call"| LoadFullTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` | `0x385d74` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869890` | — | — | INDIRECTION | No | Yes |
| `0x892b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | TextureDatabaseRuntime::FullyLoad | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
