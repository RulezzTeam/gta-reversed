# Function: `INT123_frame_cpu_opt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3db7d8` |
| **Signature** | `int INT123_frame_cpu_opt(mpg123_handle * fr, char * cpu)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3db7d8` .. `0x3db8fb` |

## Function Metadata

**Comment:**

optimize.c:441
DWARF DIE: 1f3df3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3db7d8
 * Signature: int INT123_frame_cpu_opt(mpg123_handle * fr, char * cpu)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_dectype @ 0x3dba20 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: optdec | optdec
 * TYPE: char * | char
 * TYPE: typedef func_synth _func_int_double_ptr_int_mpg123_handle_ptr_int * | typedef func_synth _func_int_double_ptr_int_mpg123_handle_ptr_int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* optimize.c:441
   DWARF DIE: 1f3df3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_frame_cpu_opt(mpg123_handle *fr,char *cpu)

{
  optdec param3;
  func_synth p_Var1;
  
                    /* Unresolved local var: int auto_choose@[???]
                       Unresolved local var: int done@[???]
                       Unresolved local var: optdec want_dec@[???]
                       Unresolved local var: char * chosen@[???] */
  param3 = INT123_dectype(cpu);
  memcpy(&fr->synths,&synth_base,0x200);
  if ((param3 < generic_dither) || (((byte)(fr->p).flags >> 5 & 1) != 0)) {
    (fr->cpu_opts).type = generic;
    (fr->cpu_opts).class = normal;
  }
  else {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/optimize.c:%i] error: you wanted decoder type %i, I only have %i\n"
            ,0x1cc,param3,1);
    p_Var1 = (fr->synths).plain[0][0];
    (fr->cpu_opts).type = generic;
    (fr->cpu_opts).class = normal;
    if (p_Var1 != INT123_synth_1to1) {
      (fr->synths).plain[0][1] = INT123_synth_1to1_8bit_wrap;
      (fr->synths).mono[0][1] = INT123_synth_1to1_8bit_wrap_mono;
      (fr->synths).mono2stereo[0][1] = INT123_synth_1to1_8bit_wrap_m2s;
    }
  }
  if ((((byte)(fr->p).flags >> 5 & 1) == 0) && ((fr->p).verbose != 0)) {
    fprintf(_stderr,"Decoder: %s\n","generic");
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3db7f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dba20, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3db7f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3db7f8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3db810` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x1000006b, 8), (c...` | Direct function call |
| 4 | `0x3db810` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3db810` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0x922508, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3db814` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 7 | `0x3db818` | **CBRANCH** | `` | `(ram, 0x3db828, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3db820` | **LOAD** | `(unique, 0x10000183, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3db820` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3db820` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3db820` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000183, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x3db824` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x3db824` | **CBRANCH** | `` | `(ram, 0x3db860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3db824` | **INT_RIGHT** | `(unique, 0x1000002c, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x3db824` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x1000002c, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x3db830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x1, 4)` | Store value to memory address |
| 17 | `0x3db830` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3db830` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3db830` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3db830` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3db830` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3db830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x1, 4)` | Store value to memory address |
| 23 | `0x3db834` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3db838` | **LOAD** | `(unique, 0x100001ab, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x3db838` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3db838` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3db838` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100001ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x3db83c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x3db83c` | **CBRANCH** | `` | `(ram, 0x3db84c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3db83c` | **INT_RIGHT** | `(unique, 0x1000002e, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x3db83c` | **INT_AND** | `(unique, 0x1000002f, 1)` | `(unique, 0x1000002e, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0x3db844` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 33 | `0x3db844` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3db844` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3db848` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3db848` | **CBRANCH** | `` | `(ram, 0x3db8d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3db84c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3db85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x3db85c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x3db85c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 41 | `0x3db880` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000053, 8), (con...` | Direct function call |
| 42 | `0x3db880` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3db880` | **COPY** | `(unique, 0x10000053, 8)` | `(const, 0x81e052, 8)` | Direct copy/assignment of a value |
| 44 | `0x3db888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 45 | `0x3db888` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3db888` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3db898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x1, 4)` | Store value to memory address |
| 48 | `0x3db898` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3db898` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3db898` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3db898` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3db898` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3db898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x1, 4)` | Store value to memory address |
| 54 | `0x3db89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000004b, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3db89c` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0x3e2c0c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3db8a0` | **CBRANCH** | `` | `(ram, 0x3db834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3db8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000033, 8)` | Store value to memory address |
| 58 | `0x3db8c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3db8c8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0x3e1a50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3db8c8` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3db8c8` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3db8c8` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3db8c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3db8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000003b, 8)` | Store value to memory address |
| 65 | `0x3db8cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3db8cc` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x3e1b18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3db8cc` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3db8cc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100000d3, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3db8cc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3db8cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3db8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000043, 8)` | Store value to memory address |
| 72 | `0x3db8d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3db8d0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0x3e1bc4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3db8d0` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3db8d0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x100000e3, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3db8d0` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3db8d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000015b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x3db8d4` | **BRANCH** | `` | `(ram, 0x3db834, 1)` | Unconditional jump to target address |
| 79 | `0x3db8f4` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000063, 8), (uni...` | Direct function call |
| 80 | `0x3db8f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3db8f4` | **COPY** | `(unique, 0x1000005b, 8)` | `(const, 0x81e0ce, 8)` | Direct copy/assignment of a value |
| 82 | `0x3db8f4` | **COPY** | `(unique, 0x10000063, 8)` | `(const, 0x81e0d6, 8)` | Direct copy/assignment of a value |
| 83 | `0x3db8f8` | **BRANCH** | `` | `(ram, 0x3db84c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 461 | 504 | 43 |
| param3 | (register, 0x4000, 4) | ? | — | 25 | 159 | 134 |
| cpu | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| p_Var1 | (register, 0x4040, 8) | ? | — | 162 | 177 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| cpu | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| param3 | optdec | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3db7d8 | — |
| block_1 | BlockNode | B1 | 0x3db81c | — |
| block_2 | BlockNode | B2 | 0x3db860 | — |
| block_3 | BlockNode | B3 | 0x3db8a4 | — |
| block_4 | BlockNode | B4 | 0x3db828 | — |
| block_5 | BlockNode | B5 | 0x3db834 | — |
| block_6 | BlockNode | B6 | 0x3db840 | — |
| block_7 | BlockNode | B7 | 0x3db8d8 | — |
| block_8 | BlockNode | B8 | 0x3db84c | — |
| stmt_0 | StmtNode | call | 0x3db7f0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3dba20, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3db7f0 | 1 |
| expr_3 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3db7f8 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3db810 | 3 |
| expr_7 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x1000006b, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x3db810 | 4 |
| expr_9 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3db810 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0x922508, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3db814 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3db818 | 7 |
| expr_15 | ExprNode | None (ram, 0x3db828, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3db820 | 8 |
| expr_17 | ExprNode | (unique, 0x10000183, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3db820 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3db820 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3db820 | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (unique, 0x10000183, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3db824 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3db824 | 13 |
| expr_27 | ExprNode | None (ram, 0x3db860, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3db824 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3db824 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x1000002c, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3db830 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3db830 | 17 |
| expr_35 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3db830 | 18 |
| expr_37 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3db830 | 19 |
| expr_39 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3db830 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3db830 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3db830 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3db834 | 23 |
| expr_47 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3db838 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ab, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3db838 | 25 |
| expr_51 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3db838 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3db838 | 27 |
| expr_55 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100001ab, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3db83c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002f, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3db83c | 29 |
| expr_59 | ExprNode | None (ram, 0x3db84c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3db83c | 30 |
| expr_61 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3db83c | 31 |
| expr_63 | ExprNode | (unique, 0x1000002f, 1) (unique, 0x1000002e, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | load | 0x3db844 | 32 |
| expr_65 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3db844 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3db844 | 34 |
| expr_69 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3db848 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3db848 | 36 |
| expr_73 | ExprNode | None (ram, 0x3db8d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3db84c | 37 |
| expr_75 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_76 | StmtNode | return | 0x3db85c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3db85c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3db85c | 40 |
| expr_81 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_82 | StmtNode | call | 0x3db880 | 41 |
| expr_83 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000053, 8), (const,... | — | — |
| stmt_84 | StmtNode | assignment | 0x3db880 | 42 |
| expr_85 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x9f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3db880 | 43 |
| expr_87 | ExprNode | (unique, 0x10000053, 8) (const, 0x81e052, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3db888 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3db888 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3db888 | 46 |
| expr_93 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x3db898 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3db898 | 48 |
| expr_97 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xac, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3db898 | 49 |
| expr_99 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3db898 | 50 |
| expr_101 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3db898 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3db898 | 52 |
| expr_105 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3db898 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3db89c | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3db89c | 55 |
| expr_111 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0x3e2c0c, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3db8a0 | 56 |
| expr_113 | ExprNode | None (ram, 0x3db834, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3db8c8 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000033, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3db8c8 | 58 |
| expr_117 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3db8c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0x3e1a50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3db8c8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3db8c8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000c3, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3db8c8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3db8c8 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3db8cc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3db8cc | 65 |
| expr_131 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xce, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3db8cc | 66 |
| expr_133 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x3e1b18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3db8cc | 67 |
| expr_135 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3db8cc | 68 |
| expr_137 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100000d3, 8), (const, 0x180, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3db8cc | 69 |
| expr_139 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3db8cc | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3db8d0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000043, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3db8d0 | 72 |
| expr_145 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xd4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3db8d0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0x3e1bc4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3db8d0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3db8d0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x100000e3, 8), (const, 0x100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3db8d0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3db8d0 | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000015b, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x3db8d4 | 78 |
| expr_157 | ExprNode | None (ram, 0x3db834, 1) | — | — |
| stmt_158 | StmtNode | call | 0x3db8f4 | 79 |
| expr_159 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000063, 8), (unique... | — | — |
| stmt_160 | StmtNode | assignment | 0x3db8f4 | 80 |
| expr_161 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x8c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3db8f4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000005b, 8) (const, 0x81e0ce, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3db8f4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000063, 8) (const, 0x81e0d6, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3db8f8 | 83 |
| expr_167 | ExprNode | None (ram, 0x3db84c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3db7f0 | (register, 0x4000, 4) = (ram, 0x3dba20, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3dba20, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3db7f0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x19, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x19, 4) | inferred |
| 2 | 0x3db7f8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 3 | 0x3db810 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x1000006b, 8), (const, 0x200, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x1000006b, 8), ... | inferred |
| 4 | 0x3db810 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2e, 4) | inferred |
| 5 | 0x3db810 | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0x922508, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0x922508, 8) | inferred |
| 6 | 0x3db814 | (register, 0x105, 1) = int_less((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 7 | 0x3db818 | if ((register, 0x105, 1)) goto (ram, 0x3db828, 1) |  | (ram, 0x3db828, 1), (register, 0x105, 1) | inferred |
| 8 | 0x3db820 | (unique, 0x10000183, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000183, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3db820 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 10 | 0x3db820 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3db820 | (unique, 0x4a300, 1) = subpiece((unique, 0x10000183, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000183, 8), (const, 0x0, 4) | inferred |
| 12 | 0x3db824 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 13 | 0x3db824 | if ((unique, 0x30c00, 1)) goto (ram, 0x3db860, 1) |  | (ram, 0x3db860, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3db824 | (unique, 0x1000002c, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x1000002c, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 15 | 0x3db824 | (unique, 0x1000002d, 1) = int_and((unique, 0x1000002c, 1), (const, 0x1, 1)) | (unique, 0x1000002d, 1) | (unique, 0x1000002c, 1), (const, 0x1, 1) | inferred |
| 16 | 0x3db830 | *((unique, 0x10000193, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x1, 4) | exact |
| 17 | 0x3db830 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4e, 4) | inferred |
| 18 | 0x3db830 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 19 | 0x3db830 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3db830 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 21 | 0x3db830 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 22 | 0x3db830 | *((unique, 0x100001a3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x1, 4) | exact |
| 23 | 0x3db834 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 24 | 0x3db838 | (unique, 0x100001ab, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ab, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x3db838 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 26 | 0x3db838 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3db838 | (unique, 0x4a300, 1) = subpiece((unique, 0x100001ab, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100001ab, 8), (const, 0x0, 4) | inferred |
| 28 | 0x3db83c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002f, 1), (const, 0x0, 1) | inferred |
| 29 | 0x3db83c | if ((unique, 0x30c00, 1)) goto (ram, 0x3db84c, 1) |  | (ram, 0x3db84c, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x3db83c | (unique, 0x1000002e, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x1000002e, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 31 | 0x3db83c | (unique, 0x1000002f, 1) = int_and((unique, 0x1000002e, 1), (const, 0x1, 1)) | (unique, 0x1000002f, 1) | (unique, 0x1000002e, 1), (const, 0x1, 1) | inferred |
| 32 | 0x3db844 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 33 | 0x3db844 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 34 | 0x3db844 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3db848 | (unique, 0x31300, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3db848 | if ((unique, 0x31300, 1)) goto (ram, 0x3db8d8, 1) |  | (ram, 0x3db8d8, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x3db84c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 38 | 0x3db85c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x3db85c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x3db85c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 41 | 0x3db880 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000053, 8), (const, 0x1cc, 4), (register, 0x4000, 4), (const, 0x1, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000053, 8), (c... | inferred |
| 42 | 0x3db880 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x9f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x9f, 4) | inferred |
| 43 | 0x3db880 | (unique, 0x10000053, 8) = copy((const, 0x81e052, 8)) | (unique, 0x10000053, 8) | (const, 0x81e052, 8) | inferred |
| 44 | 0x3db888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 45 | 0x3db888 | (unique, 0x100000b3, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3db888 | (unique, 0x10000103, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 47 | 0x3db898 | *((unique, 0x100001bb, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bb, 8), (const, 0x1, 4) | exact |
| 48 | 0x3db898 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xac, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xac, 4) | inferred |
| 49 | 0x3db898 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 50 | 0x3db898 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3db898 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 52 | 0x3db898 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x4, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x4, 8) | inferred |
| 53 | 0x3db898 | *((unique, 0x100001cb, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001cb, 8), (const, 0x1, 4) | exact |
| 54 | 0x3db89c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000004b, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000004b, 8) | inferred |
| 55 | 0x3db89c | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0x3e2c0c, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0x3e2c0c, 8) | inferred |
| 56 | 0x3db8a0 | if ((register, 0x108, 1)) goto (ram, 0x3db834, 1) |  | (ram, 0x3db834, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3db8c8 | *((unique, 0xe300, 8)) = (unique, 0x10000033, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000033, 8) | exact |
| 58 | 0x3db8c8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc8, 4) | inferred |
| 59 | 0x3db8c8 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0x3e1a50, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0x3e1a50, 8) | inferred |
| 60 | 0x3db8c8 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 61 | 0x3db8c8 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000c3, 8), (const, 0x0, 8) | inferred |
| 62 | 0x3db8c8 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 63 | 0x3db8c8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x3db8cc | *((unique, 0xe300, 8)) = (unique, 0x1000003b, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000003b, 8) | exact |
| 65 | 0x3db8cc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xce, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xce, 4) | inferred |
| 66 | 0x3db8cc | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x3e1b18, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x3e1b18, 8) | inferred |
| 67 | 0x3db8cc | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 68 | 0x3db8cc | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x180, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100000d3, 8), (const, 0x180, 8) | inferred |
| 69 | 0x3db8cc | (unique, 0x1000014b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3db8cc | (unique, 0xe300, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x3db8d0 | *((unique, 0xe300, 8)) = (unique, 0x10000043, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000043, 8) | exact |
| 72 | 0x3db8d0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xd4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xd4, 4) | inferred |
| 73 | 0x3db8d0 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0x3e1bc4, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0x3e1bc4, 8) | inferred |
| 74 | 0x3db8d0 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 75 | 0x3db8d0 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x100, 8)) | (unique, 0x1000012b, 8) | (unique, 0x100000e3, 8), (const, 0x100, 8) | inferred |
| 76 | 0x3db8d0 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 77 | 0x3db8d0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000015b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x3db8d4 | branch((ram, 0x3db834, 1)) |  | (ram, 0x3db834, 1) | inferred |
| 79 | 0x3db8f4 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000063, 8), (unique, 0x1000005b, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000063, 8), (u... | inferred |
| 80 | 0x3db8f4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x8c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x8c, 4) | inferred |
| 81 | 0x3db8f4 | (unique, 0x1000005b, 8) = copy((const, 0x81e0ce, 8)) | (unique, 0x1000005b, 8) | (const, 0x81e0ce, 8) | inferred |
| 82 | 0x3db8f4 | (unique, 0x10000063, 8) = copy((const, 0x81e0d6, 8)) | (unique, 0x10000063, 8) | (const, 0x81e0d6, 8) | inferred |
| 83 | 0x3db8f8 | branch((ram, 0x3db84c, 1)) |  | (ram, 0x3db84c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3db7d8\n0x3db818"]
    BB1["Block 1\n0x3db81c\n0x3db824"]
    BB2["Block 2\n0x3db860\n0x3db8a0"]
    BB3["Block 3\n0x3db8a4\n0x3db8d4"]
    BB4["Block 4\n0x3db828\n0x3db830"]
    BB5["Block 5\n0x3db834\n0x3db83c"]
    BB6["Block 6\n0x3db840\n0x3db848"]
    BB7["Block 7\n0x3db8d8\n0x3db8f8"]
    BB8["Block 8\n0x3db84c\n0x3db85c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3db7d8 | 0x3db818 | 0 | 2 |
| 1 | 0x3db81c | 0x3db824 | 1 | 2 |
| 2 | 0x3db860 | 0x3db8a0 | 1 | 2 |
| 3 | 0x3db8a4 | 0x3db8d4 | 1 | 1 |
| 4 | 0x3db828 | 0x3db830 | 2 | 1 |
| 5 | 0x3db834 | 0x3db83c | 3 | 2 |
| 6 | 0x3db840 | 0x3db848 | 1 | 2 |
| 7 | 0x3db8d8 | 0x3db8f8 | 1 | 1 |
| 8 | 0x3db84c | 0x3db85c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3db7d8\n0x3db81b"]
    BB1["Block 1\n0x3db81c\n0x3db827"]
    BB2["Block 2\n0x3db828\n0x3db833"]
    BB3["Block 3\n0x3db834\n0x3db83f"]
    BB4["Block 4\n0x3db840\n0x3db84b"]
    BB5["Block 5\n0x3db84c\n0x3db85f"]
    BB6["Block 6\n0x3db860\n0x3db87f"]
    BB7["Block 7\n0x3db880\n0x3db8a3"]
    BB8["Block 8\n0x3db8a4\n0x3db8d7"]
    BB9["Block 9\n0x3db8d8\n0x3db8f3"]
    BB10["Block 10\n0x3db8f4\n0x3db8fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3db7d8 | 0x3db81b | 17 |
| 1 | 0x3db81c | 0x3db827 | 3 |
| 2 | 0x3db828 | 0x3db833 | 3 |
| 3 | 0x3db834 | 0x3db83f | 3 |
| 4 | 0x3db840 | 0x3db84b | 3 |
| 5 | 0x3db84c | 0x3db85f | 5 |
| 6 | 0x3db860 | 0x3db87f | 8 |
| 7 | 0x3db880 | 0x3db8a3 | 9 |
| 8 | 0x3db8a4 | 0x3db8d7 | 13 |
| 9 | 0x3db8d8 | 0x3db8f3 | 7 |
| 10 | 0x3db8f4 | 0x3db8fb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | cpu | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3dba20, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| global_write | addr: (unique, 0x100001bb, 8) |
| global_write | addr: (unique, 0x100001cb, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_cpu_opt["INT123_frame_cpu_opt"]
    mpg123_parnew_caller["mpg123_parnew"]
    mpg123_parnew_caller --> INT123_frame_cpu_opt
    mpg123_decoder_caller["mpg123_decoder"]
    mpg123_decoder_caller --> INT123_frame_cpu_opt
    INT123_dectype_callee["INT123_dectype"]
    INT123_frame_cpu_opt -->|"call"| INT123_dectype_callee
    memcpy_callee["memcpy"]
    INT123_frame_cpu_opt -->|"call"| memcpy_callee
    fprintf_callee["fprintf"]
    INT123_frame_cpu_opt -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    INT123_frame_cpu_opt -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_parnew` | `—` | `0x3db680` |
| `mpg123_decoder` | `—` | `0x3db8fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_dectype` | `—` | `0x3dba20` | `0x3db7f0` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3db810` | No | Yes | memcpy |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3db880` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3db8f4` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bb78` | — | — | INDIRECTION | No | Yes |
| `0x89b7d8` | — | — | DATA | No | Yes |
| `0x3db6dc` | mpg123_parnew | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3db978` | mpg123_decoder | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_frame_cpu_opt | — | WRITE | Yes | Yes |
