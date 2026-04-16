# Function: `Fixup`

> **Qualified Name:** `CSerializedColTrianglePlane::Fixup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2780` |
| **Signature** | `CColTrianglePlane * Fixup(CSerializedColTrianglePlane * fromArray, int num)` |
| **Return Type** | `CColTrianglePlane *` |
| **Namespace** | `CSerializedColTrianglePlane` |
| **Class** | `CSerializedColTrianglePlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x5d2780` .. `0x5d282b` |

## Function Metadata

**Comment:**

FileLoader.cpp:1933
DWARF DIE: 9c4df5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d2780
 * Qualified namespace: CSerializedColTrianglePlane
 * Class / struct (namespace): CSerializedColTrianglePlane
 * Signature: CColTrianglePlane * Fixup(CSerializedColTrianglePlane * fromArray, int num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * TYPE: CSerializedColTrianglePlane * | CSerializedColTrianglePlane
 * TYPE: CompressedFloat * | CompressedFloat
 * TYPE: int | int
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: undefined1 * | undefined1
 * TYPE: RwReal * | RwReal
 * TYPE: ulong | ulong
 */

/* FileLoader.cpp:1933
   DWARF DIE: 9c4df5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CColTrianglePlane *
CSerializedColTrianglePlane::Fixup(CSerializedColTrianglePlane *fromArray,int num)

{
  undefined1 *puVar1;
  CColTrianglePlane *pCVar2;
  ulong uVar3;
  RwReal *pRVar4;
  CompressedFloat *pCVar5;
  
                    /* Unresolved local var: CColTrianglePlane * ret@[???] */
  pCVar2 = malloc((long)num * 0x14);
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (0 < num) {
    uVar3 = (ulong)(uint)num;
    pRVar4 = &(pCVar2->m_compressedNormal).super_RwV3d.z;
    pCVar5 = &(fromArray->m_compressedNormal).z;
    do {
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
      uVar3 = uVar3 - 1;
      ((RwV3d *)(pRVar4 + -2))->x =
           (float)(int)((CompressedVector *)(pCVar5 + -2))->x * 0.00024414063;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
      pRVar4[-1] = (float)(int)pCVar5[-1] * 0.00024414063;
                    /* Begin: inline float DecompressNormalFloat(CompressedFloat i) */
      *pRVar4 = (float)(int)*pCVar5 * 0.00024414063;
      pRVar4[1] = (float)(int)pCVar5[1];
      puVar1 = (undefined1 *)(pCVar5 + 2);
      pCVar5 = pCVar5 + 5;
      *(undefined1 *)(pRVar4 + 2) = *puVar1;
      pRVar4 = pRVar4 + 5;
    } while (uVar3 != 0);
  }
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2798` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d2798` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x70200, 8), (const, 0x14, 8)` | Integer multiplication |
| 2 | `0x5d279c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x5d27a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 4 | `0x5d27a4` | **CBRANCH** | `` | `(ram, 0x5d2820, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d27b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000156, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5d27b0` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 7 | `0x5d27b4` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d27b4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d27b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d27b8` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d27b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5d27bc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 13 | `0x5d27bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5d27bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d27bc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d27bc` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5d27bc` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d27bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 19 | `0x5d27c0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 20 | `0x5d27c8` | **INT2FLOAT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000009, 4)` | P-code operation |
| 21 | `0x5d27c8` | **INT_SEXT** | `(unique, 0x10000009, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x5d27cc` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 23 | `0x5d27d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x1000006d, 4)` | Store value to memory address |
| 24 | `0x5d27d0` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5d27d0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d27d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 27 | `0x5d27d4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 28 | `0x5d27d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d27dc` | **INT2FLOAT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000015, 4)` | P-code operation |
| 30 | `0x5d27dc` | **INT_SEXT** | `(unique, 0x10000015, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x5d27e0` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 32 | `0x5d27e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000079, 4)` | Store value to memory address |
| 33 | `0x5d27e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5d27e8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 35 | `0x5d27f0` | **INT2FLOAT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000021, 4)` | P-code operation |
| 36 | `0x5d27f0` | **INT_SEXT** | `(unique, 0x10000021, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x5d27f4` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| 38 | `0x5d27f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x10000085, 4)` | Store value to memory address |
| 39 | `0x5d27fc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x5d27fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d2804` | **INT2FLOAT** | `(unique, 0x1000008d, 4)` | `(unique, 0x1000002d, 4)` | P-code operation |
| 42 | `0x5d2804` | **INT_SEXT** | `(unique, 0x1000002d, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5d2808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000008d, 4)` | Store value to memory address |
| 44 | `0x5d2808` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5d280c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x5d280c` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x5d280c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 48 | `0x5d2810` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d2814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 50 | `0x5d2814` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d2814` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 52 | `0x5d2818` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d281c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x5d281c` | **CBRANCH** | `` | `(ram, 0x5d27bc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5d2828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fromArray | (register, 0x4000, 8) | ? | — | 396 | 396 | 0 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 249 | 412 | 163 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 249 | 407 | 158 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 113 | 407 | 294 |
| num | (register, 0x4008, 4) | ? | — | 22 | 414 | 392 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 26 | 394 | 368 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 158 | 417 | 259 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 246 | 413 | 167 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 246 | 409 | 163 |
| pRVar4 | (register, 0x4048, 8) | ? | — | 136 | 409 | 273 |
| uVar3 | (register, 0x4040, 8) | ? | — | 67 | 243 | 176 |
| uVar3 | (register, 0x4040, 8) | ? | — | 46 | 243 | 197 |
| uVar3 | (register, 0x4040, 8) | ? | — | 67 | 243 | 176 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromArray | CSerializedColTrianglePlane * | 1 |
| num | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fromArray | CSerializedColTrianglePlane * | (register, 0x4000, 8) |
| pCVar2 | CColTrianglePlane * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4050, 8) | 0x5d27bc | PTRADD@0x5d27bc, PTRADD@0x5d27d4, LOAD@0x5d27e8, PTRADD@0x5d27fc, PTRADD@0x5d280c, PTRA... |
| pRVar4 | (register, 0x4048, 8) | 0x5d27bc | PTRADD@0x5d27d0, PTRADD@0x5d27e4, STORE@0x5d27f8, PTRADD@0x5d2808, PTRADD@0x5d2814, PTR... |
| uVar3 | (register, 0x4040, 8) | 0x5d27bc | INT_SUB@0x5d27c0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 38

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d2780 | — |
| block_1 | BlockNode | B1 | 0x5d27a8 | — |
| block_2 | BlockNode | B2 | 0x5d27bc | — |
| block_3 | BlockNode | B3 | 0x5d2820 | — |
| stmt_0 | StmtNode | assignment | 0x5d2798 | 0 |
| expr_1 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d2798 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (unique, 0x70200, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5d279c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d27a4 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5d27a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5d2820, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d27b0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000156, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d27b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000156, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d27b4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d27b4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d27b4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000136, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d27b8 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d27b8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c6, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5d27bc | 12 |
| expr_25 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d27bc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d27bc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d27bc | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d27bc | 16 |
| expr_33 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_34 | StmtNode | assignment | 0x5d27bc | 17 |
| expr_35 | ExprNode | (unique, 0x100000de, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d27bc | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d27c0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d27c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000069, 4) (unique, 0x10000009, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d27c8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000009, 4) (register, 0x5020, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d27cc | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x10000069, 4), (const, 0x39800000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x5d27d0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x1000006d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d27d0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000162, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x5d27d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ee, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d27d0 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000162, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5d27d4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d27d4 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_58 | StmtNode | assignment | 0x5d27dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000075, 4) (unique, 0x10000015, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d27dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000015, 4) (register, 0x5020, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d27e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000079, 4) (unique, 0x10000075, 4), (const, 0x39800000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x5d27e4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000079, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d27e4 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_68 | StmtNode | load | 0x5d27e8 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d27f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000081, 4) (unique, 0x10000021, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d27f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000021, 4) (register, 0x5020, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d27f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000085, 4) (unique, 0x10000081, 4), (const, 0x39800000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x5d27f8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x10000085, 4) | — | — |
| stmt_78 | StmtNode | load | 0x5d27fc | 39 |
| expr_79 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d27fc | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d2804 | 41 |
| expr_83 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x1000002d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d2804 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002d, 4) (register, 0x5020, 2) | — | — |
| stmt_86 | StmtNode | store | 0x5d2808 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000008d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d2808 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5d280c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d280c | 46 |
| expr_93 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d280c | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d2810 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5d2814 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d2814 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d2814 | 51 |
| expr_103 | ExprNode | (unique, 0x10000172, 8) (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d2818 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d281c | 53 |
| expr_107 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x5d281c | 54 |
| expr_109 | ExprNode | None (ram, 0x5d27bc, 1), (unique, 0x31400, 1) | — | — |
| stmt_110 | StmtNode | return | 0x5d2828 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d2798 | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5d2798 | (register, 0x4000, 8) = int_mult((unique, 0x70200, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x70200, 8), (const, 0x14, 8) | inferred |
| 2 | 0x5d279c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5d27a4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x5d27a4 | if ((unique, 0x2400, 1)) goto (ram, 0x5d2820, 1) |  | (ram, 0x5d2820, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x5d27b0 | (register, 0x4040, 8) = int_zext((unique, 0x10000156, 4)) | (register, 0x4040, 8) | (unique, 0x10000156, 4) | inferred |
| 6 | 0x5d27b0 | (unique, 0x10000156, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000156, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x5d27b4 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5d27b4 | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5d27b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5d27b8 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5d27b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c6, 8), (const, 0x4, 8) | inferred |
| 12 | 0x5d27bc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 13 | 0x5d27bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x5d27bc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x5d27bc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x5d27bc | (unique, 0x1000015a, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0x1000015a, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 17 | 0x5d27bc | (unique, 0x100000de, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5d27bc | (unique, 0xcb00, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015a, 8) | inferred |
| 19 | 0x5d27c0 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 20 | 0x5d27c8 | (unique, 0x10000069, 4) = int2float((unique, 0x10000009, 4)) | (unique, 0x10000069, 4) | (unique, 0x10000009, 4) | inferred |
| 21 | 0x5d27c8 | (unique, 0x10000009, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000009, 4) | (register, 0x5020, 2) | inferred |
| 22 | 0x5d27cc | (unique, 0x1000006d, 4) = float_mult((unique, 0x10000069, 4), (const, 0x39800000, 4)) | (unique, 0x1000006d, 4) | (unique, 0x10000069, 4), (const, 0x39800000, 4) | inferred |
| 23 | 0x5d27d0 | *((unique, 0x100000ee, 8)) = (unique, 0x1000006d, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (unique, 0x1000006d, 4) | exact |
| 24 | 0x5d27d0 | (unique, 0x10000162, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000162, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5d27d0 | (unique, 0x100000ee, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5d27d0 | (unique, 0xcb00, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000162, 8) | inferred |
| 27 | 0x5d27d4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 28 | 0x5d27d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 29 | 0x5d27dc | (unique, 0x10000075, 4) = int2float((unique, 0x10000015, 4)) | (unique, 0x10000075, 4) | (unique, 0x10000015, 4) | inferred |
| 30 | 0x5d27dc | (unique, 0x10000015, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000015, 4) | (register, 0x5020, 2) | inferred |
| 31 | 0x5d27e0 | (unique, 0x10000079, 4) = float_mult((unique, 0x10000075, 4), (const, 0x39800000, 4)) | (unique, 0x10000079, 4) | (unique, 0x10000075, 4), (const, 0x39800000, 4) | inferred |
| 32 | 0x5d27e4 | *((unique, 0xcb00, 8)) = (unique, 0x10000079, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000079, 4) | exact |
| 33 | 0x5d27e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 34 | 0x5d27e8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 35 | 0x5d27f0 | (unique, 0x10000081, 4) = int2float((unique, 0x10000021, 4)) | (unique, 0x10000081, 4) | (unique, 0x10000021, 4) | inferred |
| 36 | 0x5d27f0 | (unique, 0x10000021, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000021, 4) | (register, 0x5020, 2) | inferred |
| 37 | 0x5d27f4 | (unique, 0x10000085, 4) = float_mult((unique, 0x10000081, 4), (const, 0x39800000, 4)) | (unique, 0x10000085, 4) | (unique, 0x10000081, 4), (const, 0x39800000, 4) | inferred |
| 38 | 0x5d27f8 | *((register, 0x4048, 8)) = (unique, 0x10000085, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x10000085, 4) | exact |
| 39 | 0x5d27fc | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x5d27fc | (unique, 0xbe00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 41 | 0x5d2804 | (unique, 0x1000008d, 4) = int2float((unique, 0x1000002d, 4)) | (unique, 0x1000008d, 4) | (unique, 0x1000002d, 4) | inferred |
| 42 | 0x5d2804 | (unique, 0x1000002d, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000002d, 4) | (register, 0x5020, 2) | inferred |
| 43 | 0x5d2808 | *((unique, 0xc000, 8)) = (unique, 0x1000008d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000008d, 4) | exact |
| 44 | 0x5d2808 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 45 | 0x5d280c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x5d280c | (unique, 0x1000016a, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x1000016a, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 47 | 0x5d280c | (unique, 0xbc00, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016a, 8) | inferred |
| 48 | 0x5d2810 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 49 | 0x5d2814 | *((unique, 0x10000172, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (unique, 0x4a100, 1) | exact |
| 50 | 0x5d2814 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5d2814 | (unique, 0x10000172, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000172, 8) | (unique, 0xbc00, 8) | inferred |
| 52 | 0x5d2818 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 53 | 0x5d281c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5d281c | if ((unique, 0x31400, 1)) goto (ram, 0x5d27bc, 1) |  | (ram, 0x5d27bc, 1), (unique, 0x31400, 1) | inferred |
| 55 | 0x5d2828 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2780\n0x5d27a4"]
    BB1["Block 1\n0x5d27a8\n0x5d27b8"]
    BB2["Block 2\n0x5d27bc\n0x5d281c"]
    BB3["Block 3\n0x5d2820\n0x5d2828"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2780 | 0x5d27a4 | 0 | 2 |
| 1 | 0x5d27a8 | 0x5d27b8 | 1 | 1 |
| 2 | 0x5d27bc | 0x5d281c | 2 | 2 |
| 3 | 0x5d2820 | 0x5d2828 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2780\n0x5d27a7"]
    BB1["Block 1\n0x5d27a8\n0x5d27bb"]
    BB2["Block 2\n0x5d27bc\n0x5d281f"]
    BB3["Block 3\n0x5d2820\n0x5d282b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d2780 | 0x5d27a7 | 10 |
| 1 | 0x5d27a8 | 0x5d27bb | 5 |
| 2 | 0x5d27bc | 0x5d281f | 25 |
| 3 | 0x5d2820 | 0x5d282b | 3 |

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
| parameter | fromArray | CSerializedColTrianglePlane * |
| parameter | num | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Fixup["Fixup"]
    malloc_callee["malloc"]
    Fixup -->|"call"| malloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x5d279c` | No | Yes | malloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8784e0` | — | — | INDIRECTION | No | Yes |
| `0x8cf4b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSerializedColTrianglePlane::Fixup | CSerializedColTrianglePlane | WRITE | Yes | Yes |

## Class Context: `CSerializedColTrianglePlane`

```mermaid
classDiagram
    class CSerializedColTrianglePlane {
        CompressedVector m_compressedNormal
        CompressedFloat m_compressedNormalOffset
        uint8 m_nPrincipalAxis
        Fixup()
    }
    note "No inheritance relations found"
```

