# Function: `ResetEditableMaterials`

> **Qualified Name:** `CVehicleModelInfo::ResetEditableMaterials`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5603ec` |
| **Signature** | `void ResetEditableMaterials(RpClump * pClump)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5603ec` .. `0x560433` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:1963
DWARF DIE: 81ae4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5603ec
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void ResetEditableMaterials(RpClump * pClump)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpClump * | RpClump
 * TYPE: u_native * | u_native
 */

/* VehicleModelInfo.cpp:1963
   DWARF DIE: 81ae4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleModelInfo::ResetEditableMaterials(RpClump *pClump)

{
  u_native *puVar1;
  u_native *puVar2;
  
                    /* Unresolved local var: u_native * pData@[???] */
  if (gStoredMaterials[0] != 0) {
    puVar1 = (u_native *)gStoredMaterials[0];
    puVar2 = gStoredMaterials + 3;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int T@[???]
                       Unresolved local var: u_native * pValue@[???] */
      while ((int)puVar2[-2] != 8) {
        *(int *)puVar1 = (int)puVar2[-1];
        puVar1 = (u_native *)*puVar2;
        puVar2 = puVar2 + 3;
        if (puVar1 == (u_native *)0x0) {
          return;
        }
      }
      *puVar1 = puVar2[-1];
      puVar1 = (u_native *)*puVar2;
      puVar2 = puVar2 + 3;
    } while (puVar1 != (u_native *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5603f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xc8db50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5603f4` | **CBRANCH** | `` | `(ram, 0x560430, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x560400` | **PTRSUB** | `(unique, 0x10000007, 8)` | `(const, 0x0, 8), (const, 0xc8db50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x560400` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000007, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x560400` | **COPY** | `(unique, 0x10000042, 8)` | `(unique, 0x10000062, 8)` | Direct copy/assignment of a value |
| 5 | `0x560400` | **COPY** | `(unique, 0x1000004a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x560400` | **CAST** | `(unique, 0x10000062, 8)` | `(ram, 0xc8db50, 8)` | Type cast without changing bit representation |
| 7 | `0x560404` | **LOAD** | `(unique, 0x1000003a, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x560404` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x560404` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000004a, 8), (unique, 0x10000052, 8), (unique, 0x1000005a...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x560404` | **MULTIEQUAL** | `(ram, 0xc8db50, 8)` | `(ram, 0xc8db50, 8), (ram, 0xc8db50, 8), (ram, 0xc8db50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x560404` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x560404` | **SUBPIECE** | `(unique, 0x49100, 4)` | `(unique, 0x1000003a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x560408` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 14 | `0x560408` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x56040c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 16 | `0x560410` | **CBRANCH** | `` | `(ram, 0x560424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x560414` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8)` | Store value to memory address |
| 18 | `0x560414` | **INDIRECT** | `(ram, 0xc8db50, 8)` | `(ram, 0xc8db50, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x560418` | **LOAD** | `(unique, 0x1000007a, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 20 | `0x560418` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x560418` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 22 | `0x56041c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x56041c` | **CBRANCH** | `` | `(ram, 0x560404, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x56041c` | **COPY** | `(unique, 0x10000052, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 25 | `0x560424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x4050, 4)` | Store value to memory address |
| 26 | `0x560424` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x560424` | **INDIRECT** | `(ram, 0xc8db50, 8)` | `(ram, 0xc8db50, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x560424` | **CAST** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 29 | `0x560428` | **LOAD** | `(unique, 0x10000072, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 30 | `0x560428` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x560428` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 32 | `0x56042c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x56042c` | **CBRANCH** | `` | `(ram, 0x560404, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x56042c` | **COPY** | `(unique, 0x1000005a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 35 | `0x560430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x560430` | **COPY** | `(ram, 0xc8db50, 8)` | `(ram, 0xc8db50, 8)` | Direct copy/assignment of a value |
| 37 | `0x560430` | **MULTIEQUAL** | `(ram, 0xc8db50, 8)` | `(ram, 0xc8db50, 8), (ram, 0xc8db50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x560430` | **COPY** | `(ram, 0xc8db50, 8)` | `(ram, 0xc8db50, 8)` | Direct copy/assignment of a value |
| 39 | `0x560430` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | — | — | — |
| puVar1 | (unique, 0x10000042, 8) | ? | — | 91 | 125 | 34 |
| puVar1 | (register, 0x4040, 8) | ? | — | 38 | 130 | 92 |
| puVar1 | (register, 0x4040, 8) | ? | — | 42 | 132 | 90 |
| puVar1 | (register, 0x4040, 8) | ? | — | 52 | 131 | 79 |
| puVar2 | (unique, 0x1000004a, 8) | ? | — | 93 | 126 | 33 |
| puVar2 | (unique, 0x10000052, 8) | ? | — | 93 | 127 | 34 |
| puVar2 | (unique, 0x1000005a, 8) | ? | — | 93 | 128 | 35 |
| puVar2 | (register, 0x4048, 8) | ? | — | 41 | 117 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (register, 0x4040, 8) | 0x560404 | CAST@0x560424, STORE@0x560414 |
| puVar2 | (register, 0x4048, 8) | 0x560404 | PTRADD@0x560404, PTRADD@0x560408, PTRADD@0x560428, LOAD@0x560428, PTRADD@0x560418, LOAD... |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5603ec | — |
| block_1 | BlockNode | B1 | 0x5603f8 | — |
| block_2 | BlockNode | B2 | 0x560404 | — |
| block_3 | BlockNode | B3 | 0x560424 | — |
| block_4 | BlockNode | B4 | 0x560430 | — |
| block_5 | BlockNode | B5 | 0x560414 | — |
| block_6 | BlockNode | B6 | 0x560430 | — |
| stmt_0 | StmtNode | assignment | 0x5603f4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xc8db50, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5603f4 | 1 |
| expr_3 | ExprNode | None (ram, 0x560430, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x560400 | 2 |
| expr_5 | ExprNode | (unique, 0x10000007, 8) (const, 0x0, 8), (const, 0xc8db50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560400 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000007, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x560400 | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000062, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560400 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x560400 | 6 |
| expr_13 | ExprNode | (unique, 0x10000062, 8) (ram, 0xc8db50, 8) | — | — |
| stmt_14 | StmtNode | load | 0x560404 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x560404 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_18 | StmtNode | assignment | 0x560404 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (unique, 0x1000004a, 8), (unique, 0x10000052, 8), (uniq... | — | — |
| stmt_20 | StmtNode | assignment | 0x560404 | 10 |
| expr_21 | ExprNode | (ram, 0xc8db50, 8) (ram, 0xc8db50, 8), (ram, 0xc8db50, 8), (ram, 0xc8db50, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x560404 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_24 | StmtNode | assignment | 0x560404 | 12 |
| expr_25 | ExprNode | (unique, 0x49100, 4) (unique, 0x1000003a, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x560408 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x560408 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_30 | StmtNode | assignment | 0x56040c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x560410 | 16 |
| expr_33 | ExprNode | None (ram, 0x560424, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | store | 0x560414 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560414 | 18 |
| expr_37 | ExprNode | (ram, 0xc8db50, 8) (ram, 0xc8db50, 8), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | load | 0x560418 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007a, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x560418 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x560418 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x56041c | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x56041c | 23 |
| expr_47 | ExprNode | None (ram, 0x560404, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x56041c | 24 |
| expr_49 | ExprNode | (unique, 0x10000052, 8) (register, 0x4048, 8) | — | — |
| stmt_50 | StmtNode | store | 0x560424 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x4050, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x560424 | 26 |
| expr_53 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x560424 | 27 |
| expr_55 | ExprNode | (ram, 0xc8db50, 8) (ram, 0xc8db50, 8), (const, 0x30, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x560424 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | load | 0x560428 | 29 |
| expr_59 | ExprNode | (unique, 0x10000072, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x560428 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x560428 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x10000072, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x56042c | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x56042c | 33 |
| expr_67 | ExprNode | None (ram, 0x560404, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x56042c | 34 |
| expr_69 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4048, 8) | — | — |
| stmt_70 | StmtNode | return | 0x560430 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x560430 | 36 |
| expr_73 | ExprNode | (ram, 0xc8db50, 8) (ram, 0xc8db50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x560430 | 37 |
| expr_75 | ExprNode | (ram, 0xc8db50, 8) (ram, 0xc8db50, 8), (ram, 0xc8db50, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x560430 | 38 |
| expr_77 | ExprNode | (ram, 0xc8db50, 8) (ram, 0xc8db50, 8) | — | — |
| stmt_78 | StmtNode | return | 0x560430 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5603f4 | (unique, 0x31600, 1) = int_notequal((ram, 0xc8db50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xc8db50, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5603f4 | if ((unique, 0x31600, 1)) goto (ram, 0x560430, 1) |  | (ram, 0x560430, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x560400 | (unique, 0x10000007, 8) = ptrsub((const, 0x0, 8), (const, 0xc8db50, 8)) | (unique, 0x10000007, 8) | (const, 0x0, 8), (const, 0xc8db50, 8) | inferred |
| 3 | 0x560400 | (unique, 0x23700, 8) = ptradd((unique, 0x10000007, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000007, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 4 | 0x560400 | (unique, 0x10000042, 8) = copy((unique, 0x10000062, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000062, 8) | inferred |
| 5 | 0x560400 | (unique, 0x1000004a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000004a, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x560400 | (unique, 0x10000062, 8) = cast((ram, 0xc8db50, 8)) | (unique, 0x10000062, 8) | (ram, 0xc8db50, 8) | inferred |
| 7 | 0x560404 | (unique, 0x1000003a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000003a, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x560404 | (register, 0x4040, 8) = phi((unique, 0x10000042, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 9 | 0x560404 | (register, 0x4048, 8) = phi((unique, 0x1000004a, 8), (unique, 0x10000052, 8), (unique, 0x1000005a, 8)) | (register, 0x4048, 8) | (unique, 0x1000004a, 8), (unique, 0x10000052, 8), (unique, 0x100000... | inferred |
| 10 | 0x560404 | (ram, 0xc8db50, 8) = phi((ram, 0xc8db50, 8), (ram, 0xc8db50, 8), (ram, 0xc8db50, 8)) | (ram, 0xc8db50, 8) | (ram, 0xc8db50, 8), (ram, 0xc8db50, 8), (ram, 0xc8db50, 8) | inferred |
| 11 | 0x560404 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 12 | 0x560404 | (unique, 0x49100, 4) = subpiece((unique, 0x1000003a, 8), (const, 0x0, 4)) | (unique, 0x49100, 4) | (unique, 0x1000003a, 8), (const, 0x0, 4) | inferred |
| 13 | 0x560408 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 14 | 0x560408 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 15 | 0x56040c | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x8, 4) | inferred |
| 16 | 0x560410 | if ((register, 0x108, 1)) goto (ram, 0x560424, 1) |  | (ram, 0x560424, 1), (register, 0x108, 1) | inferred |
| 17 | 0x560414 | *((register, 0x4040, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 18 | 0x560414 | (ram, 0xc8db50, 8) = indirect((ram, 0xc8db50, 8), (const, 0x26, 4)) | (ram, 0xc8db50, 8) | (ram, 0xc8db50, 8), (const, 0x26, 4) | inferred |
| 19 | 0x560418 | (unique, 0x1000007a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000007a, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 20 | 0x560418 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 21 | 0x560418 | (register, 0x4040, 8) = cast((unique, 0x1000007a, 8)) | (register, 0x4040, 8) | (unique, 0x1000007a, 8) | inferred |
| 22 | 0x56041c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x56041c | if ((unique, 0x31400, 1)) goto (ram, 0x560404, 1) |  | (ram, 0x560404, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x56041c | (unique, 0x10000052, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000052, 8) | (register, 0x4048, 8) | inferred |
| 25 | 0x560424 | *((unique, 0x1000006a, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (register, 0x4050, 4) | exact |
| 26 | 0x560424 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 27 | 0x560424 | (ram, 0xc8db50, 8) = indirect((ram, 0xc8db50, 8), (const, 0x30, 4)) | (ram, 0xc8db50, 8) | (ram, 0xc8db50, 8), (const, 0x30, 4) | inferred |
| 28 | 0x560424 | (unique, 0x1000006a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x560428 | (unique, 0x10000072, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000072, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 30 | 0x560428 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 31 | 0x560428 | (register, 0x4040, 8) = cast((unique, 0x10000072, 8)) | (register, 0x4040, 8) | (unique, 0x10000072, 8) | inferred |
| 32 | 0x56042c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x56042c | if ((unique, 0x31400, 1)) goto (ram, 0x560404, 1) |  | (ram, 0x560404, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x56042c | (unique, 0x1000005a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000005a, 8) | (register, 0x4048, 8) | inferred |
| 35 | 0x560430 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x560430 | (ram, 0xc8db50, 8) = copy((ram, 0xc8db50, 8)) | (ram, 0xc8db50, 8) | (ram, 0xc8db50, 8) | inferred |
| 37 | 0x560430 | (ram, 0xc8db50, 8) = phi((ram, 0xc8db50, 8), (ram, 0xc8db50, 8)) | (ram, 0xc8db50, 8) | (ram, 0xc8db50, 8), (ram, 0xc8db50, 8) | inferred |
| 38 | 0x560430 | (ram, 0xc8db50, 8) = copy((ram, 0xc8db50, 8)) | (ram, 0xc8db50, 8) | (ram, 0xc8db50, 8) | inferred |
| 39 | 0x560430 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5603ec\n0x5603f4"]
    BB1["Block 1\n0x5603f8\n0x560400"]
    BB2["Block 2\n0x560404\n0x560410"]
    BB3["Block 3\n0x560424\n0x56042c"]
    BB4["Block 4\n0x560430\n0x560430"]
    BB5["Block 5\n0x560414\n0x56041c"]
    BB6["Block 6\n0x560430\n0x560430"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB2
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5603ec | 0x5603f4 | 0 | 2 |
| 1 | 0x5603f8 | 0x560400 | 1 | 1 |
| 2 | 0x560404 | 0x560410 | 3 | 2 |
| 3 | 0x560424 | 0x56042c | 1 | 2 |
| 4 | 0x560430 | 0x560430 | 1 | 0 |
| 5 | 0x560414 | 0x56041c | 1 | 2 |
| 6 | 0x560430 | 0x560430 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5603ec\n0x5603f7"]
    BB1["Block 1\n0x5603f8\n0x560403"]
    BB2["Block 2\n0x560404\n0x560413"]
    BB3["Block 3\n0x560414\n0x56041f"]
    BB4["Block 4\n0x560420\n0x560423"]
    BB5["Block 5\n0x560424\n0x56042f"]
    BB6["Block 6\n0x560430\n0x560433"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5603ec | 0x5603f7 | 3 |
| 1 | 0x5603f8 | 0x560403 | 3 |
| 2 | 0x560404 | 0x560413 | 4 |
| 3 | 0x560414 | 0x56041f | 3 |
| 4 | 0x560420 | 0x560423 | 1 |
| 5 | 0x560424 | 0x56042f | 3 |
| 6 | 0x560430 | 0x560433 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetEditableMaterials["ResetEditableMaterials"]
    ResetEditableMaterials_caller["ResetEditableMaterials"]
    ResetEditableMaterials_caller --> ResetEditableMaterials
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetEditableMaterials` | `CVehicleModelInfo` | `0x3318c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d10` | — | — | DATA | No | Yes |
| `0x3318cc` | CVehicleModelInfo::ResetEditableMaterials | CVehicleModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875a80` | — | — | INDIRECTION | No | Yes |
| `0x8c4800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8d000` | — | CVehicleModelInfo::ResetEditableMaterials | CVehicleModelInfo | DATA | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
