# Function: `store_id3_text`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9e78` |
| **Signature** | `void store_id3_text(mpg123_string * sb, char * source, size_t source_size, int noquiet, int notranslate)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x3e9e78` .. `0x3e9f53` |

## Function Metadata

**Comment:**

id3.c:189
DWARF DIE: 1f8c68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9e78
 * Signature: void store_id3_text(mpg123_string * sb, char * source, size_t source_size, int noquiet, int notranslate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: INT123_id3_to_utf8 @ 0x3d2b14 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* id3.c:189
   DWARF DIE: 1f8c68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void store_id3_text(mpg123_string *sb,char *source,size_t source_size,int noquiet,int notranslate)

{
  char *pcVar1;
  undefined8 uVar2;
  
  if (source_size != 0) {
    if (notranslate == 0) {
      INT123_id3_to_utf8(sb,*source,(uchar *)(source + 1),source_size - 1,noquiet);
      if ((noquiet != 0) && (sb->fill == 0)) {
        pcVar1 = 
        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)!\n"
        ;
        uVar2 = 0xd7;
LAB_003e9f40:
        fprintf(_stderr,pcVar1,uVar2);
        return;
      }
    }
    else {
      pcVar1 = sb->p;
                    /* Begin: inline int mpg123_resize_string(mpg123_string * sb, size_t new) */
      if (sb->size != source_size) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: char * t@[???]
                       Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
        if (pcVar1 == (char *)0x0) {
          pcVar1 = malloc(source_size);
        }
        else {
          pcVar1 = realloc(pcVar1,source_size);
        }
        if (pcVar1 == (char *)0x0) {
          if (noquiet == 0) {
            return;
          }
          pcVar1 = 
          "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Cannot resize target string, out of memory?\n"
          ;
          uVar2 = 0xcb;
          goto LAB_003e9f40;
        }
        sb->p = pcVar1;
        sb->size = source_size;
      }
      memcpy(pcVar1,source,source_size);
      sb->fill = source_size;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e9e98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3e9e98` | **CBRANCH** | `` | `(ram, 0x3e9ed0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e9e9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3e9e9c` | **CBRANCH** | `` | `(ram, 0x3e9ee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3e9ea0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 5 | `0x3e9ea0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x3e9ea0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e9ea0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e9ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3e9ea8` | **CBRANCH** | `` | `(ram, 0x3e9ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e9eac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3e9eac` | **CBRANCH** | `` | `(ram, 0x3e9f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3e9eb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (unique, 0x48400, 8), (register, 0x4010, 8)` | Direct function call |
| 13 | `0x3e9eb4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3e9ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000041, 8)` | Store value to memory address |
| 15 | `0x3e9ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 16 | `0x3e9ebc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3e9ebc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3e9ebc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e9ebc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e9ec0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8), (unique, 0x10000041, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3e9ec0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3e9ec8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 23 | `0x3e9ec8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3e9ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 25 | `0x3e9ecc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3e9ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3e9ed0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3e9edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x3e9edc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 30 | `0x3e9edc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 31 | `0x3e9edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x3e9ee0` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x3e9ee0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 34 | `0x3e9ee4` | **INT_SUB** | `(register, 0x4018, 8)` | `(register, 0x4010, 8), (const, 0x1, 8)` | Integer subtraction |
| 35 | `0x3e9ef4` | **CALL** | `` | `(ram, 0x3d2b14, 8), (register, 0x4000, 8), (unique, 0x49f00, 1), (uni...` | Direct function call |
| 36 | `0x3e9ef4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3e9ef4` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 38 | `0x3e9ef8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x3e9ef8` | **CBRANCH** | `` | `(ram, 0x3e9ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3e9efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x3e9efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3e9f00` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x3e9f00` | **CBRANCH** | `` | `(ram, 0x3e9ed0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3e9f10` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81eb6c, 8)` | Direct copy/assignment of a value |
| 45 | `0x3e9f14` | **COPY** | `(register, 0x4010, 8)` | `(const, 0xd7, 8)` | Direct copy/assignment of a value |
| 46 | `0x3e9f18` | **BRANCH** | `` | `(ram, 0x3e9f40, 1)` | Unconditional jump to target address |
| 47 | `0x3e9f20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4010, 8)` | Direct function call |
| 48 | `0x3e9f20` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3e9f24` | **INT_EQUAL** | `(unique, 0x10000040, 1)` | `(unique, 0x10000041, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x3e9f24` | **CBRANCH** | `` | `(ram, 0x3e9ebc, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3e9f24` | **MULTIEQUAL** | `(unique, 0x10000041, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3e9f24` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3e9f28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x3e9f28` | **CBRANCH** | `` | `(ram, 0x3e9ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3e9f38` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81eaf4, 8)` | Direct copy/assignment of a value |
| 56 | `0x3e9f3c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0xcb, 8)` | Direct copy/assignment of a value |
| 57 | `0x3e9f40` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3e9f40` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3e9f40` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3e9f50` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 61 | `0x3e9f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x3e9f50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3e9f50` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 98 | 316 | 218 |
| pcVar1 | (unique, 0x23700, 8) | ? | — | 154 | 316 | 162 |
| pcVar1 | (unique, 0x48400, 8) | ? | — | 34 | 307 | 273 |
| pcVar1 | (unique, 0x10000041, 8) | ? | — | 59 | 448 | 389 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 65 | 307 | 242 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 128 | 448 | 320 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 53 | 448 | 395 |
| pcVar1 | (register, 0x4008, 8) | ? | — | 124 | 316 | 192 |
| uVar2 | (register, 0x4010, 8) | ? | — | 124 | 326 | 202 |
| uVar2 | (register, 0x4010, 8) | ? | — | 102 | 326 | 224 |
| uVar2 | (register, 0x4010, 8) | ? | — | 158 | 326 | 168 |
| sb | (register, 0x4000, 8) | ? | — | 140 | 474 | 334 |
| source | (register, 0x4008, 8) | ? | — | 65 | 133 | 68 |
| source_size | (register, 0x4010, 8) | ? | — | 29 | 135 | 106 |
| noquiet | (register, 0x4018, 4) | ? | — | 89 | 141 | 52 |
| notranslate | (register, 0x4020, 4) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sb | mpg123_string * | 1 |
| source | char * | 1 |
| source_size | typedef size_t ulong | 1 |
| noquiet | int | 1 |
| notranslate | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x10000041, 8) | 0x3e9f24 | INT_EQUAL@0x3e9f24, STORE@0x3e9ebc, MULTIEQUAL@0x3e9ec0 |
| pcVar1 | (register, 0x4000, 8) | 0x3e9ec0 | CALL@0x3e9ec8 |
| pcVar1 | (register, 0x4008, 8) | 0x3e9f40 | CALL@0x3e9f50 |
| uVar2 | (register, 0x4010, 8) | 0x3e9f40 | CALL@0x3e9f50 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 48

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9e78 | — |
| block_1 | BlockNode | B1 | 0x3e9e9c | — |
| block_2 | BlockNode | B2 | 0x3e9ee0 | — |
| block_3 | BlockNode | B3 | 0x3e9efc | — |
| block_4 | BlockNode | B4 | 0x3e9f04 | — |
| block_5 | BlockNode | B5 | 0x3e9ea0 | — |
| block_6 | BlockNode | B6 | 0x3e9eac | — |
| block_7 | BlockNode | B7 | 0x3e9f1c | — |
| block_8 | BlockNode | B8 | 0x3e9eb0 | — |
| block_9 | BlockNode | B9 | 0x3e9f24 | — |
| block_10 | BlockNode | B10 | 0x3e9f28 | — |
| block_11 | BlockNode | B11 | 0x3e9f2c | — |
| block_12 | BlockNode | B12 | 0x3e9f40 | — |
| block_13 | BlockNode | B13 | 0x3e9ed0 | — |
| block_14 | BlockNode | B14 | 0x3e9ebc | — |
| block_15 | BlockNode | B15 | 0x3e9ec0 | — |
| block_16 | BlockNode | B16 | 0x3e9ed0 | — |
| stmt_0 | StmtNode | assignment | 0x3e9e98 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e9e98 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e9ed0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e9e9c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3e9e9c | 3 |
| expr_7 | ExprNode | None (ram, 0x3e9ee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3e9ea0 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3e9ea0 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e9ea0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e9ea0 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e9ea4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3e9ea8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e9ec0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e9eac | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3e9eac | 11 |
| expr_23 | ExprNode | None (ram, 0x3e9f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3e9eb4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (unique, 0x48400, 8), (register, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x3e9eb4 | 13 |
| expr_27 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | store | 0x3e9ebc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000041, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3e9ebc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e9ebc | 16 |
| expr_33 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e9ebc | 17 |
| expr_35 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e9ebc | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e9ebc | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e9ec0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8), (unique, 0x10000041, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e9ec0 | 21 |
| expr_43 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3e9ec8 | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_46 | StmtNode | assignment | 0x3e9ec8 | 23 |
| expr_47 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | store | 0x3e9ecc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e9ecc | 25 |
| expr_51 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e9ecc | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e9ed0 | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)... | — | — |
| stmt_56 | StmtNode | return | 0x3e9edc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e9edc | 29 |
| expr_59 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e9edc | 30 |
| expr_61 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_62 | StmtNode | return | 0x3e9edc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e9ee0 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3e9ee0 | 33 |
| expr_67 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e9ee4 | 34 |
| expr_69 | ExprNode | (register, 0x4018, 8) (register, 0x4010, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3e9ef4 | 35 |
| expr_71 | ExprNode | None (ram, 0x3d2b14, 8), (register, 0x4000, 8), (unique, 0x49f00, 1), (unique... | — | — |
| stmt_72 | StmtNode | assignment | 0x3e9ef4 | 36 |
| expr_73 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x8c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e9ef4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e9ef8 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3e9ef8 | 39 |
| expr_79 | ExprNode | None (ram, 0x3e9ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3e9efc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e9efc | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e9f00 | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3e9f00 | 43 |
| expr_87 | ExprNode | None (ram, 0x3e9ed0, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e9f10 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (const, 0x81eb6c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e9f14 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (const, 0xd7, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3e9f18 | 46 |
| expr_93 | ExprNode | None (ram, 0x3e9f40, 1) | — | — |
| stmt_94 | StmtNode | call | 0x3e9f20 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4010, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e9f20 | 48 |
| expr_97 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e9f24 | 49 |
| expr_99 | ExprNode | (unique, 0x10000040, 1) (unique, 0x10000041, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3e9f24 | 50 |
| expr_101 | ExprNode | None (ram, 0x3e9ebc, 1), (unique, 0x10000040, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e9f24 | 51 |
| expr_103 | ExprNode | (unique, 0x10000041, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e9f24 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e9f28 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3e9f28 | 54 |
| expr_109 | ExprNode | None (ram, 0x3e9ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e9f38 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (const, 0x81eaf4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3e9f3c | 56 |
| expr_113 | ExprNode | (register, 0x4010, 8) (const, 0xcb, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e9f40 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e9f40 | 58 |
| expr_117 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e9f40 | 59 |
| expr_119 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_120 | StmtNode | call | 0x3e9f50 | 60 |
| expr_121 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_122 | StmtNode | return | 0x3e9f50 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e9f50 | 62 |
| expr_125 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e9f50 | 63 |
| expr_127 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e9e98 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e9e98 | if ((unique, 0x31600, 1)) goto (ram, 0x3e9ed0, 1) |  | (ram, 0x3e9ed0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e9e9c | (unique, 0x31500, 1) = int_equal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3e9e9c | if ((unique, 0x31500, 1)) goto (ram, 0x3e9ee0, 1) |  | (ram, 0x3e9ee0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3e9ea0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 5 | 0x3e9ea0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x3e9ea0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3e9ea0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3e9ea4 | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x3e9ea8 | if ((register, 0x108, 1)) goto (ram, 0x3e9ec0, 1) |  | (ram, 0x3e9ec0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3e9eac | (unique, 0x31600, 1) = int_equal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3e9eac | if ((unique, 0x31600, 1)) goto (ram, 0x3e9f1c, 1) |  | (ram, 0x3e9f1c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3e9eb4 | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((unique, 0x48400, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (unique, 0x48400, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x3e9eb4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x35, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x35, 4) | inferred |
| 14 | 0x3e9ebc | *((unique, 0x1000005c, 8)) = (unique, 0x10000041, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x10000041, 8) | exact |
| 15 | 0x3e9ebc | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 16 | 0x3e9ebc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x3b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x3e9ebc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x3d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x3e9ebc | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e9ebc | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3e9ec0 | (register, 0x4000, 8) = phi((unique, 0x48400, 8), (unique, 0x10000041, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8), (unique, 0x10000041, 8) | inferred |
| 21 | 0x3e9ec0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 22 | 0x3e9ec8 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 23 | 0x3e9ec8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x41, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x41, 4) | inferred |
| 24 | 0x3e9ecc | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 25 | 0x3e9ecc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x43, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x43, 4) | inferred |
| 26 | 0x3e9ecc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x3e9ed0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 28 | 0x3e9edc | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x3e9edc | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 30 | 0x3e9edc | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 31 | 0x3e9edc | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x3e9ee0 | (register, 0x40a8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3e9ee0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 34 | 0x3e9ee4 | (register, 0x4018, 8) = (register, 0x4010, 8) - (const, 0x1, 8) | (register, 0x4018, 8) | (register, 0x4010, 8), (const, 0x1, 8) | exact |
| 35 | 0x3e9ef4 | (ram, 0x3d2b14, 8)((register, 0x4000, 8), (unique, 0x49f00, 1), (unique, 0x1000007d, 8), (register, 0x4018, 8), (register, 0x4018, 4)) |  | (ram, 0x3d2b14, 8), (register, 0x4000, 8), (unique, 0x49f00, 1), (u... | inferred |
| 36 | 0x3e9ef4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x8c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x8c, 4) | inferred |
| 37 | 0x3e9ef4 | (unique, 0x1000007d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000007d, 8) | (register, 0x40a8, 8) | inferred |
| 38 | 0x3e9ef8 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3e9ef8 | if ((unique, 0x31500, 1)) goto (ram, 0x3e9ed0, 1) |  | (ram, 0x3e9ed0, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x3e9efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x3e9efc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x3e9f00 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3e9f00 | if ((unique, 0x31400, 1)) goto (ram, 0x3e9ed0, 1) |  | (ram, 0x3e9ed0, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x3e9f10 | (unique, 0x23700, 8) = copy((const, 0x81eb6c, 8)) | (unique, 0x23700, 8) | (const, 0x81eb6c, 8) | inferred |
| 45 | 0x3e9f14 | (register, 0x4010, 8) = copy((const, 0xd7, 8)) | (register, 0x4010, 8) | (const, 0xd7, 8) | inferred |
| 46 | 0x3e9f18 | branch((ram, 0x3e9f40, 1)) |  | (ram, 0x3e9f40, 1) | inferred |
| 47 | 0x3e9f20 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4010, 8) | inferred |
| 48 | 0x3e9f20 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x80, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x80, 4) | inferred |
| 49 | 0x3e9f24 | (unique, 0x10000040, 1) = int_equal((unique, 0x10000041, 8), (const, 0x0, 8)) | (unique, 0x10000040, 1) | (unique, 0x10000041, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3e9f24 | if ((unique, 0x10000040, 1)) goto (ram, 0x3e9ebc, 1) |  | (ram, 0x3e9ebc, 1), (unique, 0x10000040, 1) | inferred |
| 51 | 0x3e9f24 | (unique, 0x10000041, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000041, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x3e9f24 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 53 | 0x3e9f28 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 54 | 0x3e9f28 | if ((unique, 0x31500, 1)) goto (ram, 0x3e9ed0, 1) |  | (ram, 0x3e9ed0, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x3e9f38 | (unique, 0x23700, 8) = copy((const, 0x81eaf4, 8)) | (unique, 0x23700, 8) | (const, 0x81eaf4, 8) | inferred |
| 56 | 0x3e9f3c | (register, 0x4010, 8) = copy((const, 0xcb, 8)) | (register, 0x4010, 8) | (const, 0xcb, 8) | inferred |
| 57 | 0x3e9f40 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x3e9f40 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 59 | 0x3e9f40 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 60 | 0x3e9f50 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (reg... | inferred |
| 61 | 0x3e9f50 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x3e9f50 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7c, 4) | inferred |
| 63 | 0x3e9f50 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9e78\n0x3e9e98"]
    BB1["Block 1\n0x3e9e9c\n0x3e9e9c"]
    BB2["Block 2\n0x3e9ee0\n0x3e9ef8"]
    BB3["Block 3\n0x3e9efc\n0x3e9f00"]
    BB4["Block 4\n0x3e9f04\n0x3e9f18"]
    BB5["Block 5\n0x3e9ea0\n0x3e9ea8"]
    BB6["Block 6\n0x3e9eac\n0x3e9eac"]
    BB7["Block 7\n0x3e9f1c\n0x3e9f24"]
    BB8["Block 8\n0x3e9eb0\n0x3e9eb8"]
    BB9["Block 9\n0x3e9f24\n0x3e9f24"]
    BB10["Block 10\n0x3e9f28\n0x3e9f28"]
    BB11["Block 11\n0x3e9f2c\n0x3e9f3c"]
    BB12["Block 12\n0x3e9f40\n0x3e9f50"]
    BB13["Block 13\n0x3e9ed0\n0x3e9edc"]
    BB14["Block 14\n0x3e9ebc\n0x3e9ebc"]
    BB15["Block 15\n0x3e9ec0\n0x3e9ecc"]
    BB16["Block 16\n0x3e9ed0\n0x3e9edc"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB16
    BB11 -->|"fallthrough"| BB12
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9e78 | 0x3e9e98 | 0 | 2 |
| 1 | 0x3e9e9c | 0x3e9e9c | 1 | 2 |
| 2 | 0x3e9ee0 | 0x3e9ef8 | 1 | 2 |
| 3 | 0x3e9efc | 0x3e9f00 | 1 | 2 |
| 4 | 0x3e9f04 | 0x3e9f18 | 1 | 1 |
| 5 | 0x3e9ea0 | 0x3e9ea8 | 1 | 2 |
| 6 | 0x3e9eac | 0x3e9eac | 1 | 2 |
| 7 | 0x3e9f1c | 0x3e9f24 | 1 | 1 |
| 8 | 0x3e9eb0 | 0x3e9eb8 | 1 | 1 |
| 9 | 0x3e9f24 | 0x3e9f24 | 2 | 2 |
| 10 | 0x3e9f28 | 0x3e9f28 | 1 | 2 |
| 11 | 0x3e9f2c | 0x3e9f3c | 1 | 1 |
| 12 | 0x3e9f40 | 0x3e9f50 | 2 | 0 |
| 13 | 0x3e9ed0 | 0x3e9edc | 1 | 0 |
| 14 | 0x3e9ebc | 0x3e9ebc | 1 | 1 |
| 15 | 0x3e9ec0 | 0x3e9ecc | 2 | 1 |
| 16 | 0x3e9ed0 | 0x3e9edc | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9e78\n0x3e9e9b"]
    BB1["Block 1\n0x3e9e9c\n0x3e9e9f"]
    BB2["Block 2\n0x3e9ea0\n0x3e9eab"]
    BB3["Block 3\n0x3e9eac\n0x3e9eaf"]
    BB4["Block 4\n0x3e9eb0\n0x3e9ebb"]
    BB5["Block 5\n0x3e9ebc\n0x3e9ebf"]
    BB6["Block 6\n0x3e9ec0\n0x3e9ecf"]
    BB7["Block 7\n0x3e9ed0\n0x3e9edf"]
    BB8["Block 8\n0x3e9ee0\n0x3e9efb"]
    BB9["Block 9\n0x3e9efc\n0x3e9f03"]
    BB10["Block 10\n0x3e9f04\n0x3e9f1b"]
    BB11["Block 11\n0x3e9f1c\n0x3e9f27"]
    BB12["Block 12\n0x3e9f28\n0x3e9f2b"]
    BB13["Block 13\n0x3e9f2c\n0x3e9f3f"]
    BB14["Block 14\n0x3e9f40\n0x3e9f53"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e9e78 | 0x3e9e9b | 9 |
| 1 | 0x3e9e9c | 0x3e9e9f | 1 |
| 2 | 0x3e9ea0 | 0x3e9eab | 3 |
| 3 | 0x3e9eac | 0x3e9eaf | 1 |
| 4 | 0x3e9eb0 | 0x3e9ebb | 3 |
| 5 | 0x3e9ebc | 0x3e9ebf | 1 |
| 6 | 0x3e9ec0 | 0x3e9ecf | 4 |
| 7 | 0x3e9ed0 | 0x3e9edf | 4 |
| 8 | 0x3e9ee0 | 0x3e9efb | 7 |
| 9 | 0x3e9efc | 0x3e9f03 | 2 |
| 10 | 0x3e9f04 | 0x3e9f1b | 6 |
| 11 | 0x3e9f1c | 0x3e9f27 | 3 |
| 12 | 0x3e9f28 | 0x3e9f2b | 1 |
| 13 | 0x3e9f2c | 0x3e9f3f | 5 |
| 14 | 0x3e9f40 | 0x3e9f53 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 1 | 12 |
| 9 | 14 |
| 5 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sb | mpg123_string * |
| parameter | source | char * |
| parameter | source_size | typedef size_t ulong |
| parameter | noquiet | int |
| parameter | notranslate | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ef20, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3d2b14, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    store_id3_text["store_id3_text"]
    INT123_parse_new_id3_caller["INT123_parse_new_id3"]
    INT123_parse_new_id3_caller --> store_id3_text
    realloc_callee["realloc"]
    store_id3_text -->|"call"| realloc_callee
    memcpy_callee["memcpy"]
    store_id3_text -->|"call"| memcpy_callee
    INT123_id3_to_utf8_callee["INT123_id3_to_utf8"]
    store_id3_text -->|"call"| INT123_id3_to_utf8_callee
    malloc_callee["malloc"]
    store_id3_text -->|"call"| malloc_callee
    fprintf_callee["fprintf"]
    store_id3_text -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3e9eb4` | No | Yes | realloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3e9ec8` | No | Yes | memcpy |
| `INT123_id3_to_utf8` | `—` | `0x3d2b14` | `0x3e9ef4` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3e9f20` | No | Yes | malloc |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e9f50` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bfc0` | — | — | INDIRECTION | No | Yes |
| `0x89caa8` | — | — | DATA | No | Yes |
| `0x3d387c` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d38c0` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3668` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3ac8` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d3b48` | INT123_parse_new_id3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | store_id3_text | — | WRITE | Yes | Yes |
