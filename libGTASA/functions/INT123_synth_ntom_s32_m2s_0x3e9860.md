# Function: `INT123_synth_ntom_s32_m2s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e9860` |
| **Signature** | `int INT123_synth_ntom_s32_m2s(double * bandPtr, mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3e9860` .. `0x3e98df` |

## Function Metadata

**Comment:**

synth_ntom.h:47
DWARF DIE: 1f8821
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e9860
 * Signature: int INT123_synth_ntom_s32_m2s(double * bandPtr, mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_synth_ntom_s32 @ 0x3e9230 | (global)
 * TYPE: uchar * | uchar
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: double * | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: size_t * | size_t
 */

/* synth_ntom.h:47
   DWARF DIE: 1f8821
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_synth_ntom_s32_m2s(double *bandPtr,mpg123_handle *fr)

{
  size_t *psVar1;
  int iVar2;
  ulong uVar3;
  size_t sVar4;
  uchar *puVar5;
  
                    /* Unresolved local var: size_t pnt1@[???]
                       Unresolved local var: size_t i@[???]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: uchar * samples@[???] */
  psVar1 = &(fr->buffer).fill;
  sVar4 = *psVar1;
  puVar5 = (fr->buffer).data;
  iVar2 = INT123_synth_ntom_s32(bandPtr,0,fr,1);
  if (7 < *psVar1 - sVar4) {
    uVar3 = 0;
    puVar5 = puVar5 + sVar4;
    do {
      uVar3 = uVar3 + 1;
      *(undefined4 *)(puVar5 + 4) = *(undefined4 *)puVar5;
      puVar5 = puVar5 + 8;
    } while (uVar3 < *psVar1 - sVar4 >> 3);
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e987c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3e987c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000001a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3e9880` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3 | `0x3e9884` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 4 | `0x3e9884` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3e9884` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3e9894` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e9230, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 7 | `0x3e9898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3e989c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 9 | `0x3e98a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 10 | `0x3e98a4` | **CBRANCH** | `` | `(ram, 0x3e98d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3e98a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x3e98ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3e98b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 14 | `0x3e98b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3e98b0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3e98b0` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 17 | `0x3e98b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x3e98b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x3e98b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3e98b8` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 21 | `0x3e98bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x3e98c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3e98c4` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 24 | `0x3e98c8` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4050, 8), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x3e98c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x8a00, 8)` | Unsigned integer less-than (<) |
| 26 | `0x3e98cc` | **CBRANCH** | `` | `(ram, 0x3e98b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3e98dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 28 | `0x3e98dc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| puVar5 | (unique, 0x23700, 8) | ? | — | 182 | 204 | 22 |
| puVar5 | (unique, 0x24100, 8) | ? | — | 64 | 182 | 118 |
| puVar5 | (register, 0x4048, 8) | ? | — | 182 | 206 | 24 |
| puVar5 | (register, 0x40a8, 8) | ? | — | 38 | 64 | 26 |
| sVar4 | (register, 0x40a0, 8) | ? | — | 33 | 89 | 56 |
| bandPtr | (register, 0x4000, 8) | ? | — | 44 | 44 | 0 |
| fr | (register, 0x4008, 8) | ? | — | 44 | 201 | 157 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 74 | 179 | 105 |
| uVar3 | (register, 0x4040, 8) | ? | — | 74 | 179 | 105 |
| uVar3 | (register, 0x4040, 8) | ? | — | 60 | 179 | 119 |
| iVar2 | (register, 0x4000, 4) | ? | — | 44 | 167 | 123 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 33 | 205 | 172 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bandPtr | double * | 1 |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar5 | (register, 0x4048, 8) | 0x3e98b0 | CAST@0x3e98b0, PTRADD@0x3e98b8, PTRADD@0x3e98c0 |
| uVar3 | (register, 0x4040, 8) | 0x3e98b0 | INT_ADD@0x3e98b4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e9860 | — |
| block_1 | BlockNode | B1 | 0x3e98a8 | — |
| block_2 | BlockNode | B2 | 0x3e98b0 | — |
| block_3 | BlockNode | B3 | 0x3e98d0 | — |
| stmt_0 | StmtNode | assignment | 0x3e987c | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e987c | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001a, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3e9880 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e9884 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e9884 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (const, 0xb458, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3e9884 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3e9894 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3e9230, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_14 | StmtNode | load | 0x3e9898 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e989c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e98a0 | 9 |
| expr_19 | ExprNode | (register, 0x105, 1) (const, 0x7, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3e98a4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3e98d0, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e98a8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e98ac | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | load | 0x3e98b0 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e98b0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e98b0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3e98b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e98b4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3e98b8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e98b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e98b8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3e98bc | 21 |
| expr_43 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e98c0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e98c4 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e98c8 | 24 |
| expr_49 | ExprNode | (unique, 0x8a00, 8) (register, 0x4050, 8), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e98c8 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x8a00, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3e98cc | 26 |
| expr_53 | ExprNode | None (ram, 0x3e98b0, 1), (register, 0x105, 1) | — | — |
| stmt_54 | StmtNode | return | 0x3e98dc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e98dc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e987c | (unique, 0x1000001a, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0x1000001a, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 1 | 0x3e987c | (unique, 0x24100, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001a, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3e9880 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 3 | 0x3e9884 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 4 | 0x3e9884 | (unique, 0xe300, 8) = ptrsub((register, 0x4008, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (const, 0xb458, 8) | inferred |
| 5 | 0x3e9884 | (unique, 0x10000032, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3e9894 | (register, 0x4000, 4) = (ram, 0x3e9230, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x3e9230, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 7 | 0x3e9898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3e989c | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x40a0, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40a0, 8) | exact |
| 9 | 0x3e98a0 | (register, 0x105, 1) = int_less((const, 0x7, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0x7, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x3e98a4 | if ((register, 0x105, 1)) goto (ram, 0x3e98d0, 1) |  | (ram, 0x3e98d0, 1), (register, 0x105, 1) | inferred |
| 11 | 0x3e98a8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x3e98ac | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x3e98b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 14 | 0x3e98b0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x3e98b0 | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x3e98b0 | (unique, 0x10000052, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000052, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x3e98b4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 18 | 0x3e98b8 | *((unique, 0x1000005a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x3e98b8 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 20 | 0x3e98b8 | (unique, 0x1000005a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000005a, 8) | (unique, 0xc000, 8) | inferred |
| 21 | 0x3e98bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x3e98c0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3e98c4 | (register, 0x4050, 8) = (register, 0x4050, 8) - (register, 0x40a0, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x40a0, 8) | exact |
| 24 | 0x3e98c8 | (unique, 0x8a00, 8) = int_right((register, 0x4050, 8), (const, 0x3, 4)) | (unique, 0x8a00, 8) | (register, 0x4050, 8), (const, 0x3, 4) | inferred |
| 25 | 0x3e98c8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x8a00, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x8a00, 8) | inferred |
| 26 | 0x3e98cc | if ((register, 0x105, 1)) goto (ram, 0x3e98b0, 1) |  | (ram, 0x3e98b0, 1), (register, 0x105, 1) | inferred |
| 27 | 0x3e98dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x3e98dc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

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
    BB0["Block 0\n0x3e9860\n0x3e98a4"]
    BB1["Block 1\n0x3e98a8\n0x3e98ac"]
    BB2["Block 2\n0x3e98b0\n0x3e98cc"]
    BB3["Block 3\n0x3e98d0\n0x3e98dc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e9860 | 0x3e98a4 | 0 | 2 |
| 1 | 0x3e98a8 | 0x3e98ac | 1 | 1 |
| 2 | 0x3e98b0 | 0x3e98cc | 2 | 2 |
| 3 | 0x3e98d0 | 0x3e98dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3e9860\n0x3e98a7"]
    BB1["Block 1\n0x3e98a8\n0x3e98af"]
    BB2["Block 2\n0x3e98b0\n0x3e98cf"]
    BB3["Block 3\n0x3e98d0\n0x3e98df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e9860 | 0x3e98a7 | 18 |
| 1 | 0x3e98a8 | 0x3e98af | 2 |
| 2 | 0x3e98b0 | 0x3e98cf | 8 |
| 3 | 0x3e98d0 | 0x3e98df | 4 |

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
| call_arg | callee: (ram, 0x3e9230, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_synth_ntom_s32_m2s["INT123_synth_ntom_s32_m2s"]
    INT123_synth_ntom_s32_callee["INT123_synth_ntom_s32"]
    INT123_synth_ntom_s32_m2s -->|"call"| INT123_synth_ntom_s32_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_synth_ntom_s32` | `—` | `0x3e9230` | `0x3e9894` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bf98` | — | — | INDIRECTION | No | Yes |
| `0x89c9f0` | — | — | DATA | No | Yes |
| `0x3d2be4` | INT123_id3_to_utf8 | — | COMPUTED_JUMP | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_synth_ntom_s32_m2s | — | WRITE | Yes | Yes |
