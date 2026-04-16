# Function: `INT123_synth_ntom_8bit_mono`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e5bd8` |
| **Signature** | `int INT123_synth_ntom_8bit_mono(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x3e5bd8` .. `0x3e5ca7` |

## Function Metadata

**Comment:**

synth_ntom.h:20
DWARF DIE: 1f7fe0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e5bd8
 * Signature: int INT123_synth_ntom_8bit_mono(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: INT123_synth_ntom_8bit @ 0x3e5ca8 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: size_t * | size_t
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* synth_ntom.h:20
   DWARF DIE: 1f7fe0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_8bit_mono(double *bandPtr,mpg123_handle *fr)

{
  size_t *psVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  uchar *puVar5;
  ulong uVar6;
  size_t sVar7;
  uchar *puVar8;
  uchar auStack_258 [512];
  long local_58;
  
                    /* Unresolved local var: uchar[512] samples_tmp@[DW_OP_breg31(sp): +8]
                       Unresolved local var: size_t pnt@[???]
                       Unresolved local var: uchar * samples@[???]
                       Unresolved local var: uchar * tmp1@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: size_t i@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  psVar1 = &(fr->buffer).fill;
  sVar7 = *psVar1;
  puVar8 = (fr->buffer).data;
  (fr->buffer).data = auStack_258;
  *psVar1 = 0;
  iVar3 = INT123_synth_ntom_8bit(bandPtr,0,fr,1);
  (fr->buffer).data = puVar8;
  uVar6 = 0;
  if (1 < *psVar1) {
    uVar4 = 0;
    puVar5 = auStack_258;
    do {
      puVar8[uVar4 + sVar7] = *puVar5;
      uVar4 = uVar4 + 1;
      uVar6 = *psVar1 >> 1;
      puVar5 = puVar5 + 2;
    } while (uVar4 < uVar6);
  }
  *psVar1 = uVar6 + sVar7;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e5bf4` | **CALLOTHER** | `(unique, 0x10000012, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3e5bf8` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3e5bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3e5bf8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 4 | `0x3e5c08` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e5c08` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000002c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e5c10` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 7 | `0x3e5c14` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 8 | `0x3e5c14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3e5c14` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3e5c18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3e5c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 12 | `0x3e5c28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e5c28` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3e5c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x3e5c30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e5ca8, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 16 | `0x3e5c30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3e5c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 18 | `0x3e5c34` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e5c34` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3e5c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 21 | `0x3e5c3c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x3e5c40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 23 | `0x3e5c44` | **CBRANCH** | `` | `(ram, 0x3e5c70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3e5c48` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3e5c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffda8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3e5c50` | **COPY** | `(unique, 0x1000008c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x3e5c54` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3e5c54` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 29 | `0x3e5c54` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3e5c54` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000008c, 8), (unique, 0x10000094, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3e5c58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (unique, 0x10000084, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3e5c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 33 | `0x3e5c58` | **INT_ADD** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer addition |
| 34 | `0x3e5c5c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x3e5c60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x3e5c64` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 37 | `0x3e5c68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 38 | `0x3e5c6c` | **CBRANCH** | `` | `(ram, 0x3e5c54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3e5c6c` | **COPY** | `(unique, 0x10000094, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 40 | `0x3e5c70` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x40b0, 8)` | Integer addition |
| 41 | `0x3e5c70` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3e5c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 43 | `0x3e5c78` | **INT_ADD** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000012, 8), (const, 0x28, 8)` | Integer addition |
| 44 | `0x3e5c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3e5c78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 46 | `0x3e5c80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer equality comparison (==) |
| 47 | `0x3e5c84` | **CBRANCH** | `` | `(ram, 0x3e5ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3e5ca0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x3e5ca0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 50 | `0x3e5ca4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 51 | `0x3e5ca4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x3e5ca4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar8 | (register, 0x40b8, 8) | ? | — | 57 | 124 | 67 |
| sVar7 | (register, 0x40b0, 8) | ? | — | 52 | 355 | 303 |
| uVar6 | (register, 0x4058, 8) | ? | — | 150 | 304 | 154 |
| uVar6 | (register, 0x4058, 8) | ? | — | 88 | 304 | 216 |
| uVar6 | (register, 0x4058, 8) | ? | — | 135 | 304 | 169 |
| puVar5 | (unique, 0x1000008c, 8) | ? | — | 297 | 356 | 59 |
| puVar5 | (unique, 0x10000094, 8) | ? | — | 297 | 357 | 60 |
| puVar5 | (register, 0x4048, 8) | ? | — | 117 | 297 | 180 |
| local_58 | (register, 0x4040, 8) | ? | — | 37 | 312 | 275 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 164 | 313 | 149 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 313 | 313 | 0 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 131 | 293 | 162 |
| uVar4 | (register, 0x4040, 8) | ? | — | 131 | 355 | 224 |
| uVar4 | (register, 0x4040, 8) | ? | — | 101 | 293 | 192 |
| iVar3 | (register, 0x4000, 4) | ? | — | 79 | 276 | 197 |
| lVar2 | (unique, 0x10000012, 8) | ? | — | 36 | 216 | 180 |
| bandPtr | (register, 0x4000, 8) | ? | — | 79 | 79 | 0 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 52 | 354 | 302 |
| fr | (register, 0x4008, 8) | ? | — | 79 | 351 | 272 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4058, 8) | 0x3e5c70 | INT_ADD@0x3e5c70 |
| puVar5 | (register, 0x4048, 8) | 0x3e5c54 | PTRADD@0x3e5c54, LOAD@0x3e5c54 |
| uVar4 | (register, 0x4040, 8) | 0x3e5c54 | INT_ADD@0x3e5c58, INT_ADD@0x3e5c60 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 51

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e5bd8 | — |
| block_1 | BlockNode | B1 | 0x3e5c48 | — |
| block_2 | BlockNode | B2 | 0x3e5c54 | — |
| block_3 | BlockNode | B3 | 0x3e5c70 | — |
| block_4 | BlockNode | B4 | 0x3e5ca4 | — |
| block_5 | BlockNode | B5 | 0x3e5c88 | — |
| stmt_0 | StmtNode | call | 0x3e5bf4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e5bf8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e5bf8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e5bf8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e5c08 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e5c08 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002c, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3e5c10 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3e5c14 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e5c14 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e5c14 | 9 |
| expr_19 | ExprNode | (unique, 0x10000044, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e5c18 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3e5c28 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e5c28 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e5c28 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3e5c2c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3e5c30 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x3e5ca8, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_32 | StmtNode | assignment | 0x3e5c30 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | store | 0x3e5c34 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e5c34 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e5c34 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3e5c38 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e5c3c | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e5c40 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3e5c44 | 23 |
| expr_47 | ExprNode | None (ram, 0x3e5c70, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e5c48 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e5c4c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e5c50 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e5c54 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3e5c54 | 28 |
| expr_57 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e5c54 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e5c54 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e5c58 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (unique, 0x10000084, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | store | 0x3e5c58 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e5c58 | 33 |
| expr_67 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3e5c5c | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e5c60 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e5c64 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e5c68 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3e5c6c | 38 |
| expr_77 | ExprNode | None (ram, 0x3e5c54, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e5c6c | 39 |
| expr_79 | ExprNode | (unique, 0x10000094, 8) (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e5c70 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e5c70 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3e5c74 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e5c78 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000012, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3e5c78 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e5c78 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e5c80 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3e5c84 | 47 |
| expr_95 | ExprNode | None (ram, 0x3e5ca4, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | return | 0x3e5ca0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e5ca0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3e5ca4 | 50 |
| expr_101 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_102 | StmtNode | return | 0x3e5ca4 | 51 |
| expr_103 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e5ca4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xd0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e5bf4 | (unique, 0x10000012, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000012, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3e5bf8 | (unique, 0x1000009c, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 2 | 0x3e5bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3e5bf8 | (unique, 0xc200, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009c, 8) | inferred |
| 4 | 0x3e5c08 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 5 | 0x3e5c08 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002c, 8), (const, 0x10, 8) | inferred |
| 6 | 0x3e5c10 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 7 | 0x3e5c14 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 8 | 0x3e5c14 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 9 | 0x3e5c14 | (unique, 0x10000044, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3e5c18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 11 | 0x3e5c28 | *((unique, 0x1000005c, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (unique, 0x23700, 8) | exact |
| 12 | 0x3e5c28 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 13 | 0x3e5c28 | (unique, 0x1000005c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3e5c2c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 15 | 0x3e5c30 | (register, 0x4000, 4) = (ram, 0x3e5ca8, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3e5ca8, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 16 | 0x3e5c30 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x4f, 4) | inferred |
| 17 | 0x3e5c34 | *((unique, 0x1000006c, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x40b8, 8) | exact |
| 18 | 0x3e5c34 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 19 | 0x3e5c34 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3e5c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 21 | 0x3e5c3c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x3e5c40 | (register, 0x105, 1) = int_less((const, 0x1, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x3e5c44 | if ((register, 0x105, 1)) goto (ram, 0x3e5c70, 1) |  | (ram, 0x3e5c70, 1), (register, 0x105, 1) | inferred |
| 24 | 0x3e5c48 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3e5c4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffda8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffda8, 8) | inferred |
| 26 | 0x3e5c50 | (unique, 0x1000008c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008c, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x3e5c54 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 28 | 0x3e5c54 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 29 | 0x3e5c54 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x3e5c54 | (register, 0x4048, 8) = phi((unique, 0x1000008c, 8), (unique, 0x10000094, 8)) | (register, 0x4048, 8) | (unique, 0x1000008c, 8), (unique, 0x10000094, 8) | inferred |
| 31 | 0x3e5c58 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (unique, 0x10000084, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (unique, 0x10000084, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3e5c58 | *((unique, 0xe300, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49f00, 1) | exact |
| 33 | 0x3e5c58 | (unique, 0x10000084, 8) = (register, 0x4040, 8) + (register, 0x40b0, 8) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | exact |
| 34 | 0x3e5c5c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x3e5c60 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 36 | 0x3e5c64 | (register, 0x4058, 8) = int_right((register, 0x4058, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3e5c68 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 38 | 0x3e5c6c | if ((register, 0x105, 1)) goto (ram, 0x3e5c54, 1) |  | (ram, 0x3e5c54, 1), (register, 0x105, 1) | inferred |
| 39 | 0x3e5c6c | (unique, 0x10000094, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000094, 8) | (register, 0x4048, 8) | inferred |
| 40 | 0x3e5c70 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x40b0, 8) | exact |
| 41 | 0x3e5c70 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 42 | 0x3e5c74 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 43 | 0x3e5c78 | (unique, 0x100000a4, 8) = (unique, 0x10000012, 8) + (const, 0x28, 8) | (unique, 0x100000a4, 8) | (unique, 0x10000012, 8), (const, 0x28, 8) | exact |
| 44 | 0x3e5c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3e5c78 | (unique, 0xc200, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a4, 8) | inferred |
| 46 | 0x3e5c80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 47 | 0x3e5c84 | if ((register, 0x108, 1)) goto (ram, 0x3e5ca4, 1) |  | (ram, 0x3e5ca4, 1), (register, 0x108, 1) | inferred |
| 48 | 0x3e5ca0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x3e5ca0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x3e5ca4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 51 | 0x3e5ca4 | return  |  | (const, 0x1, 4) | inferred |
| 52 | 0x3e5ca4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xd0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3e5bd8\n0x3e5c44"]
    BB1["Block 1\n0x3e5c48\n0x3e5c50"]
    BB2["Block 2\n0x3e5c54\n0x3e5c6c"]
    BB3["Block 3\n0x3e5c70\n0x3e5c84"]
    BB4["Block 4\n0x3e5ca4\n0x3e5ca4"]
    BB5["Block 5\n0x3e5c88\n0x3e5ca0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e5bd8 | 0x3e5c44 | 0 | 2 |
| 1 | 0x3e5c48 | 0x3e5c50 | 1 | 1 |
| 2 | 0x3e5c54 | 0x3e5c6c | 2 | 2 |
| 3 | 0x3e5c70 | 0x3e5c84 | 2 | 2 |
| 4 | 0x3e5ca4 | 0x3e5ca4 | 1 | 0 |
| 5 | 0x3e5c88 | 0x3e5ca0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3e5bd8\n0x3e5c47"]
    BB1["Block 1\n0x3e5c48\n0x3e5c53"]
    BB2["Block 2\n0x3e5c54\n0x3e5c6f"]
    BB3["Block 3\n0x3e5c70\n0x3e5c87"]
    BB4["Block 4\n0x3e5c88\n0x3e5ca3"]
    BB5["Block 5\n0x3e5ca4\n0x3e5ca7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e5bd8 | 0x3e5c47 | 28 |
| 1 | 0x3e5c48 | 0x3e5c53 | 3 |
| 2 | 0x3e5c54 | 0x3e5c6f | 7 |
| 3 | 0x3e5c70 | 0x3e5c87 | 6 |
| 4 | 0x3e5c88 | 0x3e5ca3 | 7 |
| 5 | 0x3e5ca4 | 0x3e5ca7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3e5ca8, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_ntom_8bit_mono["INT123_synth_ntom_8bit_mono"]
    None_callee[""]
    INT123_synth_ntom_8bit_mono -->|"call"| None_callee
    INT123_synth_ntom_8bit_callee["INT123_synth_ntom_8bit"]
    INT123_synth_ntom_8bit_mono -->|"call"| INT123_synth_ntom_8bit_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    INT123_synth_ntom_8bit_mono -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3e5bf4` | No | No |  |
| `INT123_synth_ntom_8bit` | `—` | `0x3e5ca8` | `0x3e5c30` | No | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3e5ca4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bec8` | — | — | INDIRECTION | No | Yes |
| `0x89c608` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | INT123_synth_ntom_8bit_mono | — | WRITE | Yes | Yes |
