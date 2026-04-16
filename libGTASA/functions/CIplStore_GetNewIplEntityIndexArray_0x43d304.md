# Function: `GetNewIplEntityIndexArray`

> **Qualified Name:** `CIplStore::GetNewIplEntityIndexArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d304` |
| **Signature** | `int32 GetNewIplEntityIndexArray(int32 size)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x43d304` .. `0x43d34f` |

## Function Metadata

**Comment:**

IplStore.cpp:1216
DWARF DIE: 275399
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43d304
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: int32 GetNewIplEntityIndexArray(int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: ulong | ulong
 * TYPE: CEntity * * | CEntity
 */

/* IplStore.cpp:1216
   DWARF DIE: 275399
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CIplStore::GetNewIplEntityIndexArray(int32 size)

{
  undefined1[16] auVar1 [16];
  int32 iVar2;
  CEntity **ppCVar3;
  ulong uVar4;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (long)size;
  uVar4 = -(ulong)((uint)size >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)size << 3;
  if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
    uVar4 = 0xffffffffffffffff;
  }
  ppCVar3 = operator_new__(uVar4);
  iVar2 = numEntityIndexArrays;
  ppEntityIndexArray[numEntityIndexArrays] = ppCVar3;
  numEntityIndexArrays = numEntityIndexArrays + 1;
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d304` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000046, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x43d304` | **CAST** | `(unique, 0x10000046, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x43d30c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x43d314` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 4 | `0x43d314` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x8, 8)` | Zero-extend integer to a larger bit-width |
| 5 | `0x43d314` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 6 | `0x43d314` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x43d314` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x43d314` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x43d318` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Left bit shift |
| 10 | `0x43d318` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000015, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x43d318` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 12 | `0x43d318` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 13 | `0x43d318` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 14 | `0x43d318` | **INT_RIGHT** | `(unique, 0x10000015, 4)` | `(unique, 0x1000004a, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 15 | `0x43d318` | **CAST** | `(unique, 0x1000004a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 16 | `0x43d31c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x43d320` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x43d320` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 19 | `0x43d320` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x43d324` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 21 | `0x43d324` | **INDIRECT** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43d324` | **COPY** | `(unique, 0x10000042, 4)` | `(ram, 0x9be3d0, 4)` | Direct copy/assignment of a value |
| 23 | `0x43d32c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be3d0, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x43d338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x43d338` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x9be3e0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x43d338` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x43d33c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9be3d0, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x43d340` | **COPY** | `(ram, 0x9be3d0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 29 | `0x43d34c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x43d34c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000042, 4)` | Direct copy/assignment of a value |
| 31 | `0x43d34c` | **COPY** | `(ram, 0x9be3d0, 4)` | `(ram, 0x9be3d0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x10000042, 4) | ? | — | 98 | 125 | 27 |
| auVar1 | (unique, 0x84a00, 16) | ? | — | 9 | 11 | 2 |
| uVar4 | (unique, 0x3d000, 8) | ? | — | 45 | 86 | 41 |
| uVar4 | (unique, 0x3d000, 8) | ? | — | 42 | 86 | 44 |
| uVar4 | (register, 0x4048, 8) | ? | — | 27 | 86 | 59 |
| ppCVar3 | (register, 0x4000, 8) | ? | — | 45 | 63 | 18 |
| size | (register, 0x4000, 4) | ? | — | 7 | 127 | 120 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3d000, 8) | 0x43d320 | CALL@0x43d324 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43d304 | — |
| block_1 | BlockNode | B1 | 0x43d320 | — |
| block_2 | BlockNode | B2 | 0x43d320 | — |
| stmt_0 | StmtNode | assignment | 0x43d304 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x10000046, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43d304 | 1 |
| expr_3 | ExprNode | (unique, 0x10000046, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43d30c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43d314 | 3 |
| expr_7 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43d314 | 4 |
| expr_9 | ExprNode | (unique, 0x84b00, 16) (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43d314 | 5 |
| expr_11 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_12 | StmtNode | assignment | 0x43d314 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43d314 | 7 |
| expr_15 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43d314 | 8 |
| expr_17 | ExprNode | (unique, 0x84a00, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43d318 | 9 |
| expr_19 | ExprNode | (unique, 0x67500, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43d318 | 10 |
| expr_21 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000015, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43d318 | 11 |
| expr_23 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43d318 | 12 |
| expr_25 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43d318 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43d318 | 14 |
| expr_29 | ExprNode | (unique, 0x10000015, 4) (unique, 0x1000004a, 4), (const, 0x1f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43d318 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004a, 4) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43d31c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x43d320 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x43d320 | 18 |
| expr_37 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43d320 | 19 |
| expr_39 | ExprNode | (unique, 0x3d000, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x43d324 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43d324 | 21 |
| expr_43 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43d324 | 22 |
| expr_45 | ExprNode | (unique, 0x10000042, 4) (ram, 0x9be3d0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43d32c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (ram, 0x9be3d0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x43d338 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43d338 | 25 |
| expr_51 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x9be3e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43d338 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x43d33c | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9be3d0, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43d340 | 28 |
| expr_57 | ExprNode | (ram, 0x9be3d0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | return | 0x43d34c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43d34c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x10000042, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43d34c | 31 |
| expr_63 | ExprNode | (ram, 0x9be3d0, 4) (ram, 0x9be3d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43d304 | (register, 0x4000, 8) = int_zext((unique, 0x10000046, 4)) | (register, 0x4000, 8) | (unique, 0x10000046, 4) | inferred |
| 1 | 0x43d304 | (unique, 0x10000046, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000046, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x43d30c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x43d314 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 4 | 0x43d314 | (unique, 0x84b00, 16) = int_zext((const, 0x8, 8)) | (unique, 0x84b00, 16) | (const, 0x8, 8) | inferred |
| 5 | 0x43d314 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 6 | 0x43d314 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 7 | 0x43d314 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x43d314 | (unique, 0x84a00, 8) = copy((register, 0x4040, 8)) | (unique, 0x84a00, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x43d318 | (unique, 0x67500, 8) = int_left((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 10 | 0x43d318 | (unique, 0x67600, 8) = int_zext((unique, 0x10000015, 4)) | (unique, 0x67600, 8) | (unique, 0x10000015, 4) | inferred |
| 11 | 0x43d318 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 12 | 0x43d318 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 13 | 0x43d318 | (register, 0x4048, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4048, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 14 | 0x43d318 | (unique, 0x10000015, 4) = int_right((unique, 0x1000004a, 4), (const, 0x1f, 8)) | (unique, 0x10000015, 4) | (unique, 0x1000004a, 4), (const, 0x1f, 8) | inferred |
| 15 | 0x43d318 | (unique, 0x1000004a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000004a, 4) | (register, 0x4000, 4) | inferred |
| 16 | 0x43d31c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x43d320 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x43d320 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 19 | 0x43d320 | (unique, 0x3d000, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 20 | 0x43d324 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 21 | 0x43d324 | (ram, 0x9be3d0, 4) = indirect((ram, 0x9be3d0, 4), (const, 0x2d, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x43d324 | (unique, 0x10000042, 4) = copy((ram, 0x9be3d0, 4)) | (unique, 0x10000042, 4) | (ram, 0x9be3d0, 4) | inferred |
| 23 | 0x43d32c | (register, 0x4040, 8) = int_sext((ram, 0x9be3d0, 4)) | (register, 0x4040, 8) | (ram, 0x9be3d0, 4) | inferred |
| 24 | 0x43d338 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 25 | 0x43d338 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x9be3e0, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x9be3e0, 8) | inferred |
| 26 | 0x43d338 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 27 | 0x43d33c | (unique, 0x22f00, 4) = (ram, 0x9be3d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9be3d0, 4), (const, 0x1, 4) | exact |
| 28 | 0x43d340 | (ram, 0x9be3d0, 4) = copy((unique, 0x22f00, 4)) | (ram, 0x9be3d0, 4) | (unique, 0x22f00, 4) | inferred |
| 29 | 0x43d34c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x43d34c | (register, 0x4000, 4) = copy((unique, 0x10000042, 4)) | (register, 0x4000, 4) | (unique, 0x10000042, 4) | inferred |
| 31 | 0x43d34c | (ram, 0x9be3d0, 4) = copy((ram, 0x9be3d0, 4)) | (ram, 0x9be3d0, 4) | (ram, 0x9be3d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x43d304\n0x43d320"]
    BB1["Block 1\n0x43d320\n0x43d320"]
    BB2["Block 2\n0x43d320\n0x43d34c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d304 | 0x43d320 | 0 | 2 |
| 1 | 0x43d320 | 0x43d320 | 1 | 1 |
| 2 | 0x43d320 | 0x43d34c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x43d304\n0x43d34f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43d304 | 0x43d34f | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNewIplEntityIndexArray["GetNewIplEntityIndexArray"]
    GetNewIplEntityIndexArray_caller["GetNewIplEntityIndexArray"]
    GetNewIplEntityIndexArray_caller --> GetNewIplEntityIndexArray
    operator_new___callee["operator.new[]"]
    GetNewIplEntityIndexArray -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNewIplEntityIndexArray` | `CIplStore` | `0x328540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x43d324` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945350` | — | — | DATA | No | Yes |
| `0x32854c` | CIplStore::GetNewIplEntityIndexArray | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e218` | — | — | INDIRECTION | No | Yes |
| `0x8a5a58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CIplStore::GetNewIplEntityIndexArray | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

