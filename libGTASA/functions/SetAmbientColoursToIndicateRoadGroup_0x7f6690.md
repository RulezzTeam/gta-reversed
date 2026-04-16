# Function: `SetAmbientColoursToIndicateRoadGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6690` |
| **Signature** | `void SetAmbientColoursToIndicateRoadGroup(Int32 Number)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7f6690` .. `0x7f671f` |

## Function Metadata

**Comment:**

lights.cpp:519
DWARF DIE: 12d2f53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6690
 * Signature: void SetAmbientColoursToIndicateRoadGroup(Int32 Number)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: float | float
 */

/* lights.cpp:519
   DWARF DIE: 12d2f53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetAmbientColoursToIndicateRoadGroup(Int32 Number)

{
  int iVar1;
  float fVar2;
  
  iVar1 = Number % 7;
  fVar2 = (float)NEON_ucvtf((uint)IndicateR[iVar1]);
  AmbientLightColour.red = fVar2 / 255.0;
  fVar2 = (float)NEON_ucvtf((uint)IndicateG[iVar1]);
  AmbientLightColour.green = fVar2 / 255.0;
  fVar2 = (float)NEON_ucvtf((uint)IndicateB[iVar1]);
  AmbientLightColour.blue = fVar2 / 255.0;
  RpLightSetColor(pAmbient,&AmbientLightColour);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f66bc` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Signed integer remainder / modulo |
| 1 | `0x7f66c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f66c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7f66c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7f66c8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7f66c8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 6 | `0x7f66c8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7f66c8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(const, 0x0, 8), (const, 0x98f608, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f66d8` | **CALLOTHER** | `(unique, 0x10000066, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x7f66d8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| 10 | `0x7f66e0` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7f66e0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 12 | `0x7f66e0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7f66e0` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x98f60f, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f66ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 15 | `0x7f66f0` | **CALLOTHER** | `(unique, 0x1000006a, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 16 | `0x7f66f0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| 17 | `0x7f66f4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 18 | `0x7f66f8` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7f66f8` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 20 | `0x7f66f8` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7f66f8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x98f616, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f6708` | **CALLOTHER** | `(unique, 0x1000006e, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x7f6708` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| 24 | `0x7f670c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 25 | `0x7f671c` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x1000005e, 8)` | Direct function call |
| 26 | `0x7f671c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x7f671c` | **INDIRECT** | `(ram, 0xe28328, 4)` | `(register, 0x5000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7f671c` | **COPY** | `(ram, 0xe28328, 4)` | `(ram, 0xe28328, 4)` | Direct copy/assignment of a value |
| 29 | `0x7f671c` | **INDIRECT** | `(ram, 0xe2832c, 4)` | `(register, 0x5020, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f671c` | **COPY** | `(ram, 0xe2832c, 4)` | `(ram, 0xe2832c, 4)` | Direct copy/assignment of a value |
| 31 | `0x7f671c` | **INDIRECT** | `(ram, 0xe28330, 4)` | `(register, 0x5040, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f671c` | **COPY** | `(ram, 0xe28330, 4)` | `(ram, 0xe28330, 4)` | Direct copy/assignment of a value |
| 33 | `0x7f671c` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7f671c` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 35 | `0x7f671c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xe28328, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SREM | Signed integer remainder / modulo |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Number | (register, 0x4000, 4) | ? | — | 32 | 32 | 0 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 32 | 209 | 177 |
| fVar2 | (register, 0x5000, 4) | ? | — | 64 | 210 | 146 |
| fVar2 | (register, 0x5020, 4) | ? | — | 70 | 211 | 141 |
| fVar2 | (register, 0x5040, 4) | ? | — | 93 | 212 | 119 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Number | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6690 | — |
| stmt_0 | StmtNode | assignment | 0x7f66bc | 0 |
| expr_1 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f66c0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f66c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f66c0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f66c8 | 4 |
| expr_9 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x10000046, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_10 | StmtNode | load | 0x7f66c8 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f66c8 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f66c8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (const, 0x0, 8), (const, 0x98f608, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7f66d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000066, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f66d8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x10000066, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f66e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x1000004e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_22 | StmtNode | load | 0x7f66e0 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f66e0 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f66e0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x98f60f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f66ec | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_30 | StmtNode | call | 0x7f66f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f66f0 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (unique, 0x1000006a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f66f4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f66f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1a4700, 8) (unique, 0x10000056, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | load | 0x7f66f8 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 1) (const, 0x1b1, 4), (unique, 0x1a4700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f66f8 | 20 |
| expr_41 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f66f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x98f616, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7f6708 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006e, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f6708 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f670c | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x7f671c | 25 |
| expr_51 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x1000005e, 8) | — | — |
| stmt_52 | StmtNode | return | 0x7f671c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f671c | 27 |
| expr_55 | ExprNode | (ram, 0xe28328, 4) (register, 0x5000, 4), (const, 0x6a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f671c | 28 |
| expr_57 | ExprNode | (ram, 0xe28328, 4) (ram, 0xe28328, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f671c | 29 |
| expr_59 | ExprNode | (ram, 0xe2832c, 4) (register, 0x5020, 4), (const, 0x6a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f671c | 30 |
| expr_61 | ExprNode | (ram, 0xe2832c, 4) (ram, 0xe2832c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f671c | 31 |
| expr_63 | ExprNode | (ram, 0xe28330, 4) (register, 0x5040, 4), (const, 0x6a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f671c | 32 |
| expr_65 | ExprNode | (ram, 0xe28330, 4) (ram, 0xe28330, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f671c | 33 |
| expr_67 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x6a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f671c | 34 |
| expr_69 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f671c | 35 |
| expr_71 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xe28328, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f66bc | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 1 | 0x7f66c0 | (register, 0x4040, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 2 | 0x7f66c0 | (register, 0x4040, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 3 | 0x7f66c0 | (register, 0x4040, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 4 | 0x7f66c8 | (unique, 0x1a4700, 8) = ptradd((unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x10000046, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 5 | 0x7f66c8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 6 | 0x7f66c8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 7 | 0x7f66c8 | (unique, 0x10000046, 8) = ptrsub((const, 0x0, 8), (const, 0x98f608, 8)) | (unique, 0x10000046, 8) | (const, 0x0, 8), (const, 0x98f608, 8) | inferred |
| 8 | 0x7f66d8 | (unique, 0x10000066, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000066, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x7f66d8 | (register, 0x5000, 4) = cast((unique, 0x10000066, 4)) | (register, 0x5000, 4) | (unique, 0x10000066, 4) | inferred |
| 10 | 0x7f66e0 | (unique, 0x1a4700, 8) = ptradd((unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x1000004e, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 11 | 0x7f66e0 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 12 | 0x7f66e0 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 13 | 0x7f66e0 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x98f60f, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x98f60f, 8) | inferred |
| 14 | 0x7f66ec | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 15 | 0x7f66f0 | (unique, 0x1000006a, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000006a, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x7f66f0 | (register, 0x5020, 4) = cast((unique, 0x1000006a, 4)) | (register, 0x5020, 4) | (unique, 0x1000006a, 4) | inferred |
| 17 | 0x7f66f4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 18 | 0x7f66f8 | (unique, 0x1a4700, 8) = ptradd((unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a4700, 8) | (unique, 0x10000056, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7f66f8 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0x1a4700, 8) | exact |
| 20 | 0x7f66f8 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 21 | 0x7f66f8 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x98f616, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x98f616, 8) | inferred |
| 22 | 0x7f6708 | (unique, 0x1000006e, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x1000006e, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x7f6708 | (register, 0x5040, 4) = cast((unique, 0x1000006e, 4)) | (register, 0x5040, 4) | (unique, 0x1000006e, 4) | inferred |
| 24 | 0x7f670c | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 25 | 0x7f671c | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x1000005e, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x1000005e, 8) | inferred |
| 26 | 0x7f671c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x7f671c | (ram, 0xe28328, 4) = indirect((register, 0x5000, 4), (const, 0x6a, 4)) | (ram, 0xe28328, 4) | (register, 0x5000, 4), (const, 0x6a, 4) | inferred |
| 28 | 0x7f671c | (ram, 0xe28328, 4) = copy((ram, 0xe28328, 4)) | (ram, 0xe28328, 4) | (ram, 0xe28328, 4) | inferred |
| 29 | 0x7f671c | (ram, 0xe2832c, 4) = indirect((register, 0x5020, 4), (const, 0x6a, 4)) | (ram, 0xe2832c, 4) | (register, 0x5020, 4), (const, 0x6a, 4) | inferred |
| 30 | 0x7f671c | (ram, 0xe2832c, 4) = copy((ram, 0xe2832c, 4)) | (ram, 0xe2832c, 4) | (ram, 0xe2832c, 4) | inferred |
| 31 | 0x7f671c | (ram, 0xe28330, 4) = indirect((register, 0x5040, 4), (const, 0x6a, 4)) | (ram, 0xe28330, 4) | (register, 0x5040, 4), (const, 0x6a, 4) | inferred |
| 32 | 0x7f671c | (ram, 0xe28330, 4) = copy((ram, 0xe28330, 4)) | (ram, 0xe28330, 4) | (ram, 0xe28330, 4) | inferred |
| 33 | 0x7f671c | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x6a, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x6a, 4) | inferred |
| 34 | 0x7f671c | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 35 | 0x7f671c | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xe28328, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xe28328, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6690\n0x7f671c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6690 | 0x7f671c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6690\n0x7f671f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6690 | 0x7f671f | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Number | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x322900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAmbientColoursToIndicateRoadGroup["SetAmbientColoursToIndicateRoadGroup"]
    None_callee[""]
    SetAmbientColoursToIndicateRoadGroup -->|"call"| None_callee
    None_callee[""]
    SetAmbientColoursToIndicateRoadGroup -->|"call"| None_callee
    None_callee[""]
    SetAmbientColoursToIndicateRoadGroup -->|"call"| None_callee
    RpLightSetColor_callee["RpLightSetColor"]
    SetAmbientColoursToIndicateRoadGroup -->|"call"| RpLightSetColor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f66d8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f66f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7f6708` | No | No |  |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f671c` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887330` | — | — | INDIRECTION | No | Yes |
| `0x90e2c0` | — | — | DATA | No | Yes |
