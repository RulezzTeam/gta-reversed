# Function: `SetMaskVertices`

> **Qualified Name:** `CSprite2d::SetMaskVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eeb34` |
| **Signature** | `void SetMaskVertices(int32 number, float * pVert, float z)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7eeb34` .. `0x7eeb83` |

## Function Metadata

**Comment:**

sprite2d.cpp:766
DWARF DIE: 12a17ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7eeb34
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetMaskVertices(int32 number, float * pVert, float z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float * | float
 * TYPE: ulong | ulong
 */

/* sprite2d.cpp:766
   DWARF DIE: 12a17ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CSprite2d::SetMaskVertices(int32 number,float *pVert,float z)

{
  float fVar1;
  float fVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  fVar2 = RecipNearClip;
  if (0 < number) {
    uVar3 = (ulong)(uint)number;
    pfVar4 = &maVertices[0].z;
    pfVar5 = pVert + 1;
    do {
      uVar3 = uVar3 - 1;
      ((RwIm2DVertex *)(pfVar4 + -2))->x = pfVar5[-1];
      fVar1 = *pfVar5;
      *pfVar4 = z;
      pfVar4[1] = fVar2;
      pfVar4[2] = 0.0;
      pfVar4[-1] = fVar1;
      pfVar4 = pfVar4 + 7;
      pfVar5 = pfVar5 + 2;
    } while (uVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7eeb34` | **COPY** | `(unique, 0x10000065, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 1 | `0x7eeb38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2 | `0x7eeb38` | **CBRANCH** | `` | `(ram, 0x7eeb80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7eeb48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000079, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7eeb48` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x7eeb4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7eeb58` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7eeb58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000000d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7eeb58` | **COPY** | `(unique, 0x10000069, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x7eeb5c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 10 | `0x7eeb5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7eeb5c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7eeb5c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000069, 8), (unique, 0x10000071, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7eeb5c` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7eeb5c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7eeb60` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 16 | `0x7eeb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 17 | `0x7eeb64` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7eeb64` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7eeb64` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7eeb64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 21 | `0x7eeb68` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 22 | `0x7eeb68` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7eeb6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x7eeb6c` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7eeb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000065, 4)` | Store value to memory address |
| 26 | `0x7eeb70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x7eeb70` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7eeb70` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7eeb70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7eeb70` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7eeb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 32 | `0x7eeb74` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7eeb74` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7eeb78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7eeb7c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x7eeb7c` | **CBRANCH** | `` | `(ram, 0x7eeb5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7eeb7c` | **COPY** | `(unique, 0x10000071, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 38 | `0x7eeb80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x7eeb80` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 40 | `0x7eeb80` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| number | (register, 0x4000, 4) | ? | — | 10 | 155 | 145 |
| pfVar5 | (unique, 0x10000069, 8) | ? | — | 121 | 153 | 32 |
| pfVar5 | (unique, 0x10000071, 8) | ? | — | 121 | 154 | 33 |
| pfVar5 | (register, 0x4058, 8) | ? | — | 45 | 146 | 101 |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 119 | 143 | 24 |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 119 | 150 | 31 |
| pfVar4 | (register, 0x4050, 8) | ? | — | 48 | 150 | 102 |
| z | (register, 0x5000, 4) | ? | — | 48 | 48 | 0 |
| pVert | (register, 0x4008, 8) | ? | — | 142 | 142 | 0 |
| uVar3 | (register, 0x4048, 8) | ? | — | 39 | 117 | 78 |
| uVar3 | (register, 0x4048, 8) | ? | — | 16 | 117 | 101 |
| uVar3 | (register, 0x4048, 8) | ? | — | 39 | 117 | 78 |
| fVar2 | (unique, 0x10000065, 4) | ? | — | 53 | 152 | 99 |
| fVar1 | (unique, 0x49300, 4) | ? | — | 45 | 58 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| number | typedef int32 sdword | 1 |
| z | float | 1 |
| pVert | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar5 | (register, 0x4058, 8) | 0x7eeb5c | PTRADD@0x7eeb5c, PTRADD@0x7eeb68, LOAD@0x7eeb68 |
| pfVar4 | (register, 0x4050, 8) | 0x7eeb5c | PTRADD@0x7eeb64, STORE@0x7eeb6c, PTRADD@0x7eeb70, PTRADD@0x7eeb70, PTRADD@0x7eeb74, PTR... |
| uVar3 | (register, 0x4048, 8) | 0x7eeb5c | INT_SUB@0x7eeb60 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7eeb34 | — |
| block_1 | BlockNode | B1 | 0x7eeb3c | — |
| block_2 | BlockNode | B2 | 0x7eeb5c | — |
| block_3 | BlockNode | B3 | 0x7eeb80 | — |
| stmt_0 | StmtNode | assignment | 0x7eeb34 | 0 |
| expr_1 | ExprNode | (unique, 0x10000065, 4) (ram, 0xe20864, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7eeb38 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x7eeb38 | 2 |
| expr_5 | ExprNode | None (ram, 0x7eeb80, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7eeb48 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x10000079, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7eeb48 | 4 |
| expr_9 | ExprNode | (unique, 0x10000079, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7eeb4c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7eeb58 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7eeb58 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000000d, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7eeb58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7eeb5c | 9 |
| expr_19 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7eeb5c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7eeb5c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7eeb5c | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x10000069, 8), (unique, 0x10000071, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7eeb5c | 13 |
| expr_27 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7eeb5c | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_30 | StmtNode | assignment | 0x7eeb60 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7eeb64 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x49100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7eeb64 | 17 |
| expr_35 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x2a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7eeb64 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_38 | StmtNode | assignment | 0x7eeb64 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7eeb64 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7eeb68 | 21 |
| expr_43 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7eeb68 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7eeb6c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7eeb6c | 24 |
| expr_49 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x30, 4) | — | — |
| stmt_50 | StmtNode | store | 0x7eeb70 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000065, 4) | — | — |
| stmt_52 | StmtNode | store | 0x7eeb70 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7eeb70 | 27 |
| expr_55 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x35, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7eeb70 | 28 |
| expr_57 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7eeb70 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7eeb70 | 30 |
| expr_61 | ExprNode | (unique, 0x73e00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7eeb74 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49300, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7eeb74 | 32 |
| expr_65 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7eeb74 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_68 | StmtNode | assignment | 0x7eeb78 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7eeb7c | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x7eeb7c | 36 |
| expr_73 | ExprNode | None (ram, 0x7eeb5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7eeb7c | 37 |
| expr_75 | ExprNode | (unique, 0x10000071, 8) (register, 0x4058, 8) | — | — |
| stmt_76 | StmtNode | return | 0x7eeb80 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7eeb80 | 39 |
| expr_79 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7eeb80 | 40 |
| expr_81 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7eeb34 | (unique, 0x10000065, 4) = copy((ram, 0xe20864, 4)) | (unique, 0x10000065, 4) | (ram, 0xe20864, 4) | inferred |
| 1 | 0x7eeb38 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 2 | 0x7eeb38 | if ((unique, 0x2400, 1)) goto (ram, 0x7eeb80, 1) |  | (ram, 0x7eeb80, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x7eeb48 | (register, 0x4048, 8) = int_zext((unique, 0x10000079, 4)) | (register, 0x4048, 8) | (unique, 0x10000079, 4) | inferred |
| 4 | 0x7eeb48 | (unique, 0x10000079, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000079, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x7eeb4c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7eeb58 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 7 | 0x7eeb58 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000000d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000000d, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7eeb58 | (unique, 0x10000069, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000069, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x7eeb5c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 10 | 0x7eeb5c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 11 | 0x7eeb5c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x7eeb5c | (register, 0x4058, 8) = phi((unique, 0x10000069, 8), (unique, 0x10000071, 8)) | (register, 0x4058, 8) | (unique, 0x10000069, 8), (unique, 0x10000071, 8) | inferred |
| 13 | 0x7eeb5c | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 14 | 0x7eeb5c | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 15 | 0x7eeb60 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 16 | 0x7eeb64 | *((unique, 0x1000005d, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005d, 8), (unique, 0x49100, 4) | exact |
| 17 | 0x7eeb64 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x2a, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x2a, 4) | inferred |
| 18 | 0x7eeb64 | (unique, 0x1000007d, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000007d, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 19 | 0x7eeb64 | (unique, 0x1000005d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7eeb64 | (unique, 0xcb00, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000007d, 8) | inferred |
| 21 | 0x7eeb68 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 22 | 0x7eeb68 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7eeb6c | *((register, 0x4050, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4) | exact |
| 24 | 0x7eeb6c | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x30, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x30, 4) | inferred |
| 25 | 0x7eeb70 | *((unique, 0xef00, 8)) = (unique, 0x10000065, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000065, 4) | exact |
| 26 | 0x7eeb70 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 27 | 0x7eeb70 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x35, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x35, 4) | inferred |
| 28 | 0x7eeb70 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x37, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x37, 4) | inferred |
| 29 | 0x7eeb70 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7eeb70 | (unique, 0x73e00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7eeb74 | *((unique, 0xcb00, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49300, 4) | exact |
| 32 | 0x7eeb74 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x3a, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x3a, 4) | inferred |
| 33 | 0x7eeb74 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7eeb78 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 35 | 0x7eeb7c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7eeb7c | if ((unique, 0x31400, 1)) goto (ram, 0x7eeb5c, 1) |  | (ram, 0x7eeb5c, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x7eeb7c | (unique, 0x10000071, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000071, 8) | (register, 0x4058, 8) | inferred |
| 38 | 0x7eeb80 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x7eeb80 | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 40 | 0x7eeb80 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7eeb34\n0x7eeb38"]
    BB1["Block 1\n0x7eeb3c\n0x7eeb58"]
    BB2["Block 2\n0x7eeb5c\n0x7eeb7c"]
    BB3["Block 3\n0x7eeb80\n0x7eeb80"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eeb34 | 0x7eeb38 | 0 | 2 |
| 1 | 0x7eeb3c | 0x7eeb58 | 1 | 1 |
| 2 | 0x7eeb5c | 0x7eeb7c | 2 | 2 |
| 3 | 0x7eeb80 | 0x7eeb80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7eeb34\n0x7eeb3b"]
    BB1["Block 1\n0x7eeb3c\n0x7eeb5b"]
    BB2["Block 2\n0x7eeb5c\n0x7eeb7f"]
    BB3["Block 3\n0x7eeb80\n0x7eeb83"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7eeb34 | 0x7eeb3b | 2 |
| 1 | 0x7eeb3c | 0x7eeb5b | 8 |
| 2 | 0x7eeb5c | 0x7eeb7f | 9 |
| 3 | 0x7eeb80 | 0x7eeb83 | 1 |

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
| parameter | number | typedef int32 sdword |
| parameter | z | float |
| parameter | pVert | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005d, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMaskVertices["SetMaskVertices"]
    SetMaskVertices_caller["SetMaskVertices"]
    SetMaskVertices_caller --> SetMaskVertices
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMaskVertices` | `CSprite2d` | `0x32d3f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947aa8` | — | — | DATA | No | Yes |
| `0x32d3fc` | CSprite2d::SetMaskVertices | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886f28` | — | — | INDIRECTION | No | Yes |
| `0x90d250` | — | — | DATA | No | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

