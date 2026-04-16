# Function: `InitMathsTables`

> **Qualified Name:** `CMaths::InitMathsTables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637104` |
| **Signature** | `void InitMathsTables(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMaths` |
| **Class** | `CMaths` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x637104` .. `0x637193` |

## Function Metadata

**Comment:**

Maths.cpp:15
DWARF DIE: b73162
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637104
 * Qualified namespace: CMaths
 * Class / struct (namespace): CMaths
 * Signature: void InitMathsTables(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 */

/* Maths.cpp:15
   DWARF DIE: b73162
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMaths::InitMathsTables(void)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  uVar5 = 0x100000000;
  lVar1 = 0;
  do {
    uVar4 = NEON_scvtf(uVar5,4);
    fVar2 = sinf((float)((ulong)uVar4 >> 0x20) * 0.024543693);
    fVar3 = sinf((float)uVar4 * 0.024543693);
    uVar5 = CONCAT44((int)((ulong)uVar5 >> 0x20) + 2,(int)uVar5 + 2);
    *(ulong *)((long)ms_SinTable + lVar1) = CONCAT44(fVar2,fVar3);
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x400);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637124` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x100000000, 8)` | Direct copy/assignment of a value |
| 1 | `0x637134` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x637140` | **CALLOTHER** | `(register, 0x5000, 8)` | `(const, 0xc8, 4), (register, 0x5100, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x637140` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x637140` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x637144` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 6 | `0x637144` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| 7 | `0x637144` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x637144` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000042, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x637144` | **INT_RIGHT** | `(unique, 0x10000042, 8)` | `(unique, 0x10000052, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x637144` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 11 | `0x637150` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5004, 4)` | Direct function call |
| 12 | `0x63715c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 13 | `0x637164` | **INT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x2, 4)` | Integer addition |
| 14 | `0x637164` | **INT_ADD** | `(register, 0x5104, 4)` | `(register, 0x5104, 4), (const, 0x2, 4)` | Integer addition |
| 15 | `0x637164` | **SUBPIECE** | `(register, 0x5100, 4)` | `(register, 0x5100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x637164` | **SUBPIECE** | `(register, 0x5104, 4)` | `(unique, 0x1000004a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x637164` | **PIECE** | `(register, 0x5100, 8)` | `(register, 0x5104, 4), (register, 0x5100, 4)` | Concatenate two values into a larger one |
| 18 | `0x637164` | **INT_RIGHT** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000005a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x637164` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x5100, 8)` | Type cast without changing bit representation |
| 20 | `0x637168` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 21 | `0x63716c` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (register, 0x4098, 8)` | Integer addition |
| 22 | `0x63716c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 23 | `0x63716c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63716c` | **CAST** | `(unique, 0x10000062, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 25 | `0x63716c` | **CAST** | `(unique, 0x284b00, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 26 | `0x637170` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 27 | `0x637174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 28 | `0x637178` | **CBRANCH** | `` | `(ram, 0x637140, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x637190` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | ? | — | 63 | 218 | 155 |
| fVar3 | (register, 0x5000, 4) | ? | — | 71 | 218 | 147 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 90 | 198 | 108 |
| lVar1 | (register, 0x4098, 8) | ? | — | 85 | 198 | 113 |
| lVar1 | (register, 0x4098, 8) | ? | — | 39 | 198 | 159 |
| uVar4 | (register, 0x5000, 8) | ? | — | 49 | 326 | 277 |
| uVar5 | (register, 0x5100, 8) | ? | — | 49 | 327 | 278 |
| uVar5 | (register, 0x5100, 8) | ? | — | 29 | 250 | 221 |
| uVar5 | (register, 0x5100, 8) | ? | — | 249 | 250 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x637140 | INT_ADD@0x63716c, INT_ADD@0x637170 |
| uVar5 | (register, 0x5100, 8) | 0x637140 | CALLOTHER@0x637140, SUBPIECE@0x637164, CAST@0x637164 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637104 | — |
| block_1 | BlockNode | B1 | 0x637140 | — |
| block_2 | BlockNode | B2 | 0x63717c | — |
| stmt_0 | StmtNode | assignment | 0x637124 | 0 |
| expr_1 | ExprNode | (register, 0x5100, 8) (const, 0x100000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x637134 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x637140 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0xc8, 4), (register, 0x5100, 8), (const, 0x4, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x637140 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x637140 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x637144 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x637144 | 6 |
| expr_13 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (const, 0x3cc90fdb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x637144 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x637144 | 8 |
| expr_17 | ExprNode | (register, 0x5004, 4) (unique, 0x10000042, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x637144 | 9 |
| expr_19 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000052, 8), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x637144 | 10 |
| expr_21 | ExprNode | (unique, 0x10000052, 8) (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | call | 0x637150 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5004, 4) | — | — |
| stmt_24 | StmtNode | call | 0x63715c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x637164 | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x637164 | 14 |
| expr_29 | ExprNode | (register, 0x5104, 4) (register, 0x5104, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x637164 | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x637164 | 16 |
| expr_33 | ExprNode | (register, 0x5104, 4) (unique, 0x1000004a, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x637164 | 17 |
| expr_35 | ExprNode | (register, 0x5100, 8) (register, 0x5104, 4), (register, 0x5100, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x637164 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000005a, 8), (const, 0x20, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x637164 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x5100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x637168 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63716c | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | store | 0x63716c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63716c | 23 |
| expr_47 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x63716c | 24 |
| expr_49 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000003a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x63716c | 25 |
| expr_51 | ExprNode | (unique, 0x284b00, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x637170 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x637174 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x637178 | 28 |
| expr_57 | ExprNode | None (ram, 0x637140, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | return | 0x637190 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637124 | (register, 0x5100, 8) = copy((const, 0x100000000, 8)) | (register, 0x5100, 8) | (const, 0x100000000, 8) | inferred |
| 1 | 0x637134 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x637140 | (register, 0x5000, 8) = (const, 0xc8, 4)((register, 0x5100, 8), (const, 0x4, 1)) | (register, 0x5000, 8) | (const, 0xc8, 4), (register, 0x5100, 8), (const, 0x4, 1) | inferred |
| 3 | 0x637140 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x637140 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 5 | 0x637144 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3cc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3cc90fdb, 4) | inferred |
| 6 | 0x637144 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (const, 0x3cc90fdb, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (const, 0x3cc90fdb, 4) | inferred |
| 7 | 0x637144 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x637144 | (register, 0x5004, 4) = subpiece((unique, 0x10000042, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000042, 8), (const, 0x0, 4) | inferred |
| 9 | 0x637144 | (unique, 0x10000042, 8) = int_right((unique, 0x10000052, 8), (const, 0x20, 4)) | (unique, 0x10000042, 8) | (unique, 0x10000052, 8), (const, 0x20, 4) | inferred |
| 10 | 0x637144 | (unique, 0x10000052, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000052, 8) | (register, 0x5000, 8) | inferred |
| 11 | 0x637150 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5004, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5004, 4) | inferred |
| 12 | 0x63715c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 13 | 0x637164 | (register, 0x5100, 4) = (register, 0x5100, 4) + (const, 0x2, 4) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x2, 4) | exact |
| 14 | 0x637164 | (register, 0x5104, 4) = (register, 0x5104, 4) + (const, 0x2, 4) | (register, 0x5104, 4) | (register, 0x5104, 4), (const, 0x2, 4) | exact |
| 15 | 0x637164 | (register, 0x5100, 4) = subpiece((register, 0x5100, 8), (const, 0x0, 4)) | (register, 0x5100, 4) | (register, 0x5100, 8), (const, 0x0, 4) | inferred |
| 16 | 0x637164 | (register, 0x5104, 4) = subpiece((unique, 0x1000004a, 8), (const, 0x0, 4)) | (register, 0x5104, 4) | (unique, 0x1000004a, 8), (const, 0x0, 4) | inferred |
| 17 | 0x637164 | (register, 0x5100, 8) = piece((register, 0x5104, 4), (register, 0x5100, 4)) | (register, 0x5100, 8) | (register, 0x5104, 4), (register, 0x5100, 4) | inferred |
| 18 | 0x637164 | (unique, 0x1000004a, 8) = int_right((unique, 0x1000005a, 8), (const, 0x20, 4)) | (unique, 0x1000004a, 8) | (unique, 0x1000005a, 8), (const, 0x20, 4) | inferred |
| 19 | 0x637164 | (unique, 0x1000005a, 8) = cast((register, 0x5100, 8)) | (unique, 0x1000005a, 8) | (register, 0x5100, 8) | inferred |
| 20 | 0x637168 | (register, 0x5000, 8) = piece((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x63716c | (unique, 0x1000006a, 8) = (unique, 0x10000062, 8) + (register, 0x4098, 8) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (register, 0x4098, 8) | exact |
| 22 | 0x63716c | *((unique, 0x284b00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x284b00, 8), (register, 0x5000, 8) | exact |
| 23 | 0x63716c | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 24 | 0x63716c | (unique, 0x10000062, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000003a, 8) | inferred |
| 25 | 0x63716c | (unique, 0x284b00, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x284b00, 8) | (unique, 0x1000006a, 8) | inferred |
| 26 | 0x637170 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 27 | 0x637174 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 28 | 0x637178 | if ((register, 0x108, 1)) goto (ram, 0x637140, 1) |  | (ram, 0x637140, 1), (register, 0x108, 1) | inferred |
| 29 | 0x637190 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x637104\n0x63713c"]
    BB1["Block 1\n0x637140\n0x637178"]
    BB2["Block 2\n0x63717c\n0x637190"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637104 | 0x63713c | 0 | 1 |
| 1 | 0x637140 | 0x637178 | 2 | 2 |
| 2 | 0x63717c | 0x637190 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x637104\n0x63713f"]
    BB1["Block 1\n0x637140\n0x63717b"]
    BB2["Block 2\n0x63717c\n0x637193"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637104 | 0x63713f | 15 |
| 1 | 0x637140 | 0x63717b | 15 |
| 2 | 0x63717c | 0x637193 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x284b00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitMathsTables["InitMathsTables"]
    InitMathsTables_caller["InitMathsTables"]
    InitMathsTables_caller --> InitMathsTables
    None_callee[""]
    InitMathsTables -->|"call"| None_callee
    sinf_callee["sinf"]
    InitMathsTables -->|"call"| sinf_callee
    sinf_callee["sinf"]
    InitMathsTables -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitMathsTables` | `CMaths` | `0x31fbf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x637140` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637150` | No | Yes | sinf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x63715c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ea8` | — | — | DATA | No | Yes |
| `0x31fbfc` | CMaths::InitMathsTables | CMaths | COMPUTED_CALL | Yes | Yes |
| `0x87a960` | — | — | INDIRECTION | No | Yes |
| `0x8d8ff8` | — | — | DATA | No | Yes |

## Class Context: `CMaths`

```mermaid
classDiagram
    class CMaths {
        undefined ?
        InitMathsTables()
        InitMathsTables()
    }
    note "No inheritance relations found"
```

