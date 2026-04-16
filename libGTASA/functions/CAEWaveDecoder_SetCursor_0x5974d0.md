# Function: `SetCursor`

> **Qualified Name:** `CAEWaveDecoder::SetCursor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5974d0` |
| **Signature** | `void SetCursor(CAEWaveDecoder * this, ulong ms)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaveDecoder` |
| **Class** | `CAEWaveDecoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5974d0` .. `0x597527` |

## Function Metadata

**Comment:**

AEWaveDecoder.cpp:79
DWARF DIE: 925bca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetCursor(CAEWaveDecoder * this, ulong ms)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5974d0
 * Qualified namespace: CAEWaveDecoder
 * Class / struct (namespace): CAEWaveDecoder
 * Signature: void SetCursor(CAEWaveDecoder * this, ulong ms)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Seek @ 0x32aa90 | CAEDataStream
 * TYPE: ulong | ulong
 * TYPE: CAEWaveDecoder * | CAEWaveDecoder
 */

/* AEWaveDecoder.cpp:79
   DWARF DIE: 925bca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetCursor(CAEWaveDecoder * this, ulong ms) */

void __thiscall CAEWaveDecoder::SetCursor(CAEWaveDecoder *this,ulong ms)

{
  ulong uVar1;
  ulong uVar2;
  
                    /* Unresolved local var: long pos@[???] */
  if (this->m_bInitialised != false) {
    uVar2 = (ulong)((float)((this->m_header).dwSRate << 2) * ((float)ms / 1000.0) + 44.0);
    uVar1 = uVar2;
    if ((long)uVar2 < 0) {
      uVar1 = uVar2 + 1;
    }
    CAEDataStream::Seek(this->m_pStream,uVar2 * 2 - (uVar1 & 0xfffffffffffffffe),0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5974d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x5974d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5974d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x5974d4` | **CBRANCH** | `` | `(ram, 0x597524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5974dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5974dc` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5974dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5974ec` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4008, 8)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5974ec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 9 | `0x5974f0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Left bit shift |
| 10 | `0x5974f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 11 | `0x5974f8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5974f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 13 | `0x5974fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 14 | `0x5974fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x42300000, 4)` | Floating-point addition |
| 15 | `0x597500` | **TRUNC** | `(register, 0x4040, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 16 | `0x597504` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000053, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 17 | `0x597504` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x597508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x597508` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x597508` | **MULTIEQUAL** | `(unique, 0x34c00, 8)` | `(unique, 0x1000004b, 8), (unique, 0x34c00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x597508` | **COPY** | `(unique, 0x1000004b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 22 | `0x59750c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x59750c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x597510` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x34c00, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 25 | `0x597514` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000019, 8), (register, 0x4048, 8)` | Integer subtraction |
| 26 | `0x597514` | **INT_MULT** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 27 | `0x597520` | **CALL** | `` | `(ram, 0x32aa90, 8), (register, 0x4000, 8), (register, 0x4048, 8), (co...` | Direct function call |
| 28 | `0x597520` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x597524` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_LEFT | Left bit shift |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 8) | ? | — | 43 | 131 | 88 |
| this | (register, 0x4000, 8) | ? | — | 125 | 128 | 3 |
| uVar1 | (unique, 0x34c00, 8) | ? | — | 62 | 80 | 18 |
| uVar1 | (unique, 0x34c00, 8) | ? | — | 58 | 80 | 22 |
| uVar1 | (unique, 0x1000004b, 8) | ? | — | 80 | 130 | 50 |
| ms | (register, 0x4008, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaveDecoder * | 1 |
| ms | ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34c00, 8) | 0x597508 | INT_AND@0x597510 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5974d0 | — |
| block_1 | BlockNode | B1 | 0x597524 | — |
| block_2 | BlockNode | B2 | 0x5974d8 | — |
| block_3 | BlockNode | B3 | 0x597508 | — |
| block_4 | BlockNode | B4 | 0x597508 | — |
| stmt_0 | StmtNode | load | 0x5974d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5974d0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5974d4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5974d4 | 3 |
| expr_7 | ExprNode | None (ram, 0x597524, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5974dc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5974dc | 5 |
| expr_11 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5974dc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5974ec | 7 |
| expr_15 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5974ec | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_18 | StmtNode | assignment | 0x5974f0 | 9 |
| expr_19 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5974f4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5974f8 | 11 |
| expr_23 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5974f8 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5974fc | 13 |
| expr_27 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5974fc | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x42300000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x597500 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x597504 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x10000053, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x597504 | 17 |
| expr_35 | ExprNode | (unique, 0x10000053, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x597508 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x597508 | 19 |
| expr_39 | ExprNode | (unique, 0x34c00, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x597508 | 20 |
| expr_41 | ExprNode | (unique, 0x34c00, 8) (unique, 0x1000004b, 8), (unique, 0x34c00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x597508 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | load | 0x59750c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x59750c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x597510 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x34c00, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x597514 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x10000019, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x597514 | 26 |
| expr_53 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | call | 0x597520 | 27 |
| expr_55 | ExprNode | None (ram, 0x32aa90, 8), (register, 0x4000, 8), (register, 0x4048, 8), (const... | — | — |
| stmt_56 | StmtNode | return | 0x597520 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x597524 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5974d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x5974d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5974d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x5974d4 | if ((unique, 0x31500, 1)) goto (ram, 0x597524, 1) |  | (ram, 0x597524, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5974dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5974dc | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x5974dc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x18, 8) | inferred |
| 7 | 0x5974ec | (unique, 0x2b9a00, 9) = int_zext((register, 0x4008, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4008, 8) | inferred |
| 8 | 0x5974ec | (register, 0x5000, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5000, 4) | (unique, 0x2b9a00, 9) | inferred |
| 9 | 0x5974f0 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x5974f4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 11 | 0x5974f8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x4fd00, 4) | inferred |
| 12 | 0x5974f8 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 13 | 0x5974fc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x5974fc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x42300000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x42300000, 4) | inferred |
| 15 | 0x597500 | (register, 0x4040, 8) = trunc((register, 0x5000, 4)) | (register, 0x4040, 8) | (register, 0x5000, 4) | inferred |
| 16 | 0x597504 | (register, 0x107, 1) = int_sless((unique, 0x10000053, 8), (const, 0x0, 8)) | (register, 0x107, 1) | (unique, 0x10000053, 8), (const, 0x0, 8) | inferred |
| 17 | 0x597504 | (unique, 0x10000053, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000053, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x597508 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x597508 | (unique, 0x34c00, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 20 | 0x597508 | (unique, 0x34c00, 8) = phi((unique, 0x1000004b, 8), (unique, 0x34c00, 8)) | (unique, 0x34c00, 8) | (unique, 0x1000004b, 8), (unique, 0x34c00, 8) | inferred |
| 21 | 0x597508 | (unique, 0x1000004b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000004b, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x59750c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x59750c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x597510 | (register, 0x4048, 8) = int_and((unique, 0x34c00, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (unique, 0x34c00, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 25 | 0x597514 | (register, 0x4048, 8) = (unique, 0x10000019, 8) - (register, 0x4048, 8) | (register, 0x4048, 8) | (unique, 0x10000019, 8), (register, 0x4048, 8) | exact |
| 26 | 0x597514 | (unique, 0x10000019, 8) = int_mult((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 27 | 0x597520 | (ram, 0x32aa90, 8)((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x0, 4)) |  | (ram, 0x32aa90, 8), (register, 0x4000, 8), (register, 0x4048, 8), (... | inferred |
| 28 | 0x597520 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x597524 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5974d0\n0x5974d4"]
    BB1["Block 1\n0x597524\n0x597524"]
    BB2["Block 2\n0x5974d8\n0x597508"]
    BB3["Block 3\n0x597508\n0x597508"]
    BB4["Block 4\n0x597508\n0x597520"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5974d0 | 0x5974d4 | 0 | 2 |
| 1 | 0x597524 | 0x597524 | 1 | 0 |
| 2 | 0x5974d8 | 0x597508 | 1 | 2 |
| 3 | 0x597508 | 0x597508 | 1 | 1 |
| 4 | 0x597508 | 0x597520 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5974d0\n0x5974d7"]
    BB1["Block 1\n0x5974d8\n0x597523"]
    BB2["Block 2\n0x597524\n0x597527"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5974d0 | 0x5974d7 | 2 |
| 1 | 0x5974d8 | 0x597523 | 19 |
| 2 | 0x597524 | 0x597527 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaveDecoder * |
| parameter | ms | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32aa90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCursor["SetCursor"]
    Seek_callee["Seek"]
    SetCursor -->|"call"| Seek_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Seek` | `CAEDataStream` | `0x32aa90` | `0x597520` | No | Yes | Seek |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877418` | — | — | INDIRECTION | No | Yes |
| `0x8cae80` | — | — | DATA | No | Yes |
| `0x92f8a8` | — | — | DATA | No | Yes |

## Class Context: `CAEWaveDecoder`

```mermaid
classDiagram
    class CAEWaveDecoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual ~CAEWaveDecoder()
        virtual FillBuffer()
        virtual Initialise()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f878`
