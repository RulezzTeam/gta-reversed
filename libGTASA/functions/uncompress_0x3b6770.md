# Function: `uncompress`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6770` |
| **Signature** | `int uncompress(Bytef * dest, uLongf * destLen, Bytef * source, uLong sourceLen)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x3b6770` .. `0x3b681b` |

## Function Metadata

**Comment:**

uncompr.c:25
DWARF DIE: 19a766
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6770
 * Signature: int uncompress(Bytef * dest, uLongf * destLen, Bytef * source, uLong sourceLen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflateInit_ @ 0x323960 | (global)
 * CALLEE: inflate @ 0x322440 | (global)
 * CALLEE: inflateEnd @ 0x3259c0 | (global)
 * TYPE: Bytef * | Bytef
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: typedef z_stream.conflict1 z_stream_s.conflict1 | typedef z_stream.conflict1 z_stream_s.conflict1
 * TYPE: int | int
 * TYPE: uLongf * | uLongf
 */

/* uncompr.c:25
   DWARF DIE: 19a766
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int uncompress(Bytef *dest,uLongf *destLen,Bytef *source,uLong sourceLen)

{
  int iVar1;
  int iVar2;
  z_stream_conflict1 local_90;
  
                    /* Unresolved local var: z_stream stream@[???]
                       Unresolved local var: int err@[???] */
  local_90.avail_in = (uInt)sourceLen;
  if ((sourceLen >> 0x20 == 0) &&
     (local_90.avail_out = (uInt)*destLen, (*destLen & 0xffffffff00000000) == 0)) {
    local_90.zalloc = (alloc_func)0x0;
    local_90.zfree = (free_func)0x0;
    local_90.next_in = source;
    local_90.next_out = dest;
    iVar1 = inflateInit_(&local_90,"1.1.3",0x70);
    if (iVar1 == 0) {
      iVar2 = inflate(&local_90,4);
      if (iVar2 == 1) {
        *destLen = local_90.total_out;
        iVar1 = inflateEnd(&local_90);
      }
      else {
        inflateEnd(&local_90);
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
| 0 | `0x3b6770` | **SUBPIECE** | `(register, 0x4018, 4)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3b6770` | **INT_RIGHT** | `(unique, 0x10000044, 8)` | `(register, 0x4018, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x3b6770` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3b6770` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b6770` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3b6770` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b6790` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3b6790` | **CBRANCH** | `` | `(ram, 0x3b67f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3b6798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x3b679c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 10 | `0x3b67a0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x3b67a4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3b67a4` | **CBRANCH** | `` | `(ram, 0x3b67f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3b67b8` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3b67b8` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3b67bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323960, 8), (register, 0x8, 8), (unique, 0x10000070, 8), (con...` | Direct function call |
| 16 | `0x3b67bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x100000ae, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3b67bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x4018, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3b67bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100000b6, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3b67bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x4040, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3b67bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3b67bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3b67bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3b67bc` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x817220, 8)` | Direct copy/assignment of a value |
| 24 | `0x3b67bc` | **COPY** | `(unique, 0x100000ae, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 25 | `0x3b67bc` | **COPY** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x3b67c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x3b67c0` | **CBRANCH** | `` | `(ram, 0x3b67f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3b67c0` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 29 | `0x3b67cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322440, 8), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 30 | `0x3b67cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3b67cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3b67cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3b67cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3b67cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3b67cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3b67cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3b67d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 38 | `0x3b67d8` | **CBRANCH** | `` | `(ram, 0x3b6804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3b67e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff98, 8)` | Store value to memory address |
| 40 | `0x3b67e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3259c0, 8), (register, 0x8, 8)` | Direct function call |
| 41 | `0x3b67e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3b67e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3b67e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3b67e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3b67e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3b67e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3b67ec` | **BRANCH** | `` | `(ram, 0x3b67f4, 1)` | Unconditional jump to target address |
| 48 | `0x3b67ec` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 49 | `0x3b67f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 50 | `0x3b67f0` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 51 | `0x3b67f4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000a2...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3b6800` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x3b6800` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 54 | `0x3b6808` | **CALL** | `` | `(ram, 0x3259c0, 8), (register, 0x8, 8)` | Direct function call |
| 55 | `0x3b6808` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3b6808` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3b6808` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3b6808` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3b6808` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3b6808` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3b680c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x3b6810` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| 63 | `0x3b6814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3b6814` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 65 | `0x3b6814` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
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
| source | (register, 0x4010, 8) | ? | — | 375 | 375 | 0 |
| sourceLen | (register, 0x4018, 8) | ? | — | 245 | 246 | 1 |
| local_90 | (unique, 0x100000ae, 8) | ? | — | 298 | 375 | 77 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 298 | 299 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 299 | 301 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 301 | 301 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 300 | 300 | 0 |
| iVar1 | (unique, 0x1000009a, 4) | ? | — | 286 | 370 | 84 |
| iVar1 | (unique, 0x1000009e, 4) | ? | — | 286 | 371 | 85 |
| iVar1 | (unique, 0x100000a2, 4) | ? | — | 286 | 372 | 86 |
| iVar1 | (unique, 0x100000a6, 4) | ? | — | 286 | 373 | 87 |
| iVar1 | (unique, 0x100000aa, 4) | ? | — | 286 | 374 | 88 |
| iVar1 | (register, 0x4000, 4) | ? | — | 214 | 286 | 72 |
| iVar1 | (register, 0x4000, 4) | ? | — | 58 | 370 | 312 |
| iVar1 | (register, 0x4000, 4) | ? | — | 84 | 371 | 287 |
| iVar2 | (register, 0x4000, 4) | ? | — | 64 | 374 | 310 |
| dest | (register, 0x4000, 8) | ? | — | 376 | 376 | 0 |
| destLen | (register, 0x4008, 8) | ? | — | 31 | 82 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | Bytef * | 1 |
| sourceLen | typedef uLong ulong | 1 |
| dest | Bytef * | 1 |
| destLen | uLongf * | 1 |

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
| iVar1 | (register, 0x4000, 4) | 0x3b67f4 | COPY@0x3b6800 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 36

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6770 | — |
| block_1 | BlockNode | B1 | 0x3b6794 | — |
| block_2 | BlockNode | B2 | 0x3b67a8 | — |
| block_3 | BlockNode | B3 | 0x3b67c4 | — |
| block_4 | BlockNode | B4 | 0x3b6804 | — |
| block_5 | BlockNode | B5 | 0x3b6814 | — |
| block_6 | BlockNode | B6 | 0x3b67dc | — |
| block_7 | BlockNode | B7 | 0x3b67f0 | — |
| block_8 | BlockNode | B8 | 0x3b67f4 | — |
| stmt_0 | StmtNode | assignment | 0x3b6770 | 0 |
| expr_1 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6770 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (register, 0x4018, 8), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b6770 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b6770 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b6770 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b6770 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b6790 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3b6790 | 7 |
| expr_15 | ExprNode | None (ram, 0x3b67f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3b6798 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b679c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b67a0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b67a4 | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3b67a4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3b67f0, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b67b8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b67b8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3b67bc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x323960, 8), (register, 0x8, 8), (unique, 0x1000... | — | — |
| stmt_32 | StmtNode | assignment | 0x3b67bc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff70, 8) (unique, 0x100000ae, 8), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b67bc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x4018, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3b67bc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x100000b6, 8), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b67bc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x4040, 4), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3b67bc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b67bc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3b67bc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b67bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000070, 8) (const, 0x817220, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3b67bc | 24 |
| expr_49 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4010, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b67bc | 25 |
| expr_51 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b67c0 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3b67c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x3b67f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b67c0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009a, 4) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | call | 0x3b67cc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x322440, 8), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b67cc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b67cc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b67cc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3b67cc | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x40, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b67cc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b67cc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3b67cc | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b67d4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x3b67d8 | 38 |
| expr_77 | ExprNode | None (ram, 0x3b6804, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | store | 0x3b67e4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3b67e8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x3259c0, 8), (register, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b67e8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x54, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b67e8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b67e8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x54, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3b67e8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b67e8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x54, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b67e8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3b67ec | 47 |
| expr_95 | ExprNode | None (ram, 0x3b67f4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b67ec | 48 |
| expr_97 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b67f0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0xfffffffb, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3b67f0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a2, 4) (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b67f4 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (uniq... | — | — |
| stmt_104 | StmtNode | return | 0x3b6800 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b6800 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | call | 0x3b6808 | 54 |
| expr_109 | ExprNode | None (ram, 0x3259c0, 8), (register, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3b6808 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x6d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b6808 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b6808 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x6d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3b6808 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b6808 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3b6808 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b680c | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b6810 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (const, 0xfffffffb, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3b6814 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b6814 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a6, 4) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b6814 | 65 |
| expr_131 | ExprNode | (unique, 0x100000aa, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b6770 | (register, 0x4018, 4) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 1 | 0x3b6770 | (unique, 0x10000044, 8) = int_right((register, 0x4018, 8), (const, 0x20, 4)) | (unique, 0x10000044, 8) | (register, 0x4018, 8), (const, 0x20, 4) | inferred |
| 2 | 0x3b6770 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x3b6770 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x3b6770 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x3b6770 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x3b6790 | (unique, 0x31400, 1) = int_equal((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3b6790 | if ((unique, 0x31400, 1)) goto (ram, 0x3b67f0, 1) |  | (ram, 0x3b67f0, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x3b6798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x3b679c | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff00000000, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | inferred |
| 10 | 0x3b67a0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 11 | 0x3b67a4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3b67a4 | if ((unique, 0x31400, 1)) goto (ram, 0x3b67f0, 1) |  | (ram, 0x3b67f0, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x3b67b8 | (stack, 0xffffffffffffffb0, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x3b67b8 | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3b67bc | (register, 0x4000, 4) = (ram, 0x323960, 8)((register, 0x8, 8), (unique, 0x10000070, 8), (const, 0x70, 4)) | (register, 0x4000, 4) | (ram, 0x323960, 8), (register, 0x8, 8), (unique, 0x10000070, 8), (c... | inferred |
| 16 | 0x3b67bc | (stack, 0xffffffffffffff70, 8) = indirect((unique, 0x100000ae, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff70, 8) | (unique, 0x100000ae, 8), (const, 0x3a, 4) | inferred |
| 17 | 0x3b67bc | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x4018, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x4018, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x3b67bc | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100000b6, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100000b6, 8), (const, 0x3a, 4) | inferred |
| 19 | 0x3b67bc | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x4040, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x4040, 4), (const, 0x3a, 4) | inferred |
| 20 | 0x3b67bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x3a, 4) | inferred |
| 21 | 0x3b67bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3a, 4) | inferred |
| 22 | 0x3b67bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3a, 4) | inferred |
| 23 | 0x3b67bc | (unique, 0x10000070, 8) = copy((const, 0x817220, 8)) | (unique, 0x10000070, 8) | (const, 0x817220, 8) | inferred |
| 24 | 0x3b67bc | (unique, 0x100000ae, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000ae, 8) | (register, 0x4010, 8) | inferred |
| 25 | 0x3b67bc | (unique, 0x100000b6, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x3b67c0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x3b67c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3b67f4, 1) |  | (ram, 0x3b67f4, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x3b67c0 | (unique, 0x1000009a, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000009a, 4) | (register, 0x4000, 4) | inferred |
| 29 | 0x3b67cc | (register, 0x4000, 4) = (ram, 0x322440, 8)((register, 0x8, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x322440, 8), (register, 0x8, 8), (const, 0x4, 4) | inferred |
| 30 | 0x3b67cc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x40, 4) | inferred |
| 31 | 0x3b67cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x40, 4) | inferred |
| 32 | 0x3b67cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x40, 4) | inferred |
| 33 | 0x3b67cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x40, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x40, 4) | inferred |
| 34 | 0x3b67cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x40, 4) | inferred |
| 35 | 0x3b67cc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x40, 4) | inferred |
| 36 | 0x3b67cc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x40, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x40, 4) | inferred |
| 37 | 0x3b67d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 38 | 0x3b67d8 | if ((register, 0x108, 1)) goto (ram, 0x3b6804, 1) |  | (ram, 0x3b6804, 1), (register, 0x108, 1) | inferred |
| 39 | 0x3b67e4 | *((register, 0x4008, 8)) = (stack, 0xffffffffffffff98, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (stack, 0xffffffffffffff9... | exact |
| 40 | 0x3b67e8 | (register, 0x4000, 4) = (ram, 0x3259c0, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x3259c0, 8), (register, 0x8, 8) | inferred |
| 41 | 0x3b67e8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x54, 4) | inferred |
| 42 | 0x3b67e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | inferred |
| 43 | 0x3b67e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x54, 4) | inferred |
| 44 | 0x3b67e8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x54, 4) | inferred |
| 45 | 0x3b67e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x54, 4) | inferred |
| 46 | 0x3b67e8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x54, 4) | inferred |
| 47 | 0x3b67ec | branch((ram, 0x3b67f4, 1)) |  | (ram, 0x3b67f4, 1) | inferred |
| 48 | 0x3b67ec | (unique, 0x1000009e, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000009e, 4) | (register, 0x4000, 4) | inferred |
| 49 | 0x3b67f0 | (register, 0x4000, 4) = copy((const, 0xfffffffb, 4)) | (register, 0x4000, 4) | (const, 0xfffffffb, 4) | inferred |
| 50 | 0x3b67f0 | (unique, 0x100000a2, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000a2, 4) | (register, 0x4000, 4) | inferred |
| 51 | 0x3b67f4 | (register, 0x4000, 4) = phi((unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000a2, 4), (unique, 0x100000a6, 4), (unique, 0x100000aa, 4)) | (register, 0x4000, 4) | (unique, 0x1000009a, 4), (unique, 0x1000009e, 4), (unique, 0x100000... | inferred |
| 52 | 0x3b6800 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x3b6800 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x3b6808 | (ram, 0x3259c0, 8)((register, 0x8, 8)) |  | (ram, 0x3259c0, 8), (register, 0x8, 8) | inferred |
| 55 | 0x3b6808 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6d, 4) | inferred |
| 56 | 0x3b6808 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6d, 4) | inferred |
| 57 | 0x3b6808 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x6d, 4) | inferred |
| 58 | 0x3b6808 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6d, 4) | inferred |
| 59 | 0x3b6808 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6d, 4) | inferred |
| 60 | 0x3b6808 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6d, 4) | inferred |
| 61 | 0x3b680c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 62 | 0x3b6810 | (register, 0x4040, 4) = copy((const, 0xfffffffb, 4)) | (register, 0x4040, 4) | (const, 0xfffffffb, 4) | inferred |
| 63 | 0x3b6814 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3b6814 | (unique, 0x100000a6, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000a6, 4) | (register, 0x4040, 4) | inferred |
| 65 | 0x3b6814 | (unique, 0x100000aa, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000aa, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6770\n0x3b6790"]
    BB1["Block 1\n0x3b6794\n0x3b67a4"]
    BB2["Block 2\n0x3b67a8\n0x3b67c0"]
    BB3["Block 3\n0x3b67c4\n0x3b67d8"]
    BB4["Block 4\n0x3b6804\n0x3b6814"]
    BB5["Block 5\n0x3b6814\n0x3b6814"]
    BB6["Block 6\n0x3b67dc\n0x3b67ec"]
    BB7["Block 7\n0x3b67f0\n0x3b67f0"]
    BB8["Block 8\n0x3b67f4\n0x3b6800"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6770 | 0x3b6790 | 0 | 2 |
| 1 | 0x3b6794 | 0x3b67a4 | 1 | 2 |
| 2 | 0x3b67a8 | 0x3b67c0 | 1 | 2 |
| 3 | 0x3b67c4 | 0x3b67d8 | 1 | 2 |
| 4 | 0x3b6804 | 0x3b6814 | 1 | 2 |
| 5 | 0x3b6814 | 0x3b6814 | 1 | 1 |
| 6 | 0x3b67dc | 0x3b67ec | 1 | 1 |
| 7 | 0x3b67f0 | 0x3b67f0 | 2 | 1 |
| 8 | 0x3b67f4 | 0x3b6800 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6770\n0x3b6793"]
    BB1["Block 1\n0x3b6794\n0x3b67a7"]
    BB2["Block 2\n0x3b67a8\n0x3b67c3"]
    BB3["Block 3\n0x3b67c4\n0x3b67db"]
    BB4["Block 4\n0x3b67dc\n0x3b67ef"]
    BB5["Block 5\n0x3b67f0\n0x3b67f3"]
    BB6["Block 6\n0x3b67f4\n0x3b6803"]
    BB7["Block 7\n0x3b6804\n0x3b681b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6770 | 0x3b6793 | 9 |
| 1 | 0x3b6794 | 0x3b67a7 | 5 |
| 2 | 0x3b67a8 | 0x3b67c3 | 7 |
| 3 | 0x3b67c4 | 0x3b67db | 6 |
| 4 | 0x3b67dc | 0x3b67ef | 5 |
| 5 | 0x3b67f0 | 0x3b67f3 | 1 |
| 6 | 0x3b67f4 | 0x3b6803 | 4 |
| 7 | 0x3b6804 | 0x3b681b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | Bytef * |
| parameter | sourceLen | typedef uLong ulong |
| parameter | dest | Bytef * |
| parameter | destLen | uLongf * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323960, 8) |
| call_arg | callee: (ram, 0x322440, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x3259c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3259c0, 8) |

## Call Graph

```mermaid
flowchart LR
    uncompress["uncompress"]
    inflateInit__callee["inflateInit_"]
    uncompress -->|"call"| inflateInit__callee
    inflate_callee["inflate"]
    uncompress -->|"call"| inflate_callee
    inflateEnd_callee["inflateEnd"]
    uncompress -->|"call"| inflateEnd_callee
    inflateEnd_callee["inflateEnd"]
    uncompress -->|"call"| inflateEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflateInit_` | `—` | `0x323960` | `0x3b67bc` | No | Yes | inflateInit_ |
| `inflate` | `—` | `0x322440` | `0x3b67cc` | No | Yes | inflate |
| `inflateEnd` | `—` | `0x3259c0` | `0x3b67e8` | No | Yes | inflateEnd |
| `inflateEnd` | `—` | `0x3259c0` | `0x3b6808` | No | Yes | inflateEnd |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ab80` | — | — | INDIRECTION | No | Yes |
| `0x8978c8` | — | — | DATA | No | Yes |
