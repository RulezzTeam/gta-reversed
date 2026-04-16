# Function: `Register`

> **Qualified Name:** `TextureDatabaseRuntime::Register`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3865d8` |
| **Signature** | `void Register(TextureDatabaseRuntime * toRegister)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x3865d8` .. `0x3866a3` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1033
DWARF DIE: 15524c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3865d8
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void Register(TextureDatabaseRuntime * toRegister)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: TextureDatabaseRuntime * * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1033
   DWARF DIE: 15524c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void TextureDatabaseRuntime::Register(TextureDatabaseRuntime *toRegister)

{
  uint uVar1;
  TextureDatabaseRuntime **__ptr;
  TextureDatabaseRuntime **__dest;
  uint uVar2;
  ulong uVar3;
  
                    /* Begin: inline int Find(TDBArray<TextureDatabaseRuntime_*> * this,
                       TextureDatabaseRuntime * * Item)
                       Begin: lexical_block_0_0
                       Unresolved local var: uint i@[???] */
  uVar3 = (ulong)registered.numEntries;
  if (registered.numEntries != 0) {
    uVar2 = 0;
    do {
      if (registered.dataPtr[uVar2] == toRegister) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < registered.numEntries);
  }
                    /* Begin: inline uint Add(TDBArray<TextureDatabaseRuntime_*> * this,
                       TextureDatabaseRuntime * * Item) */
  uVar2 = registered.numAlloced;
  __dest = registered.dataPtr;
                    /* Begin: inline void Realloc(TDBArray<TextureDatabaseRuntime_*> * this, uint
                       minSize, bool expand)
                       Unresolved local var: uint newSize@[???] */
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: uint mallocSize@[???]
                       Unresolved local var: TextureDatabaseRuntime * * newPtr@[???] */
  if (((registered.numAlloced < registered.numEntries + 1) &&
      (uVar1 = ((registered.numEntries + 1) * 3 >> 1) + 3, uVar1 != registered.numAlloced)) &&
     (__dest = malloc((ulong)(uVar1 * 8)), __ptr = registered.dataPtr, uVar2 = uVar1,
     registered.dataPtr != (TextureDatabaseRuntime **)0x0)) {
    memmove(__dest,registered.dataPtr,uVar3 << 3);
    free(__ptr);
    uVar3 = (ulong)registered.numEntries;
  }
  registered.dataPtr = __dest;
  registered.numAlloced = uVar2;
  registered.dataPtr[uVar3] = toRegister;
  registered.numEntries = registered.numEntries + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3865f8` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(ram, 0x99aa0c, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3865fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x99aa0c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3865fc` | **CBRANCH** | `` | `(ram, 0x386620, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x386604` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x386608` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x386608` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x386608` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x386608` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x38660c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 9 | `0x386610` | **CBRANCH** | `` | `(ram, 0x386690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x386614` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x386618` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa0c, 4)` | Unsigned integer less-than (<) |
| 12 | `0x38661c` | **CBRANCH** | `` | `(ram, 0x386608, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x386624` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99aa0c, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x386628` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x99aa08, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 15 | `0x38662c` | **CBRANCH** | `` | `(ram, 0x38667c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38662c` | **COPY** | `(unique, 0x10000047, 4)` | `(ram, 0x99aa08, 4)` | Direct copy/assignment of a value |
| 17 | `0x38662c` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 18 | `0x386630` | **INT_MULT** | `(unique, 0x10000027, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Integer multiplication |
| 19 | `0x386634` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000027, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x386638` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x3, 4)` | Integer addition |
| 21 | `0x38663c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (ram, 0x99aa08, 4)` | Integer inequality comparison (!=) |
| 22 | `0x386640` | **CBRANCH** | `` | `(ram, 0x38667c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x386644` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x386644` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x386648` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x386648` | **INDIRECT** | `(ram, 0x99aa08, 4)` | `(ram, 0x99aa08, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x386648` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x386648` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x386648` | **COPY** | `(unique, 0x1000003f, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 30 | `0x386654` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x99aa10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x386654` | **CBRANCH** | `` | `(ram, 0x386674, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x386654` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 33 | `0x386654` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x386658` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 35 | `0x386664` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x99aa10, 8), (regis...` | Direct function call |
| 36 | `0x386664` | **INDIRECT** | `(ram, 0x99aa08, 4)` | `(ram, 0x99aa08, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x386664` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x386664` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x38666c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000003f, 8)` | Direct function call |
| 40 | `0x38666c` | **INDIRECT** | `(ram, 0x99aa08, 4)` | `(ram, 0x99aa08, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38666c` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38666c` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x386670` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(ram, 0x99aa0c, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x386670` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 45 | `0x38667c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x38667c` | **MULTIEQUAL** | `(unique, 0x10000057, 4)` | `(unique, 0x10000047, 4), (unique, 0x10000047, 4), (unique, 0x1000004f...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x38667c` | **MULTIEQUAL** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x38667c` | **MULTIEQUAL** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000005b, 8), (unique, 0x1000005b, 8), (unique, 0x1000006b...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x38667c` | **COPY** | `(ram, 0x99aa08, 4)` | `(unique, 0x10000057, 4)` | Direct copy/assignment of a value |
| 50 | `0x38667c` | **COPY** | `(ram, 0x99aa10, 8)` | `(unique, 0x1000007b, 8)` | Direct copy/assignment of a value |
| 51 | `0x386680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 52 | `0x386680` | **INDIRECT** | `(ram, 0x99aa08, 4)` | `(ram, 0x99aa08, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x386680` | **INDIRECT** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x386680` | **INDIRECT** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x386680` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa10, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x386688` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99aa0c, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x386690` | **COPY** | `(ram, 0x99aa08, 4)` | `(ram, 0x99aa08, 4)` | Direct copy/assignment of a value |
| 58 | `0x386690` | **COPY** | `(ram, 0x99aa0c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 59 | `0x386690` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 60 | `0x3866a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x3866a0` | **COPY** | `(ram, 0x99aa08, 4)` | `(ram, 0x99aa08, 4)` | Direct copy/assignment of a value |
| 62 | `0x3866a0` | **COPY** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 63 | `0x3866a0` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 64 | `0x3866a0` | **COPY** | `(ram, 0x99aa08, 4)` | `(ram, 0x99aa08, 4)` | Direct copy/assignment of a value |
| 65 | `0x3866a0` | **COPY** | `(ram, 0x99aa0c, 4)` | `(ram, 0x99aa0c, 4)` | Direct copy/assignment of a value |
| 66 | `0x3866a0` | **COPY** | `(ram, 0x99aa10, 8)` | `(ram, 0x99aa10, 8)` | Direct copy/assignment of a value |
| 67 | `0x3866a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x40b8, 8) | ? | — | 404 | 506 | 102 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 37 | 404 | 367 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 143 | 404 | 261 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 62 | 417 | 355 |
| uVar2 | (unique, 0x10000047, 4) | ? | — | 487 | 515 | 28 |
| uVar2 | (unique, 0x1000004f, 4) | ? | — | 487 | 517 | 30 |
| uVar2 | (unique, 0x10000057, 4) | ? | — | 487 | 519 | 32 |
| uVar2 | (register, 0x4048, 4) | ? | — | 44 | 417 | 373 |
| uVar2 | (register, 0x4048, 4) | ? | — | 416 | 417 | 1 |
| __dest | (unique, 0x1000005b, 8) | ? | — | 503 | 520 | 17 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 503 | 522 | 19 |
| __dest | (unique, 0x10000073, 8) | ? | — | 503 | 523 | 20 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 503 | 524 | 21 |
| __dest | (register, 0x4000, 8) | ? | — | 127 | 523 | 396 |
| __ptr | (unique, 0x1000003f, 8) | ? | — | 140 | 514 | 374 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 110 | 517 | 407 |
| toRegister | (register, 0x4000, 8) | ? | — | 53 | 155 | 102 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toRegister | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40b8, 8) | 0x38667c | PTRADD@0x386680 |
| uVar2 | (unique, 0x10000057, 4) | 0x38667c | COPY@0x38667c |
| uVar2 | (register, 0x4048, 4) | 0x386608 | INT_ZEXT@0x386608, INT_ADD@0x386614 |
| __dest | (unique, 0x1000007b, 8) | 0x38667c | COPY@0x38667c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 46

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3865d8 | — |
| block_1 | BlockNode | B1 | 0x386600 | — |
| block_2 | BlockNode | B2 | 0x386608 | — |
| block_3 | BlockNode | B3 | 0x386690 | — |
| block_4 | BlockNode | B4 | 0x386614 | — |
| block_5 | BlockNode | B5 | 0x386620 | — |
| block_6 | BlockNode | B6 | 0x386630 | — |
| block_7 | BlockNode | B7 | 0x386644 | — |
| block_8 | BlockNode | B8 | 0x386658 | — |
| block_9 | BlockNode | B9 | 0x38667c | — |
| stmt_0 | StmtNode | assignment | 0x3865f8 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (ram, 0x99aa0c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3865fc | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x99aa0c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3865fc | 2 |
| expr_5 | ExprNode | None (ram, 0x386620, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x386604 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x386608 | 4 |
| expr_9 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | load | 0x386608 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x386608 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x386608 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38660c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x386610 | 9 |
| expr_19 | ExprNode | None (ram, 0x386690, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x386614 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x386618 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x38661c | 12 |
| expr_25 | ExprNode | None (ram, 0x386608, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x386624 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99aa0c, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x386628 | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (ram, 0x99aa08, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x38662c | 15 |
| expr_31 | ExprNode | None (ram, 0x38667c, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38662c | 16 |
| expr_33 | ExprNode | (unique, 0x10000047, 4) (ram, 0x99aa08, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38662c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x386630 | 18 |
| expr_37 | ExprNode | (unique, 0x10000027, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x386634 | 19 |
| expr_39 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000027, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x386638 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38663c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (ram, 0x99aa08, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x386640 | 22 |
| expr_45 | ExprNode | None (ram, 0x38667c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x386644 | 23 |
| expr_47 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x386644 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_50 | StmtNode | call | 0x386648 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x386648 | 26 |
| expr_53 | ExprNode | (ram, 0x99aa08, 4) (ram, 0x99aa08, 4), (const, 0x7f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x386648 | 27 |
| expr_55 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x7f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x386648 | 28 |
| expr_57 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x7f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x386648 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003f, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x386654 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (ram, 0x99aa10, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x386654 | 31 |
| expr_63 | ExprNode | None (ram, 0x386674, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x386654 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x386654 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x386658 | 34 |
| expr_69 | ExprNode | (register, 0x4010, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | call | 0x386664 | 35 |
| expr_71 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x99aa10, 8), (register... | — | — |
| stmt_72 | StmtNode | assignment | 0x386664 | 36 |
| expr_73 | ExprNode | (ram, 0x99aa08, 4) (ram, 0x99aa08, 4), (const, 0x89, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x386664 | 37 |
| expr_75 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x89, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x386664 | 38 |
| expr_77 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x89, 4) | — | — |
| stmt_78 | StmtNode | call | 0x38666c | 39 |
| expr_79 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000003f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x38666c | 40 |
| expr_81 | ExprNode | (ram, 0x99aa08, 4) (ram, 0x99aa08, 4), (const, 0x8c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38666c | 41 |
| expr_83 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x8c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38666c | 42 |
| expr_85 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x8c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x386670 | 43 |
| expr_87 | ExprNode | (register, 0x40b8, 8) (ram, 0x99aa0c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x386670 | 44 |
| expr_89 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38667c | 45 |
| expr_91 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x38667c | 46 |
| expr_93 | ExprNode | (unique, 0x10000057, 4) (unique, 0x10000047, 4), (unique, 0x10000047, 4), (un... | — | — |
| stmt_94 | StmtNode | assignment | 0x38667c | 47 |
| expr_95 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)... | — | — |
| stmt_96 | StmtNode | assignment | 0x38667c | 48 |
| expr_97 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000005b, 8), (unique, 0x1000005b, 8), (un... | — | — |
| stmt_98 | StmtNode | assignment | 0x38667c | 49 |
| expr_99 | ExprNode | (ram, 0x99aa08, 4) (unique, 0x10000057, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x38667c | 50 |
| expr_101 | ExprNode | (ram, 0x99aa10, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_102 | StmtNode | store | 0x386680 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x386680 | 52 |
| expr_105 | ExprNode | (ram, 0x99aa08, 4) (ram, 0x99aa08, 4), (const, 0x9b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x386680 | 53 |
| expr_107 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4), (const, 0x9b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x386680 | 54 |
| expr_109 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8), (const, 0x9b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x386680 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (ram, 0x99aa10, 8), (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x386688 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99aa0c, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x386690 | 57 |
| expr_115 | ExprNode | (ram, 0x99aa08, 4) (ram, 0x99aa08, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x386690 | 58 |
| expr_117 | ExprNode | (ram, 0x99aa0c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x386690 | 59 |
| expr_119 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_120 | StmtNode | return | 0x3866a0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3866a0 | 61 |
| expr_123 | ExprNode | (ram, 0x99aa08, 4) (ram, 0x99aa08, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3866a0 | 62 |
| expr_125 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3866a0 | 63 |
| expr_127 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3866a0 | 64 |
| expr_129 | ExprNode | (ram, 0x99aa08, 4) (ram, 0x99aa08, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3866a0 | 65 |
| expr_131 | ExprNode | (ram, 0x99aa0c, 4) (ram, 0x99aa0c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3866a0 | 66 |
| expr_133 | ExprNode | (ram, 0x99aa10, 8) (ram, 0x99aa10, 8) | — | — |
| stmt_134 | StmtNode | return | 0x3866a0 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3865f8 | (register, 0x40b8, 8) = int_zext((ram, 0x99aa0c, 4)) | (register, 0x40b8, 8) | (ram, 0x99aa0c, 4) | inferred |
| 1 | 0x3865fc | (unique, 0x31500, 1) = int_notequal((ram, 0x99aa0c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x99aa0c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3865fc | if ((unique, 0x31500, 1)) goto (ram, 0x386620, 1) |  | (ram, 0x386620, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x386604 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x386608 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 5 | 0x386608 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x386608 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 7 | 0x386608 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x38660c | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x386610 | if ((register, 0x108, 1)) goto (ram, 0x386690, 1) |  | (ram, 0x386690, 1), (register, 0x108, 1) | inferred |
| 10 | 0x386614 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 11 | 0x386618 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (ram, 0x99aa0c, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (ram, 0x99aa0c, 4) | inferred |
| 12 | 0x38661c | if ((register, 0x105, 1)) goto (ram, 0x386608, 1) |  | (ram, 0x386608, 1), (register, 0x105, 1) | inferred |
| 13 | 0x386624 | (unique, 0x22f00, 4) = (ram, 0x99aa0c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99aa0c, 4), (const, 0x1, 4) | exact |
| 14 | 0x386628 | (register, 0x105, 1) = int_less((ram, 0x99aa08, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (ram, 0x99aa08, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x38662c | if ((register, 0x105, 1)) goto (ram, 0x38667c, 1) |  | (ram, 0x38667c, 1), (register, 0x105, 1) | inferred |
| 16 | 0x38662c | (unique, 0x10000047, 4) = copy((ram, 0x99aa08, 4)) | (unique, 0x10000047, 4) | (ram, 0x99aa08, 4) | inferred |
| 17 | 0x38662c | (unique, 0x1000005b, 8) = copy((ram, 0x99aa10, 8)) | (unique, 0x1000005b, 8) | (ram, 0x99aa10, 8) | inferred |
| 18 | 0x386630 | (unique, 0x10000027, 4) = int_mult((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x10000027, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 19 | 0x386634 | (unique, 0x50c00, 4) = int_right((unique, 0x10000027, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000027, 4), (const, 0x1, 4) | inferred |
| 20 | 0x386638 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x3, 4) | exact |
| 21 | 0x38663c | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (ram, 0x99aa08, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (ram, 0x99aa08, 4) | inferred |
| 22 | 0x386640 | if ((register, 0x108, 1)) goto (ram, 0x38667c, 1) |  | (ram, 0x38667c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x386644 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 24 | 0x386644 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 25 | 0x386648 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x386648 | (ram, 0x99aa08, 4) = indirect((ram, 0x99aa08, 4), (const, 0x7f, 4)) | (ram, 0x99aa08, 4) | (ram, 0x99aa08, 4), (const, 0x7f, 4) | inferred |
| 27 | 0x386648 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x7f, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x7f, 4) | inferred |
| 28 | 0x386648 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x7f, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x7f, 4) | inferred |
| 29 | 0x386648 | (unique, 0x1000003f, 8) = copy((ram, 0x99aa10, 8)) | (unique, 0x1000003f, 8) | (ram, 0x99aa10, 8) | inferred |
| 30 | 0x386654 | (unique, 0x31600, 1) = int_notequal((ram, 0x99aa10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x99aa10, 8), (const, 0x0, 8) | inferred |
| 31 | 0x386654 | if ((unique, 0x31600, 1)) goto (ram, 0x386674, 1) |  | (ram, 0x386674, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x386654 | (unique, 0x1000004f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000004f, 4) | (unique, 0x22f00, 4) | inferred |
| 33 | 0x386654 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x386658 | (register, 0x4010, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 35 | 0x386664 | (ram, 0x328e30, 8)((register, 0x4000, 8), (ram, 0x99aa10, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (ram, 0x99aa10, 8), (reg... | inferred |
| 36 | 0x386664 | (ram, 0x99aa08, 4) = indirect((ram, 0x99aa08, 4), (const, 0x89, 4)) | (ram, 0x99aa08, 4) | (ram, 0x99aa08, 4), (const, 0x89, 4) | inferred |
| 37 | 0x386664 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x89, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x89, 4) | inferred |
| 38 | 0x386664 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x89, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x89, 4) | inferred |
| 39 | 0x38666c | (ram, 0x32dd10, 8)((unique, 0x1000003f, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000003f, 8) | inferred |
| 40 | 0x38666c | (ram, 0x99aa08, 4) = indirect((ram, 0x99aa08, 4), (const, 0x8c, 4)) | (ram, 0x99aa08, 4) | (ram, 0x99aa08, 4), (const, 0x8c, 4) | inferred |
| 41 | 0x38666c | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x8c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x8c, 4) | inferred |
| 42 | 0x38666c | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x8c, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x8c, 4) | inferred |
| 43 | 0x386670 | (register, 0x40b8, 8) = int_zext((ram, 0x99aa0c, 4)) | (register, 0x40b8, 8) | (ram, 0x99aa0c, 4) | inferred |
| 44 | 0x386670 | (unique, 0x10000073, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x38667c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)... | inferred |
| 46 | 0x38667c | (unique, 0x10000057, 4) = phi((unique, 0x10000047, 4), (unique, 0x10000047, 4), (unique, 0x1000004f, 4), (unique, 0x1000004f, 4)) | (unique, 0x10000057, 4) | (unique, 0x10000047, 4), (unique, 0x10000047, 4), (unique, 0x100000... | inferred |
| 47 | 0x38667c | (ram, 0x99aa0c, 4) = phi((ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0x99aa0c, 4), (ram, 0... | inferred |
| 48 | 0x38667c | (unique, 0x1000007b, 8) = phi((unique, 0x1000005b, 8), (unique, 0x1000005b, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000005b, 8), (unique, 0x1000005b, 8), (unique, 0x100000... | inferred |
| 49 | 0x38667c | (ram, 0x99aa08, 4) = copy((unique, 0x10000057, 4)) | (ram, 0x99aa08, 4) | (unique, 0x10000057, 4) | inferred |
| 50 | 0x38667c | (ram, 0x99aa10, 8) = copy((unique, 0x1000007b, 8)) | (ram, 0x99aa10, 8) | (unique, 0x1000007b, 8) | inferred |
| 51 | 0x386680 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 52 | 0x386680 | (ram, 0x99aa08, 4) = indirect((ram, 0x99aa08, 4), (const, 0x9b, 4)) | (ram, 0x99aa08, 4) | (ram, 0x99aa08, 4), (const, 0x9b, 4) | inferred |
| 53 | 0x386680 | (ram, 0x99aa0c, 4) = indirect((ram, 0x99aa0c, 4), (const, 0x9b, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4), (const, 0x9b, 4) | inferred |
| 54 | 0x386680 | (ram, 0x99aa10, 8) = indirect((ram, 0x99aa10, 8), (const, 0x9b, 4)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8), (const, 0x9b, 4) | inferred |
| 55 | 0x386680 | (unique, 0xe300, 8) = ptradd((ram, 0x99aa10, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa10, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 56 | 0x386688 | (unique, 0x22f00, 4) = (ram, 0x99aa0c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99aa0c, 4), (const, 0x1, 4) | exact |
| 57 | 0x386690 | (ram, 0x99aa08, 4) = copy((ram, 0x99aa08, 4)) | (ram, 0x99aa08, 4) | (ram, 0x99aa08, 4) | inferred |
| 58 | 0x386690 | (ram, 0x99aa0c, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x99aa0c, 4) | (unique, 0x22f00, 4) | inferred |
| 59 | 0x386690 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 60 | 0x3866a0 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x3866a0 | (ram, 0x99aa08, 4) = copy((ram, 0x99aa08, 4)) | (ram, 0x99aa08, 4) | (ram, 0x99aa08, 4) | inferred |
| 62 | 0x3866a0 | (ram, 0x99aa0c, 4) = copy((ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4) | inferred |
| 63 | 0x3866a0 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 64 | 0x3866a0 | (ram, 0x99aa08, 4) = copy((ram, 0x99aa08, 4)) | (ram, 0x99aa08, 4) | (ram, 0x99aa08, 4) | inferred |
| 65 | 0x3866a0 | (ram, 0x99aa0c, 4) = copy((ram, 0x99aa0c, 4)) | (ram, 0x99aa0c, 4) | (ram, 0x99aa0c, 4) | inferred |
| 66 | 0x3866a0 | (ram, 0x99aa10, 8) = copy((ram, 0x99aa10, 8)) | (ram, 0x99aa10, 8) | (ram, 0x99aa10, 8) | inferred |
| 67 | 0x3866a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3865d8\n0x3865fc"]
    BB1["Block 1\n0x386600\n0x386604"]
    BB2["Block 2\n0x386608\n0x386610"]
    BB3["Block 3\n0x386690\n0x3866a0"]
    BB4["Block 4\n0x386614\n0x38661c"]
    BB5["Block 5\n0x386620\n0x38662c"]
    BB6["Block 6\n0x386630\n0x386640"]
    BB7["Block 7\n0x386644\n0x386654"]
    BB8["Block 8\n0x386658\n0x386670"]
    BB9["Block 9\n0x38667c\n0x3866a0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3865d8 | 0x3865fc | 0 | 2 |
| 1 | 0x386600 | 0x386604 | 1 | 1 |
| 2 | 0x386608 | 0x386610 | 2 | 2 |
| 3 | 0x386690 | 0x3866a0 | 1 | 0 |
| 4 | 0x386614 | 0x38661c | 1 | 2 |
| 5 | 0x386620 | 0x38662c | 2 | 2 |
| 6 | 0x386630 | 0x386640 | 1 | 2 |
| 7 | 0x386644 | 0x386654 | 1 | 2 |
| 8 | 0x386658 | 0x386670 | 1 | 1 |
| 9 | 0x38667c | 0x3866a0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3865d8\n0x3865ff"]
    BB1["Block 1\n0x386600\n0x386607"]
    BB2["Block 2\n0x386608\n0x386613"]
    BB3["Block 3\n0x386614\n0x38661f"]
    BB4["Block 4\n0x386620\n0x38662f"]
    BB5["Block 5\n0x386630\n0x386643"]
    BB6["Block 6\n0x386644\n0x386657"]
    BB7["Block 7\n0x386658\n0x386673"]
    BB8["Block 8\n0x386674\n0x38667b"]
    BB9["Block 9\n0x38667c\n0x38668f"]
    BB10["Block 10\n0x386690\n0x3866a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3865d8 | 0x3865ff | 10 |
| 1 | 0x386600 | 0x386607 | 2 |
| 2 | 0x386608 | 0x386613 | 3 |
| 3 | 0x386614 | 0x38661f | 3 |
| 4 | 0x386620 | 0x38662f | 4 |
| 5 | 0x386630 | 0x386643 | 5 |
| 6 | 0x386644 | 0x386657 | 5 |
| 7 | 0x386658 | 0x386673 | 7 |
| 8 | 0x386674 | 0x38667b | 2 |
| 9 | 0x38667c | 0x38668f | 5 |
| 10 | 0x386690 | 0x3866a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toRegister | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Register["Register"]
    Register_caller["Register"]
    Register_caller --> Register
    malloc_callee["malloc"]
    Register -->|"call"| malloc_callee
    memmove_callee["memmove"]
    Register -->|"call"| memmove_callee
    free_callee["free"]
    Register -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Register` | `TextureDatabaseRuntime` | `0x325820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x386648` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x386664` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x38666c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943cc0` | — | — | DATA | No | Yes |
| `0x32582c` | TextureDatabaseRuntime::Register | TextureDatabaseRuntime | COMPUTED_CALL | Yes | Yes |
| `0x8698d8` | — | — | INDIRECTION | No | Yes |
| `0x892c90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | TextureDatabaseRuntime::Register | TextureDatabaseRuntime | WRITE | Yes | Yes |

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
