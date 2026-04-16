# Function: `opensl_close_playback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ac74` |
| **Signature** | `void opensl_close_playback(ALCdevice * Device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x41ac74` .. `0x41ace3` |

## Function Metadata

**Comment:**

opensl.c:243
DWARF DIE: 22a97b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ac74
 * Signature: void opensl_close_playback(ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 * | undefined8
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* opensl.c:243
   DWARF DIE: 22a97b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void opensl_close_playback(ALCdevice *Device)

{
  undefined8 *__ptr;
  
                    /* Unresolved local var: osl_data * data@[???] */
  __ptr = Device->ExtraData;
  if ((long *)__ptr[3] != (long *)0x0) {
    (**(code **)(*(long *)__ptr[3] + 0x30))();
  }
  __ptr[3] = 0;
  (**(code **)(*(long *)__ptr[2] + 0x30))();
  __ptr[2] = 0;
  (**(code **)(*(long *)*__ptr + 0x30))();
  free(__ptr);
  Device->ExtraData = (void *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ac88` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x16200, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x41ac8c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x41ac90` | **LOAD** | `(unique, 0x1000004d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x41ac90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x41ac90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 5 | `0x41ac94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x41ac94` | **CBRANCH** | `` | `(ram, 0x41aca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41ac98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 8 | `0x41ac9c` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 9 | `0x41ac9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x41ac9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 11 | `0x41aca0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x41aca4` | **LOAD** | `(unique, 0x1000005d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x41aca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x41aca4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 15 | `0x41aca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x41aca8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x41acac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 18 | `0x41acb0` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 19 | `0x41acb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x41acb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 21 | `0x41acb4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x41acb8` | **LOAD** | `(unique, 0x1000006d, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 23 | `0x41acb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 24 | `0x41acbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x41acbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x41acc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 27 | `0x41acc4` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 28 | `0x41acc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x41acc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 30 | `0x41acc8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x41acd0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 32 | `0x41acd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x41ace0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4098, 8) | ? | — | 31 | 160 | 129 |
| Device | (register, 0x4000, 8) | ? | — | 156 | 156 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ac74 | — |
| block_1 | BlockNode | B1 | 0x41ac98 | — |
| block_2 | BlockNode | B2 | 0x41aca4 | — |
| stmt_0 | StmtNode | assignment | 0x41ac88 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x16200, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41ac8c | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | load | 0x41ac90 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41ac90 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41ac90 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41ac94 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x41ac94 | 6 |
| expr_13 | ExprNode | None (ram, 0x41aca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x41ac98 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41ac9c | 8 |
| expr_17 | ExprNode | (unique, 0x10000055, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | load | 0x41ac9c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41ac9c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8) | — | — |
| stmt_22 | StmtNode | call | 0x41aca0 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | load | 0x41aca4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41aca4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41aca4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_30 | StmtNode | store | 0x41aca8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41aca8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x41acac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41acb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | load | 0x41acb0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41acb0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000065, 8) | — | — |
| stmt_42 | StmtNode | call | 0x41acb4 | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | load | 0x41acb8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41acb8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_48 | StmtNode | store | 0x41acbc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41acbc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x41acc0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41acc4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000075, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | load | 0x41acc4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41acc4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000075, 8) | — | — |
| stmt_60 | StmtNode | call | 0x41acc8 | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | call | 0x41acd0 | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4098, 8) | — | — |
| stmt_64 | StmtNode | store | 0x41acd4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x41ace0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ac88 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x16200, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x16200, 8) | inferred |
| 1 | 0x41ac8c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x41ac90 | (unique, 0x1000004d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x41ac90 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 4 | 0x41ac90 | (register, 0x4000, 8) = cast((unique, 0x1000004d, 8)) | (register, 0x4000, 8) | (unique, 0x1000004d, 8) | inferred |
| 5 | 0x41ac94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x41ac94 | if ((unique, 0x31600, 1)) goto (ram, 0x41aca4, 1) |  | (ram, 0x41aca4, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x41ac98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 8 | 0x41ac9c | (unique, 0x10000055, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000055, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 9 | 0x41ac9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x41ac9c | (unique, 0xc200, 8) = cast((unique, 0x10000055, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8) | inferred |
| 11 | 0x41aca0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 12 | 0x41aca4 | (unique, 0x1000005d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x41aca4 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x41aca4 | (register, 0x4000, 8) = cast((unique, 0x1000005d, 8)) | (register, 0x4000, 8) | (unique, 0x1000005d, 8) | inferred |
| 15 | 0x41aca8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x41aca8 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x41acac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 18 | 0x41acb0 | (unique, 0x10000065, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 19 | 0x41acb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x41acb0 | (unique, 0xc200, 8) = cast((unique, 0x10000065, 8)) | (unique, 0xc200, 8) | (unique, 0x10000065, 8) | inferred |
| 21 | 0x41acb4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 22 | 0x41acb8 | (unique, 0x1000006d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006d, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 23 | 0x41acb8 | (register, 0x4000, 8) = cast((unique, 0x1000006d, 8)) | (register, 0x4000, 8) | (unique, 0x1000006d, 8) | inferred |
| 24 | 0x41acbc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 25 | 0x41acbc | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x41acc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 27 | 0x41acc4 | (unique, 0x10000075, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10000075, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 28 | 0x41acc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x41acc4 | (unique, 0xc200, 8) = cast((unique, 0x10000075, 8)) | (unique, 0xc200, 8) | (unique, 0x10000075, 8) | inferred |
| 30 | 0x41acc8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 31 | 0x41acd0 | (ram, 0x32dd10, 8)((register, 0x4098, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4098, 8) | inferred |
| 32 | 0x41acd4 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 33 | 0x41ace0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41ac74\n0x41ac94"]
    BB1["Block 1\n0x41ac98\n0x41aca0"]
    BB2["Block 2\n0x41aca4\n0x41ace0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ac74 | 0x41ac94 | 0 | 2 |
| 1 | 0x41ac98 | 0x41aca0 | 1 | 1 |
| 2 | 0x41aca4 | 0x41ace0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x41ac74\n0x41ac97"]
    BB1["Block 1\n0x41ac98\n0x41aca3"]
    BB2["Block 2\n0x41aca4\n0x41ace3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ac74 | 0x41ac97 | 9 |
| 1 | 0x41ac98 | 0x41aca3 | 3 |
| 2 | 0x41aca4 | 0x41ace3 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    opensl_close_playback["opensl_close_playback"]
    None_callee[""]
    opensl_close_playback --->|"indirect"| None_callee
    None_callee[""]
    opensl_close_playback --->|"indirect"| None_callee
    None_callee[""]
    opensl_close_playback --->|"indirect"| None_callee
    free_callee["free"]
    opensl_close_playback -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41aca0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41acb4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41acc8` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41acd0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x924aa0` | — | — | DATA | No | Yes |
| `0x86ce00` | — | — | INDIRECTION | No | Yes |
| `0x8a07d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | opensl_close_playback | — | WRITE | Yes | Yes |
