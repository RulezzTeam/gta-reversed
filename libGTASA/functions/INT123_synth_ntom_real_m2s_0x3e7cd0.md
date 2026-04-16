# Function: `INT123_synth_ntom_real_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e7cd0` |
| **Signature** | `int INT123_synth_ntom_real_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x3e7cd0` .. `0x3e7d53` |

## Function Metadata

**Comment:**

synth_ntom.h:47
DWARF DIE: 1f8449
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e7cd0
 * Signature: int INT123_synth_ntom_real_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_synth_ntom_real @ 0x3e76b0 | (global)
 * TYPE: uchar * | uchar
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: size_t * | size_t
 */

/* synth_ntom.h:47
   DWARF DIE: 1f8449
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_real_m2s(double *bandPtr,mpg123_handle *fr)

{
  size_t *psVar1;
  ulong uVar2;
  size_t sVar3;
  uchar *puVar4;
  
                    /* Unresolved local var: size_t pnt1@[???]
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: uchar * samples@[???] */
  psVar1 = &(fr->buffer).fill;
  sVar3 = *psVar1;
  puVar4 = (fr->buffer).data;
  INT123_synth_ntom_real(bandPtr,0,fr,1);
  if (0xf < *psVar1 - sVar3) {
    uVar2 = 0;
    puVar4 = puVar4 + sVar3;
    do {
      uVar2 = uVar2 + 1;
      *(undefined8 *)(puVar4 + 8) = *(undefined8 *)puVar4;
      puVar4 = puVar4 + 0x10;
    } while (uVar2 < *psVar1 - sVar3 >> 4);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e7cec` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e7cec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e7cf0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x3e7cf4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 4 | `0x3e7cf4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e7cf4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e7d04` | **CALL** | `` | `(ram, 0x3e76b0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 7 | `0x3e7d08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e7d0c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 9 | `0x3e7d10` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 10 | `0x3e7d14` | **CBRANCH** | `` | `(ram, 0x3e7d40, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3e7d18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3e7d1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e7d20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 14 | `0x3e7d20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3e7d20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3e7d20` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 17 | `0x3e7d24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x3e7d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x4050, 8)` | Store value to memory address |
| 19 | `0x3e7d28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3e7d28` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 21 | `0x3e7d2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x3e7d30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e7d34` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 24 | `0x3e7d38` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4050, 8), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3e7d38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 26 | `0x3e7d3c` | **CBRANCH** | `` | `(ram, 0x3e7d20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3e7d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x3e7d50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar4 | (unique, 0x23700, 8) | ? | — | 179 | 198 | 19 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 64 | 179 | 115 |
| puVar4 | (register, 0x4048, 8) | ? | — | 179 | 200 | 21 |
| puVar4 | (register, 0x40a8, 8) | ? | — | 38 | 64 | 26 |
| bandPtr | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 44 | 195 | 151 |
| sVar3 | (register, 0x40a0, 8) | ? | — | 33 | 88 | 55 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 73 | 176 | 103 |
| uVar2 | (register, 0x4040, 8) | ? | — | 73 | 176 | 103 |
| uVar2 | (register, 0x4040, 8) | ? | — | 60 | 176 | 116 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 33 | 199 | 166 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar4 | (register, 0x4048, 8) | 0x3e7d20 | CAST@0x3e7d20, PTRADD@0x3e7d28, PTRADD@0x3e7d30 |
| uVar2 | (register, 0x4040, 8) | 0x3e7d20 | INT_ADD@0x3e7d24 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e7cd0 | — |
| block_1 | BlockNode | B1 | 0x3e7d18 | — |
| block_2 | BlockNode | B2 | 0x3e7d20 | — |
| block_3 | BlockNode | B3 | 0x3e7d40 | — |
| stmt_0 | StmtNode | assignment | 0x3e7cec | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e7cec | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e7cf0 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e7cf4 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e7cf4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e7cf4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3e7d04 | 6 |
| expr_13 | ExprNode | None (ram, 0x3e76b0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_14 | StmtNode | load | 0x3e7d08 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e7d0c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e7d10 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0xf, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3e7d14 | 10 |
| expr_21 | ExprNode | None (ram, 0x3e7d40, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e7d18 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e7d1c | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | load | 0x3e7d20 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e7d20 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e7d20 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e7d20 | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e7d24 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3e7d28 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e7d28 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e7d28 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3e7d2c | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e7d30 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e7d34 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e7d38 | 24 |
| expr_49 | ExprNode | (unique, 0x8a00, 8) (register, 0x4050, 8), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e7d38 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x8a00, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3e7d3c | 26 |
| expr_53 | ExprNode | None (ram, 0x3e7d20, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | return | 0x3e7d50 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e7d50 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e7cec | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e7cec | (unique, 0x24100, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e7cf0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x3e7cf4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 4 | 0x3e7cf4 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 5 | 0x3e7cf4 | (unique, 0x10000032, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e7d04 | (ram, 0x3e76b0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3e76b0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 7 | 0x3e7d08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e7d0c | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x40a0, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40a0, 8) | exact |
| 9 | 0x3e7d10 | (register, 0x105, 1) = int_less((const, 0xf, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0xf, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x3e7d14 | if ((register, 0x105, 1)) goto (ram, 0x3e7d40, 1) |  | (ram, 0x3e7d40, 1), (register, 0x105, 1) | inferred |
| 11 | 0x3e7d18 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3e7d1c | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3e7d20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 14 | 0x3e7d20 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x3e7d20 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x3e7d20 | (unique, 0x10000052, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000052, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x3e7d24 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 18 | 0x3e7d28 | *((unique, 0x1000005a, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (register, 0x4050, 8) | exact |
| 19 | 0x3e7d28 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3e7d28 | (unique, 0x1000005a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000005a, 8) | (unique, 0xc200, 8) | inferred |
| 21 | 0x3e7d2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x3e7d30 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3e7d34 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x40a0, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x40a0, 8) | exact |
| 24 | 0x3e7d38 | (unique, 0x8a00, 8) = int_right((register, 0x4050, 8), (const, 0x4, 4)) | (unique, 0x8a00, 8) | (register, 0x4050, 8), (const, 0x4, 4) | inferred |
| 25 | 0x3e7d38 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x8a00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x8a00, 8) | inferred |
| 26 | 0x3e7d3c | if ((register, 0x105, 1)) goto (ram, 0x3e7d20, 1) |  | (ram, 0x3e7d20, 1), (register, 0x105, 1) | inferred |
| 27 | 0x3e7d50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x3e7d50 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x3e7cd0\n0x3e7d14"]
    BB1["Block 1\n0x3e7d18\n0x3e7d1c"]
    BB2["Block 2\n0x3e7d20\n0x3e7d3c"]
    BB3["Block 3\n0x3e7d40\n0x3e7d50"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e7cd0 | 0x3e7d14 | 0 | 2 |
| 1 | 0x3e7d18 | 0x3e7d1c | 1 | 1 |
| 2 | 0x3e7d20 | 0x3e7d3c | 2 | 2 |
| 3 | 0x3e7d40 | 0x3e7d50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3e7cd0\n0x3e7d17"]
    BB1["Block 1\n0x3e7d18\n0x3e7d1f"]
    BB2["Block 2\n0x3e7d20\n0x3e7d3f"]
    BB3["Block 3\n0x3e7d40\n0x3e7d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e7cd0 | 0x3e7d17 | 18 |
| 1 | 0x3e7d18 | 0x3e7d1f | 2 |
| 2 | 0x3e7d20 | 0x3e7d3f | 8 |
| 3 | 0x3e7d40 | 0x3e7d53 | 5 |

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
| parameter | bandPtr | double * |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3e76b0, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_ntom_real_m2s["INT123_synth_ntom_real_m2s"]
    INT123_synth_ntom_real_callee["INT123_synth_ntom_real"]
    INT123_synth_ntom_real_m2s -->|"call"| INT123_synth_ntom_real_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_synth_ntom_real` | `—` | `0x3e76b0` | `0x3e7d04` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf38` | — | — | INDIRECTION | No | Yes |
| `0x89c828` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_synth_ntom_real_m2s | — | WRITE | Yes | Yes |
