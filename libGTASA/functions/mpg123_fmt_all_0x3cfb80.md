# Function: `mpg123_fmt_all`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cfb80` |
| **Signature** | `int mpg123_fmt_all(mpg123_pars * mp)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x3cfb80` .. `0x3cfc3b` |

## Function Metadata

**Comment:**

format.c:330
DWARF DIE: 1ef54e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cfb80
 * Signature: int mpg123_fmt_all(mpg123_pars * mp)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: mpg123_pars * | mpg123_pars
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* format.c:330
   DWARF DIE: 1ef54e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_fmt_all(mpg123_pars *mp)

{
  long lVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  
                    /* Unresolved local var: size_t enc@[???]
                       Unresolved local var: size_t rate@[???]
                       Unresolved local var: size_t ch@[???] */
  if (mp == (mpg123_pars *)0x0) {
    iVar3 = 0x19;
  }
  else {
    if ((((byte)mp->flags >> 5 & 1) == 0) && (2 < mp->verbose)) {
      fwrite("Note: Enabling all formats.\n",0x1c,1,_stderr);
    }
    lVar4 = 0;
    do {
      pcVar2 = mp->audio_caps[0][0];
      lVar1 = lVar4 + 0xc;
      builtin_strncpy(pcVar2 + lVar4,"\x01\x01\x01\x01\x01\x01",7);
      builtin_strncpy(pcVar2 + lVar4 + 7,"\x01\x01\x01\x01\x01",5);
      lVar4 = lVar1;
    } while (lVar1 != 0x78);
    lVar4 = 0;
    do {
      pcVar2 = mp->audio_caps[1][0];
      lVar1 = lVar4 + 0xc;
      builtin_strncpy(pcVar2 + lVar4,"\x01\x01\x01\x01\x01\x01",7);
      builtin_strncpy(pcVar2 + lVar4 + 7,"\x01\x01\x01\x01\x01",5);
      lVar4 = lVar1;
    } while (lVar1 != 0x78);
    iVar3 = 0;
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cfb90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3cfb90` | **CBRANCH** | `` | `(ram, 0x3cfc08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3cfb94` | **LOAD** | `(unique, 0x100000d0, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3cfb94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3cfb94` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x3cfb98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x3cfb98` | **CBRANCH** | `` | `(ram, 0x3cfba8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3cfb98` | **INT_RIGHT** | `(unique, 0x1000001d, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3cfb98` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001d, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x3cfb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 10 | `0x3cfb9c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3cfba4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 12 | `0x3cfba4` | **CBRANCH** | `` | `(ram, 0x3cfc18, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3cfba8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3cfbac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3cfbb8` | **COPY** | `(unique, 0x100001f8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 16 | `0x3cfbbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001f8, 8), (unique, 0x10000200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3cfbbc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3cfbbc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3cfbbc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3cfbbc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3cfbc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 22 | `0x3cfbc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3cfbc8` | **CALLOTHER** | `(unique, 0x10000198, 8)` | `(const, 0x10000000, 4), (const, 0x7cac9d1b003cfbc8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x3cfbc8` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3cfbc8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100001a0, 8), (unique, 0x10000198,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x3cfbc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3cfbc8` | **CALLOTHER** | `(unique, 0x100001a8, 8)` | `(const, 0x10000000, 4), (const, 0x18584104003cfbc8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3cfbc8` | **INT_ADD** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer addition |
| 29 | `0x3cfbc8` | **PTRADD** | `(unique, 0x100001b8, 8)` | `(unique, 0x100000b0, 8), (unique, 0x100001b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3cfbc8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100001b8, 8), (unique, 0x100001a8,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x3cfbc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3cfbd0` | **CBRANCH** | `` | `(ram, 0x3cfbbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3cfbd0` | **COPY** | `(unique, 0x10000200, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x3cfbd8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3cfbe4` | **COPY** | `(unique, 0x100001e8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 36 | `0x3cfbe8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001e8, 8), (unique, 0x100001f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3cfbe8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3cfbe8` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3cfbe8` | **PTRADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3cfbe8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3cfbe8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3cfbec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 43 | `0x3cfbf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x78, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3cfbf4` | **CALLOTHER** | `(unique, 0x100001c0, 8)` | `(const, 0x10000000, 4), (const, 0x7cac9d1b003cfbf4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x3cfbf4` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3cfbf4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100001c8, 8), (unique, 0x100001c0,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x3cfbf4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3cfbf4` | **CALLOTHER** | `(unique, 0x100001d0, 8)` | `(const, 0x10000000, 4), (const, 0x18584104003cfbf4, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x3cfbf4` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer addition |
| 50 | `0x3cfbf4` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x100000c0, 8), (unique, 0x100001d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3cfbf4` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x100001e0, 8), (unique, 0x100001d0,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x3cfbf4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3cfbfc` | **CBRANCH** | `` | `(ram, 0x3cfbe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3cfbfc` | **COPY** | `(unique, 0x100001f0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x3cfc00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x3cfc04` | **BRANCH** | `` | `(ram, 0x3cfc0c, 1)` | Unconditional jump to target address |
| 57 | `0x3cfc08` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 58 | `0x3cfc0c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3cfc0c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3cfc14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 61 | `0x3cfc14` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 62 | `0x3cfc14` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 63 | `0x3cfc34` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x10000020, 8), (const, 0x1c, 8), (const...` | Direct function call |
| 64 | `0x3cfc34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3cfc34` | **COPY** | `(unique, 0x10000020, 8)` | `(const, 0x81d060, 8)` | Direct copy/assignment of a value |
| 66 | `0x3cfc38` | **BRANCH** | `` | `(ram, 0x3cfba8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 266 | 312 | 46 |
| iVar3 | (register, 0x4000, 4) | ? | — | 311 | 312 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 312 | 313 | 1 |
| pcVar2 | (unique, 0x100000b0, 8) | ? | — | 354 | 409 | 55 |
| pcVar2 | (unique, 0x100000c0, 8) | ? | — | 356 | 418 | 62 |
| lVar4 | (unique, 0x100001e8, 8) | ? | — | 283 | 421 | 138 |
| lVar4 | (unique, 0x100001f0, 8) | ? | — | 283 | 422 | 139 |
| lVar4 | (unique, 0x100001f8, 8) | ? | — | 286 | 423 | 137 |
| lVar4 | (unique, 0x10000200, 8) | ? | — | 286 | 424 | 138 |
| lVar4 | (register, 0x4040, 8) | ? | — | 67 | 408 | 341 |
| lVar4 | (register, 0x4040, 8) | ? | — | 112 | 417 | 305 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 67 | 424 | 357 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 112 | 422 | 310 |
| mp | (register, 0x4000, 8) | ? | — | 17 | 346 | 329 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mp | mpg123_pars * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x3cfc0c | COPY@0x3cfc14 |
| lVar4 | (register, 0x4040, 8) | 0x3cfbbc | INT_ADD@0x3cfbc0, PTRADD@0x3cfbc8, INT_ADD@0x3cfbc8 |
| lVar4 | (register, 0x4040, 8) | 0x3cfbe8 | INT_ADD@0x3cfbec, PTRADD@0x3cfbf4, INT_ADD@0x3cfbf4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 146 | Edges: 145

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cfb80 | — |
| block_1 | BlockNode | B1 | 0x3cfc08 | — |
| block_2 | BlockNode | B2 | 0x3cfb94 | — |
| block_3 | BlockNode | B3 | 0x3cfb9c | — |
| block_4 | BlockNode | B4 | 0x3cfc18 | — |
| block_5 | BlockNode | B5 | 0x3cfba8 | — |
| block_6 | BlockNode | B6 | 0x3cfbbc | — |
| block_7 | BlockNode | B7 | 0x3cfbd4 | — |
| block_8 | BlockNode | B8 | 0x3cfbe8 | — |
| block_9 | BlockNode | B9 | 0x3cfc00 | — |
| block_10 | BlockNode | B10 | 0x3cfc0c | — |
| stmt_0 | StmtNode | assignment | 0x3cfb90 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3cfb90 | 1 |
| expr_3 | ExprNode | None (ram, 0x3cfc08, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3cfb94 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d0, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cfb94 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cfb94 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cfb98 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001e, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3cfb98 | 6 |
| expr_13 | ExprNode | None (ram, 0x3cfba8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cfb98 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cfb98 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x1000001d, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3cfb9c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cfb9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cfba4 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3cfba4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3cfc18, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cfba8 | 13 |
| expr_27 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3cfbac | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cfbb8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cfbbc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cfbbc | 17 |
| expr_35 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cfbbc | 18 |
| expr_37 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cfbbc | 19 |
| expr_39 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cfbbc | 20 |
| expr_41 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cfbc0 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cfbc4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x78, 8) | — | — |
| stmt_46 | StmtNode | call | 0x3cfbc8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000198, 8) (const, 0x10000000, 4), (const, 0x7cac9d1b003cfbc8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3cfbc8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x100000b0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_50 | StmtNode | call | 0x3cfbc8 | 25 |
| expr_51 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100001a0, 8), (unique, 0x10000198, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x3cfbc8 | 26 |
| expr_53 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x195, 4) | — | — |
| stmt_54 | StmtNode | call | 0x3cfbc8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a8, 8) (const, 0x10000000, 4), (const, 0x18584104003cfbc8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cfbc8 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cfbc8 | 29 |
| expr_59 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x100000b0, 8), (unique, 0x100001b0, 8), (co... | — | — |
| stmt_60 | StmtNode | call | 0x3cfbc8 | 30 |
| expr_61 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100001b8, 8), (unique, 0x100001a8, 8)... | — | — |
| stmt_62 | StmtNode | assignment | 0x3cfbc8 | 31 |
| expr_63 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x19a, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3cfbd0 | 32 |
| expr_65 | ExprNode | None (ram, 0x3cfbbc, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cfbd0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000200, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cfbd8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cfbe4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3cfbe8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x100001e8, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cfbe8 | 37 |
| expr_75 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3cfbe8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cfbe8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x7... | — | — |
| stmt_80 | StmtNode | assignment | 0x3cfbe8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cfbe8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3cfbec | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cfbf0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x78, 8) | — | — |
| stmt_88 | StmtNode | call | 0x3cfbf4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c0, 8) (const, 0x10000000, 4), (const, 0x7cac9d1b003cfbf4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cfbf4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x100000c0, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | call | 0x3cfbf4 | 46 |
| expr_93 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100001c8, 8), (unique, 0x100001c0, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x3cfbf4 | 47 |
| expr_95 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x19e, 4) | — | — |
| stmt_96 | StmtNode | call | 0x3cfbf4 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d0, 8) (const, 0x10000000, 4), (const, 0x18584104003cfbf4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cfbf4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3cfbf4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100000c0, 8), (unique, 0x100001d8, 8), (co... | — | — |
| stmt_102 | StmtNode | call | 0x3cfbf4 | 51 |
| expr_103 | ExprNode | None (const, 0x10000004, 4), (unique, 0x100001e0, 8), (unique, 0x100001d0, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x3cfbf4 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1a3, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3cfbfc | 53 |
| expr_107 | ExprNode | None (ram, 0x3cfbe8, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3cfbfc | 54 |
| expr_109 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cfc00 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3cfc04 | 56 |
| expr_113 | ExprNode | None (ram, 0x3cfc0c, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cfc08 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (const, 0x19, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cfc0c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cfc0c | 59 |
| expr_119 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_120 | StmtNode | return | 0x3cfc14 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cfc14 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3cfc14 | 62 |
| expr_125 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3cfc34 | 63 |
| expr_127 | ExprNode | None (ram, 0x32b650, 8), (unique, 0x10000020, 8), (const, 0x1c, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x3cfc34 | 64 |
| expr_129 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xa4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cfc34 | 65 |
| expr_131 | ExprNode | (unique, 0x10000020, 8) (const, 0x81d060, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3cfc38 | 66 |
| expr_133 | ExprNode | None (ram, 0x3cfba8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cfb90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3cfb90 | if ((unique, 0x31600, 1)) goto (ram, 0x3cfc08, 1) |  | (ram, 0x3cfc08, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3cfb94 | (unique, 0x100000d0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d0, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3cfb94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x3cfb94 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000d0, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000d0, 8), (const, 0x0, 4) | inferred |
| 5 | 0x3cfb98 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001e, 1), (const, 0x0, 1) | inferred |
| 6 | 0x3cfb98 | if ((unique, 0x30c00, 1)) goto (ram, 0x3cfba8, 1) |  | (ram, 0x3cfba8, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3cfb98 | (unique, 0x1000001d, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000001d, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 8 | 0x3cfb98 | (unique, 0x1000001e, 1) = int_and((unique, 0x1000001d, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x1000001d, 1), (const, 0x1, 1) | inferred |
| 9 | 0x3cfb9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 10 | 0x3cfb9c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3cfba4 | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x3cfba4 | if ((unique, 0x2200, 1)) goto (ram, 0x3cfc18, 1) |  | (ram, 0x3cfc18, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x3cfba8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 14 | 0x3cfbac | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3cfbb8 | (unique, 0x100001f8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001f8, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x3cfbbc | (register, 0x4040, 8) = phi((unique, 0x100001f8, 8), (unique, 0x10000200, 8)) | (register, 0x4040, 8) | (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | inferred |
| 17 | 0x3cfbbc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 18 | 0x3cfbbc | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x3cfbbc | (unique, 0x10000088, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3cfbbc | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3cfbc0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 22 | 0x3cfbc4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x78, 8) | inferred |
| 23 | 0x3cfbc8 | (unique, 0x10000198, 8) = (const, 0x10000000, 4)((const, 0x7cac9d1b003cfbc8, 8)) | (unique, 0x10000198, 8) | (const, 0x10000000, 4), (const, 0x7cac9d1b003cfbc8, 8) | inferred |
| 24 | 0x3cfbc8 | (unique, 0x100001a0, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100001a0, 8) | (unique, 0x100000b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 25 | 0x3cfbc8 | (const, 0x10000004, 4)((unique, 0x100001a0, 8), (unique, 0x10000198, 8), (const, 0x7, 4)) |  | (const, 0x10000004, 4), (unique, 0x100001a0, 8), (unique, 0x1000019... | inferred |
| 26 | 0x3cfbc8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x195, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x195, 4) | inferred |
| 27 | 0x3cfbc8 | (unique, 0x100001a8, 8) = (const, 0x10000000, 4)((const, 0x18584104003cfbc8, 8)) | (unique, 0x100001a8, 8) | (const, 0x10000000, 4), (const, 0x18584104003cfbc8, 8) | inferred |
| 28 | 0x3cfbc8 | (unique, 0x100001b0, 8) = (register, 0x4040, 8) + (const, 0x7, 8) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 29 | 0x3cfbc8 | (unique, 0x100001b8, 8) = ptradd((unique, 0x100000b0, 8), (unique, 0x100001b0, 8), (const, 0x1, 8)) | (unique, 0x100001b8, 8) | (unique, 0x100000b0, 8), (unique, 0x100001b0, 8), (const, 0x1, 8) | inferred |
| 30 | 0x3cfbc8 | (const, 0x10000004, 4)((unique, 0x100001b8, 8), (unique, 0x100001a8, 8), (const, 0x5, 4)) |  | (const, 0x10000004, 4), (unique, 0x100001b8, 8), (unique, 0x100001a... | inferred |
| 31 | 0x3cfbc8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x19a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x19a, 4) | inferred |
| 32 | 0x3cfbd0 | if ((register, 0x108, 1)) goto (ram, 0x3cfbbc, 1) |  | (ram, 0x3cfbbc, 1), (register, 0x108, 1) | inferred |
| 33 | 0x3cfbd0 | (unique, 0x10000200, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000200, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x3cfbd8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x3cfbe4 | (unique, 0x100001e8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001e8, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x3cfbe8 | (register, 0x4040, 8) = phi((unique, 0x100001e8, 8), (unique, 0x100001f0, 8)) | (register, 0x4040, 8) | (unique, 0x100001e8, 8), (unique, 0x100001f0, 8) | inferred |
| 37 | 0x3cfbe8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 38 | 0x3cfbe8 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x3cfbe8 | (unique, 0x10000098, 8) = ptradd((unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000070, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 40 | 0x3cfbe8 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3cfbe8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3cfbec | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 43 | 0x3cfbf0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x78, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x78, 8) | inferred |
| 44 | 0x3cfbf4 | (unique, 0x100001c0, 8) = (const, 0x10000000, 4)((const, 0x7cac9d1b003cfbf4, 8)) | (unique, 0x100001c0, 8) | (const, 0x10000000, 4), (const, 0x7cac9d1b003cfbf4, 8) | inferred |
| 45 | 0x3cfbf4 | (unique, 0x100001c8, 8) = ptradd((unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100001c8, 8) | (unique, 0x100000c0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3cfbf4 | (const, 0x10000004, 4)((unique, 0x100001c8, 8), (unique, 0x100001c0, 8), (const, 0x7, 4)) |  | (const, 0x10000004, 4), (unique, 0x100001c8, 8), (unique, 0x100001c... | inferred |
| 47 | 0x3cfbf4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x19e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x19e, 4) | inferred |
| 48 | 0x3cfbf4 | (unique, 0x100001d0, 8) = (const, 0x10000000, 4)((const, 0x18584104003cfbf4, 8)) | (unique, 0x100001d0, 8) | (const, 0x10000000, 4), (const, 0x18584104003cfbf4, 8) | inferred |
| 49 | 0x3cfbf4 | (unique, 0x100001d8, 8) = (register, 0x4040, 8) + (const, 0x7, 8) | (unique, 0x100001d8, 8) | (register, 0x4040, 8), (const, 0x7, 8) | exact |
| 50 | 0x3cfbf4 | (unique, 0x100001e0, 8) = ptradd((unique, 0x100000c0, 8), (unique, 0x100001d8, 8), (const, 0x1, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100000c0, 8), (unique, 0x100001d8, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3cfbf4 | (const, 0x10000004, 4)((unique, 0x100001e0, 8), (unique, 0x100001d0, 8), (const, 0x5, 4)) |  | (const, 0x10000004, 4), (unique, 0x100001e0, 8), (unique, 0x100001d... | inferred |
| 52 | 0x3cfbf4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1a3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1a3, 4) | inferred |
| 53 | 0x3cfbfc | if ((register, 0x108, 1)) goto (ram, 0x3cfbe8, 1) |  | (ram, 0x3cfbe8, 1), (register, 0x108, 1) | inferred |
| 54 | 0x3cfbfc | (unique, 0x100001f0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f0, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x3cfc00 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x3cfc04 | branch((ram, 0x3cfc0c, 1)) |  | (ram, 0x3cfc0c, 1) | inferred |
| 57 | 0x3cfc08 | (register, 0x4000, 4) = copy((const, 0x19, 4)) | (register, 0x4000, 4) | (const, 0x19, 4) | inferred |
| 58 | 0x3cfc0c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 59 | 0x3cfc0c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 60 | 0x3cfc14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 61 | 0x3cfc14 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 62 | 0x3cfc14 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 63 | 0x3cfc34 | (ram, 0x32b650, 8)((unique, 0x10000020, 8), (const, 0x1c, 8), (const, 0x1, 8), (ram, 0xe3e340, 8)) |  | (ram, 0x32b650, 8), (unique, 0x10000020, 8), (const, 0x1c, 8), (con... | inferred |
| 64 | 0x3cfc34 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xa4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xa4, 4) | inferred |
| 65 | 0x3cfc34 | (unique, 0x10000020, 8) = copy((const, 0x81d060, 8)) | (unique, 0x10000020, 8) | (const, 0x81d060, 8) | inferred |
| 66 | 0x3cfc38 | branch((ram, 0x3cfba8, 1)) |  | (ram, 0x3cfba8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfb80\n0x3cfb90"]
    BB1["Block 1\n0x3cfc08\n0x3cfc08"]
    BB2["Block 2\n0x3cfb94\n0x3cfb98"]
    BB3["Block 3\n0x3cfb9c\n0x3cfba4"]
    BB4["Block 4\n0x3cfc18\n0x3cfc38"]
    BB5["Block 5\n0x3cfba8\n0x3cfbb8"]
    BB6["Block 6\n0x3cfbbc\n0x3cfbd0"]
    BB7["Block 7\n0x3cfbd4\n0x3cfbe4"]
    BB8["Block 8\n0x3cfbe8\n0x3cfbfc"]
    BB9["Block 9\n0x3cfc00\n0x3cfc04"]
    BB10["Block 10\n0x3cfc0c\n0x3cfc14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cfb80 | 0x3cfb90 | 0 | 2 |
| 1 | 0x3cfc08 | 0x3cfc08 | 1 | 1 |
| 2 | 0x3cfb94 | 0x3cfb98 | 1 | 2 |
| 3 | 0x3cfb9c | 0x3cfba4 | 1 | 2 |
| 4 | 0x3cfc18 | 0x3cfc38 | 1 | 1 |
| 5 | 0x3cfba8 | 0x3cfbb8 | 3 | 1 |
| 6 | 0x3cfbbc | 0x3cfbd0 | 2 | 2 |
| 7 | 0x3cfbd4 | 0x3cfbe4 | 1 | 1 |
| 8 | 0x3cfbe8 | 0x3cfbfc | 2 | 2 |
| 9 | 0x3cfc00 | 0x3cfc04 | 1 | 1 |
| 10 | 0x3cfc0c | 0x3cfc14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3cfb80\n0x3cfb93"]
    BB1["Block 1\n0x3cfb94\n0x3cfb9b"]
    BB2["Block 2\n0x3cfb9c\n0x3cfba7"]
    BB3["Block 3\n0x3cfba8\n0x3cfbbb"]
    BB4["Block 4\n0x3cfbbc\n0x3cfbd3"]
    BB5["Block 5\n0x3cfbd4\n0x3cfbe7"]
    BB6["Block 6\n0x3cfbe8\n0x3cfbff"]
    BB7["Block 7\n0x3cfc00\n0x3cfc07"]
    BB8["Block 8\n0x3cfc08\n0x3cfc0b"]
    BB9["Block 9\n0x3cfc0c\n0x3cfc17"]
    BB10["Block 10\n0x3cfc18\n0x3cfc3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cfb80 | 0x3cfb93 | 5 |
| 1 | 0x3cfb94 | 0x3cfb9b | 2 |
| 2 | 0x3cfb9c | 0x3cfba7 | 3 |
| 3 | 0x3cfba8 | 0x3cfbbb | 5 |
| 4 | 0x3cfbbc | 0x3cfbd3 | 6 |
| 5 | 0x3cfbd4 | 0x3cfbe7 | 5 |
| 6 | 0x3cfbe8 | 0x3cfbff | 6 |
| 7 | 0x3cfc00 | 0x3cfc07 | 2 |
| 8 | 0x3cfc08 | 0x3cfc0b | 1 |
| 9 | 0x3cfc0c | 0x3cfc17 | 3 |
| 10 | 0x3cfc18 | 0x3cfc3b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mp | mpg123_pars * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b650, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_fmt_all["mpg123_fmt_all"]
    mpg123_new_pars_caller["mpg123_new_pars"]
    mpg123_new_pars_caller --> mpg123_fmt_all
    INT123_frame_init_par_caller["INT123_frame_init_par"]
    INT123_frame_init_par_caller --> mpg123_fmt_all
    mpg123_format_all_caller["mpg123_format_all"]
    mpg123_format_all_caller --> mpg123_fmt_all
    None_callee[""]
    mpg123_fmt_all -->|"call"| None_callee
    None_callee[""]
    mpg123_fmt_all -->|"call"| None_callee
    None_callee[""]
    mpg123_fmt_all -->|"call"| None_callee
    None_callee[""]
    mpg123_fmt_all -->|"call"| None_callee
    None_callee[""]
    mpg123_fmt_all -->|"call"| None_callee
    None_callee[""]
    mpg123_fmt_all -->|"call"| None_callee
    None_callee[""]
    mpg123_fmt_all -->|"call"| None_callee
    None_callee[""]
    mpg123_fmt_all -->|"call"| None_callee
    fwrite_callee["fwrite"]
    mpg123_fmt_all -->|"call"| fwrite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_new_pars` | `—` | `0x3d0d80` |
| `INT123_frame_init_par` | `—` | `0x3d08d0` |
| `mpg123_format_all` | `—` | `0x3cfb44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3cfbc8` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x3cfbc8` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3cfbc8` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x3cfbc8` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3cfbf4` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x3cfbf4` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3cfbf4` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x3cfbf4` | No | No |  |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3cfc34` | No | Yes | fwrite |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b8e8` | — | — | INDIRECTION | No | Yes |
| `0x89ad78` | — | — | DATA | No | Yes |
| `0x3cfb60` | mpg123_format_all | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d0a9c` | INT123_frame_init_par | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3d0dd0` | mpg123_new_pars | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_fmt_all | — | WRITE | Yes | Yes |
