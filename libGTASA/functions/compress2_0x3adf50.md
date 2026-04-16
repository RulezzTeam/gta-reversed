# Function: `compress2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3adf50` |
| **Signature** | `int compress2(Bytef * dest, uLongf * destLen, Bytef * source, uLong sourceLen, int level)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x3adf50` .. `0x3adffb` |

## Function Metadata

**Comment:**

compress.c:21
DWARF DIE: 194b5f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3adf50
 * Signature: int compress2(Bytef * dest, uLongf * destLen, Bytef * source, uLong sourceLen, int level)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: deflateInit_ @ 0x319010 | (global)
 * CALLEE: deflate @ 0x31e000 | (global)
 * CALLEE: deflateEnd @ 0x31ff60 | (global)
 * TYPE: Bytef * | Bytef
 * TYPE: int | int
 * TYPE: uLongf * | uLongf
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: typedef z_stream.conflict z_stream_s.conflict | typedef z_stream.conflict z_stream_s.conflict
 */

/* compress.c:21
   DWARF DIE: 194b5f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int compress2(Bytef *dest,uLongf *destLen,Bytef *source,uLong sourceLen,int level)

{
  int iVar1;
  int iVar2;
  z_stream_conflict local_90;
  
                    /* Unresolved local var: z_stream stream@[???]
                       Unresolved local var: int err@[???] */
  local_90.avail_in = (uInt)sourceLen;
  local_90.avail_out = (uInt)*destLen;
  if ((*destLen & 0xffffffff00000000) == 0) {
    local_90.zfree = (free_func)0x0;
    local_90.opaque = (voidpf)0x0;
    local_90.zalloc = (alloc_func)0x0;
    local_90.next_in = source;
    local_90.next_out = dest;
    iVar1 = deflateInit_(&local_90,level,"1.1.3",0x70);
    if (iVar1 == 0) {
      iVar2 = deflate(&local_90,4);
      if (iVar2 == 1) {
        *destLen = local_90.total_out;
        iVar1 = deflateEnd(&local_90);
      }
      else {
        deflateEnd(&local_90);
        iVar1 = -5;
        if (iVar2 != 0) {
          iVar1 = iVar2;
        }
      }
    }
  }
  else {
    iVar1 = -5;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3adf50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3adf50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3adf50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3adf50` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3adf68` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x3adf70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 6 | `0x3adf74` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 7 | `0x3adf78` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x3adf7c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3adf7c` | **CBRANCH** | `` | `(ram, 0x3adfd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3adf94` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3adf94` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3adf98` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3adf9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319010, 8), (register, 0x8, 8), (register, 0x4020, 4), (uniqu...` | Direct function call |
| 14 | `0x3adf9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10000072, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3adf9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x4018, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3adf9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x1000007a, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3adf9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x4040, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3adf9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3adf9c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3adf9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3adf9c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3adf9c` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x817220, 8)` | Direct copy/assignment of a value |
| 23 | `0x3adf9c` | **COPY** | `(unique, 0x10000072, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 24 | `0x3adf9c` | **COPY** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x3adfa0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x3adfa0` | **CBRANCH** | `` | `(ram, 0x3adfd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3adfa0` | **COPY** | `(unique, 0x1000005e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 28 | `0x3adfac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e000, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x3adfac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3adfac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3adfac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3adfac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3adfac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3adfac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3adfac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3adfac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3adfb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 38 | `0x3adfb8` | **CBRANCH** | `` | `(ram, 0x3adfe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3adfc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 40 | `0x3adfc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ff60, 8), (register, 0x8, 8)` | Direct function call |
| 41 | `0x3adfc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3adfc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3adfc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3adfc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3adfc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3adfc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3adfc8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3adfcc` | **BRANCH** | `` | `(ram, 0x3adfd4, 1)` | Unconditional jump to target address |
| 49 | `0x3adfcc` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 50 | `0x3adfd0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 51 | `0x3adfd0` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 52 | `0x3adfd4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4), (unique, 0x10000066...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3adfe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 54 | `0x3adfe0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 55 | `0x3adfe8` | **CALL** | `` | `(ram, 0x31ff60, 8), (register, 0x8, 8)` | Direct function call |
| 56 | `0x3adfe8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3adfe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3adfe8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3adfe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3adfe8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3adfe8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3adfe8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3adfec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x3adff0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 65 | `0x3adff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3adff4` | **COPY** | `(unique, 0x1000006a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 67 | `0x3adff4` | **COPY** | `(unique, 0x1000006e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dest | (register, 0x4000, 8) | ? | — | 366 | 366 | 0 |
| iVar1 | (unique, 0x1000005e, 4) | ? | — | 280 | 360 | 80 |
| iVar1 | (unique, 0x10000062, 4) | ? | — | 280 | 361 | 81 |
| iVar1 | (unique, 0x10000066, 4) | ? | — | 280 | 362 | 82 |
| iVar1 | (unique, 0x1000006a, 4) | ? | — | 280 | 363 | 83 |
| iVar1 | (unique, 0x1000006e, 4) | ? | — | 280 | 364 | 84 |
| iVar1 | (register, 0x4000, 4) | ? | — | 210 | 280 | 70 |
| iVar1 | (register, 0x4000, 4) | ? | — | 59 | 360 | 301 |
| iVar1 | (register, 0x4000, 4) | ? | — | 85 | 361 | 276 |
| destLen | (register, 0x4008, 8) | ? | — | 28 | 83 | 55 |
| iVar2 | (register, 0x4000, 4) | ? | — | 65 | 364 | 299 |
| source | (register, 0x4010, 8) | ? | — | 365 | 365 | 0 |
| sourceLen | (register, 0x4018, 8) | ? | — | 240 | 240 | 0 |
| level | (register, 0x4020, 4) | ? | — | 59 | 59 | 0 |
| local_90 | (unique, 0x10000072, 8) | ? | — | 289 | 365 | 76 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 289 | 290 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 290 | 292 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 292 | 292 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 291 | 291 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dest | Bytef * | 1 |
| destLen | uLongf * | 1 |
| source | Bytef * | 1 |
| sourceLen | typedef uLong ulong | 1 |
| level | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3adfd4 | COPY@0x3adfe0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 36

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3adf50 | — |
| block_1 | BlockNode | B1 | 0x3adfd0 | — |
| block_2 | BlockNode | B2 | 0x3adf80 | — |
| block_3 | BlockNode | B3 | 0x3adfa4 | — |
| block_4 | BlockNode | B4 | 0x3adfe4 | — |
| block_5 | BlockNode | B5 | 0x3adff4 | — |
| block_6 | BlockNode | B6 | 0x3adfbc | — |
| block_7 | BlockNode | B7 | 0x3adfd4 | — |
| stmt_0 | StmtNode | assignment | 0x3adf50 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3adf50 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3adf50 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3adf50 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3adf68 | 4 |
| expr_9 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x3adf70 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3adf74 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3adf78 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3adf7c | 8 |
| expr_17 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3adf7c | 9 |
| expr_19 | ExprNode | None (ram, 0x3adfd0, 1), (unique, 0x31400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3adf94 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3adf94 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3adf98 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3adf9c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x319010, 8), (register, 0x8, 8), (register, 0x40... | — | — |
| stmt_28 | StmtNode | assignment | 0x3adf9c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x10000072, 8), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3adf9c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x4018, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3adf9c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x1000007a, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3adf9c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x4040, 4), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3adf9c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3adf9c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3adf9c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3adf9c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3adf9c | 22 |
| expr_45 | ExprNode | (unique, 0x10000036, 8) (const, 0x817220, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3adf9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3adf9c | 24 |
| expr_49 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3adfa0 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3adfa0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3adfd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3adfa0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005e, 4) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3adfac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x31e000, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3adfac | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3adfac | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3adfac | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3adfac | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3adfac | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3adfac | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3adfac | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3adfac | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3adfb4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3adfb8 | 38 |
| expr_77 | ExprNode | None (ram, 0x3adfe4, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | store | 0x3adfc4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3adfc8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x31ff60, 8), (register, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3adfc8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3adfc8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3adfc8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3adfc8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3adfc8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3adfc8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3adfc8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3adfcc | 48 |
| expr_97 | ExprNode | None (ram, 0x3adfd4, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3adfcc | 49 |
| expr_99 | ExprNode | (unique, 0x10000062, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3adfd0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffb, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3adfd0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000066, 4) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3adfd4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (unique, 0x1000005e, 4), (unique, 0x10000062, 4), (uniq... | — | — |
| stmt_106 | StmtNode | return | 0x3adfe0 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3adfe0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | call | 0x3adfe8 | 55 |
| expr_111 | ExprNode | None (ram, 0x31ff60, 8), (register, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3adfe8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x6e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3adfe8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3adfe8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3adfe8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3adfe8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3adfe8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3adfe8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3adfec | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3adff0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffb, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3adff4 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3adff4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000006a, 4) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3adff4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000006e, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3adf50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x3adf50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x3adf50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x3adf50 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x3adf68 | (register, 0x4018, 4) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 5 | 0x3adf70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 6 | 0x3adf74 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff00000000, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | inferred |
| 7 | 0x3adf78 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 8 | 0x3adf7c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3adf7c | if ((unique, 0x31400, 1)) goto (ram, 0x3adfd0, 1) |  | (ram, 0x3adfd0, 1), (unique, 0x31400, 1) | inferred |
| 10 | 0x3adf94 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x3adf94 | (stack, 0xffffffffffffffc0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3adf98 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3adf9c | (register, 0x4000, 4) = (ram, 0x319010, 8)((register, 0x8, 8), (register, 0x4020, 4), (unique, 0x10000036, 8), (const, 0x70, 4)) | (register, 0x4000, 4) | (ram, 0x319010, 8), (register, 0x8, 8), (register, 0x4020, 4), (uni... | inferred |
| 14 | 0x3adf9c | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x10000072, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x10000072, 8), (const, 0x3b, 4) | inferred |
| 15 | 0x3adf9c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x4018, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x4018, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x3adf9c | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x1000007a, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x1000007a, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x3adf9c | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x4040, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x4040, 4), (const, 0x3b, 4) | inferred |
| 18 | 0x3adf9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x3adf9c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x3adf9c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x3adf9c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x3adf9c | (unique, 0x10000036, 8) = copy((const, 0x817220, 8)) | (unique, 0x10000036, 8) | (const, 0x817220, 8) | inferred |
| 23 | 0x3adf9c | (unique, 0x10000072, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000072, 8) | (register, 0x4010, 8) | inferred |
| 24 | 0x3adf9c | (unique, 0x1000007a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x3adfa0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3adfa0 | if ((unique, 0x31300, 1)) goto (ram, 0x3adfd4, 1) |  | (ram, 0x3adfd4, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x3adfa0 | (unique, 0x1000005e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000005e, 4) | (register, 0x4000, 4) | inferred |
| 28 | 0x3adfac | (register, 0x4000, 4) = (ram, 0x31e000, 8)((register, 0x8, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x31e000, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 29 | 0x3adfac | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x41, 4) | inferred |
| 30 | 0x3adfac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x41, 4) | inferred |
| 31 | 0x3adfac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x41, 4) | inferred |
| 32 | 0x3adfac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x41, 4) | inferred |
| 33 | 0x3adfac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x41, 4) | inferred |
| 34 | 0x3adfac | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x41, 4) | inferred |
| 35 | 0x3adfac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x41, 4) | inferred |
| 36 | 0x3adfac | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x41, 4) | inferred |
| 37 | 0x3adfb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 38 | 0x3adfb8 | if ((register, 0x108, 1)) goto (ram, 0x3adfe4, 1) |  | (ram, 0x3adfe4, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3adfc4 | *((register, 0x4008, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff9... | exact |
| 40 | 0x3adfc8 | (register, 0x4000, 4) = (ram, 0x31ff60, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31ff60, 8), (register, 0x8, 8) | inferred |
| 41 | 0x3adfc8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x55, 4) | inferred |
| 42 | 0x3adfc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x55, 4) | inferred |
| 43 | 0x3adfc8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x55, 4) | inferred |
| 44 | 0x3adfc8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | inferred |
| 45 | 0x3adfc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x55, 4) | inferred |
| 46 | 0x3adfc8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x55, 4) | inferred |
| 47 | 0x3adfc8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x55, 4) | inferred |
| 48 | 0x3adfcc | branch((ram, 0x3adfd4, 1)) |  | (ram, 0x3adfd4, 1) | inferred |
| 49 | 0x3adfcc | (unique, 0x10000062, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000062, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x3adfd0 | (register, 0x4000, 4) = copy((const, 0xfffffffb, 4)) | (register, 0x4000, 4) | (const, 0xfffffffb, 4) | inferred |
| 51 | 0x3adfd0 | (unique, 0x10000066, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000066, 4) | (register, 0x4000, 4) | inferred |
| 52 | 0x3adfd4 | (register, 0x4000, 4) = phi((unique, 0x1000005e, 4), (unique, 0x10000062, 4), (unique, 0x10000066, 4), (unique, 0x1000006a, 4), (unique, 0x1000006e, 4)) | (register, 0x4000, 4) | (unique, 0x1000005e, 4), (unique, 0x10000062, 4), (unique, 0x100000... | inferred |
| 53 | 0x3adfe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 54 | 0x3adfe0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 55 | 0x3adfe8 | (ram, 0x31ff60, 8)((register, 0x8, 8)) |  | (ram, 0x31ff60, 8), (register, 0x8, 8) | inferred |
| 56 | 0x3adfe8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6e, 4) | inferred |
| 57 | 0x3adfe8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6e, 4) | inferred |
| 58 | 0x3adfe8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6e, 4) | inferred |
| 59 | 0x3adfe8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6e, 4) | inferred |
| 60 | 0x3adfe8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6e, 4) | inferred |
| 61 | 0x3adfe8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6e, 4) | inferred |
| 62 | 0x3adfe8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x6e, 4) | inferred |
| 63 | 0x3adfec | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x3adff0 | (register, 0x4040, 4) = copy((const, 0xfffffffb, 4)) | (register, 0x4040, 4) | (const, 0xfffffffb, 4) | inferred |
| 65 | 0x3adff4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x3adff4 | (unique, 0x1000006a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000006a, 4) | (register, 0x4040, 4) | inferred |
| 67 | 0x3adff4 | (unique, 0x1000006e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000006e, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3adf50\n0x3adf7c"]
    BB1["Block 1\n0x3adfd0\n0x3adfd0"]
    BB2["Block 2\n0x3adf80\n0x3adfa0"]
    BB3["Block 3\n0x3adfa4\n0x3adfb8"]
    BB4["Block 4\n0x3adfe4\n0x3adff4"]
    BB5["Block 5\n0x3adff4\n0x3adff4"]
    BB6["Block 6\n0x3adfbc\n0x3adfcc"]
    BB7["Block 7\n0x3adfd4\n0x3adfe0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3adf50 | 0x3adf7c | 0 | 2 |
| 1 | 0x3adfd0 | 0x3adfd0 | 1 | 1 |
| 2 | 0x3adf80 | 0x3adfa0 | 1 | 2 |
| 3 | 0x3adfa4 | 0x3adfb8 | 1 | 2 |
| 4 | 0x3adfe4 | 0x3adff4 | 1 | 2 |
| 5 | 0x3adff4 | 0x3adff4 | 1 | 1 |
| 6 | 0x3adfbc | 0x3adfcc | 1 | 1 |
| 7 | 0x3adfd4 | 0x3adfe0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3adf50\n0x3adf7f"]
    BB1["Block 1\n0x3adf80\n0x3adfa3"]
    BB2["Block 2\n0x3adfa4\n0x3adfbb"]
    BB3["Block 3\n0x3adfbc\n0x3adfcf"]
    BB4["Block 4\n0x3adfd0\n0x3adfd3"]
    BB5["Block 5\n0x3adfd4\n0x3adfe3"]
    BB6["Block 6\n0x3adfe4\n0x3adffb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3adf50 | 0x3adf7f | 12 |
| 1 | 0x3adf80 | 0x3adfa3 | 9 |
| 2 | 0x3adfa4 | 0x3adfbb | 6 |
| 3 | 0x3adfbc | 0x3adfcf | 5 |
| 4 | 0x3adfd0 | 0x3adfd3 | 1 |
| 5 | 0x3adfd4 | 0x3adfe3 | 4 |
| 6 | 0x3adfe4 | 0x3adffb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dest | Bytef * |
| parameter | destLen | uLongf * |
| parameter | source | Bytef * |
| parameter | sourceLen | typedef uLong ulong |
| parameter | level | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319010, 8) |
| call_arg | callee: (ram, 0x31e000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31ff60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31ff60, 8) |

## Call Graph

```mermaid
flowchart LR
    compress2["compress2"]
    deflateInit__callee["deflateInit_"]
    compress2 -->|"call"| deflateInit__callee
    deflate_callee["deflate"]
    compress2 -->|"call"| deflate_callee
    deflateEnd_callee["deflateEnd"]
    compress2 -->|"call"| deflateEnd_callee
    deflateEnd_callee["deflateEnd"]
    compress2 -->|"call"| deflateEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `deflateInit_` | `—` | `0x319010` | `0x3adf9c` | No | Yes | deflateInit_ |
| `deflate` | `—` | `0x31e000` | `0x3adfac` | No | Yes | deflate |
| `deflateEnd` | `—` | `0x31ff60` | `0x3adfc8` | No | Yes | deflateEnd |
| `deflateEnd` | `—` | `0x31ff60` | `0x3adfe8` | No | Yes | deflateEnd |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a950` | — | — | INDIRECTION | No | Yes |
| `0x896f38` | — | — | DATA | No | Yes |
