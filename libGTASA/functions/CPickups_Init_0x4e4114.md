# Function: `Init`

> **Qualified Name:** `CPickups::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4114` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4e4114` .. `0x4e418b` |

## Function Metadata

**Comment:**

pickups.cpp:391
DWARF DIE: 5b69eb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e4114
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:391
   DWARF DIE: 5b69eb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::Init(void)

{
  long lVar1;
  UInt8 *pUVar2;
  
                    /* Unresolved local var: Int32 C@[???] */
  lVar1 = 0x26c;
  NumMessages = 0;
  pUVar2 = &aPickUps[0].Type;
  do {
    *pUVar2 = '\0';
    *(UInt16 *)(pUVar2 + -2) = 1;
    *(CObject **)(pUVar2 + -0x1c) = (CObject *)0x0;
    lVar1 = lVar1 + -1;
    pUVar2 = pUVar2 + 0x24;
  } while (lVar1 != 0);
  memset(aPickUpsCollected,0,0x50);
  CollectedPickUpIndex = 0;
  DisplayHelpMessage = '\n';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4124` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x26c, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e4128` | **COPY** | `(ram, 0xa97468, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x4e412c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e412c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000011, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e4134` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x4e4134` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e4134` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e4134` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4e4134` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4e4134` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4e4134` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4e4134` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4e4134` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4e4138` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4e4138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x1, 2)` | Store value to memory address |
| 15 | `0x4e4138` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4e4138` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4e4138` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4e4138` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x4e413c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4e413c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x4e413c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e413c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4e413c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4e413c` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 25 | `0x4e4140` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 26 | `0x4e4144` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4e4148` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4e4148` | **CBRANCH** | `` | `(ram, 0x4e4134, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4e4164` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000019, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 30 | `0x4e4164` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4e4164` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4e4164` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4e4164` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e417c` | **COPY** | `(ram, 0xa974bc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 35 | `0x4e4180` | **COPY** | `(ram, 0x95f83c, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 36 | `0x4e4188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x4e4188` | **COPY** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1)` | Direct copy/assignment of a value |
| 38 | `0x4e4188` | **COPY** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |
| 39 | `0x4e4188` | **COPY** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 110 | 144 | 34 |
| pUVar2 | (unique, 0x23700, 8) | ? | — | 34 | 110 | 76 |
| pUVar2 | (register, 0x4048, 8) | ? | — | 22 | 110 | 88 |
| lVar1 | (register, 0x4040, 8) | ? | — | 30 | 108 | 78 |
| lVar1 | (register, 0x4040, 8) | ? | — | 6 | 108 | 102 |
| lVar1 | (register, 0x4040, 8) | ? | — | 30 | 108 | 78 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar2 | (register, 0x4048, 8) | 0x4e4134 | STORE@0x4e4134, PTRADD@0x4e4138, PTRADD@0x4e413c, PTRADD@0x4e4144 |
| lVar1 | (register, 0x4040, 8) | 0x4e4134 | INT_ADD@0x4e4140 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e4114 | — |
| block_1 | BlockNode | B1 | 0x4e4134 | — |
| block_2 | BlockNode | B2 | 0x4e414c | — |
| stmt_0 | StmtNode | assignment | 0x4e4124 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x26c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e4128 | 1 |
| expr_3 | ExprNode | (ram, 0xa97468, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e412c | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e412c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000011, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4e4134 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e4134 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e4134 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e4134 | 7 |
| expr_15 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e4134 | 8 |
| expr_17 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e4134 | 9 |
| expr_19 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e4134 | 10 |
| expr_21 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e4134 | 11 |
| expr_23 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x16, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e4134 | 12 |
| expr_25 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e4138 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_28 | StmtNode | store | 0x4e4138 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e4138 | 15 |
| expr_31 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x19, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e4138 | 16 |
| expr_33 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x19, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e4138 | 17 |
| expr_35 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x19, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e4138 | 18 |
| expr_37 | ExprNode | (unique, 0x10000029, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e413c | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffe4, 8), (c... | — | — |
| stmt_40 | StmtNode | store | 0x4e413c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e413c | 21 |
| expr_43 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x1d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e413c | 22 |
| expr_45 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x1d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e413c | 23 |
| expr_47 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x1d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e413c | 24 |
| expr_49 | ExprNode | (unique, 0x10000031, 8) (unique, 0xcb00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e4140 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e4144 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e4148 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4e4148 | 28 |
| expr_57 | ExprNode | None (ram, 0x4e4134, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4e4164 | 29 |
| expr_59 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000019, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_60 | StmtNode | assignment | 0x4e4164 | 30 |
| expr_61 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x36, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e4164 | 31 |
| expr_63 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x36, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e4164 | 32 |
| expr_65 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x36, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e4164 | 33 |
| expr_67 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e417c | 34 |
| expr_69 | ExprNode | (ram, 0xa974bc, 2) (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e4180 | 35 |
| expr_71 | ExprNode | (ram, 0x95f83c, 1) (const, 0xa, 1) | — | — |
| stmt_72 | StmtNode | return | 0x4e4188 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e4188 | 37 |
| expr_75 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e4188 | 38 |
| expr_77 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e4188 | 39 |
| expr_79 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e4124 | (register, 0x4040, 8) = copy((const, 0x26c, 8)) | (register, 0x4040, 8) | (const, 0x26c, 8) | inferred |
| 1 | 0x4e4128 | (ram, 0xa97468, 2) = copy((const, 0x0, 2)) | (ram, 0xa97468, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x4e412c | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 3 | 0x4e412c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000011, 8), (const, 0x20, 8) | inferred |
| 4 | 0x4e4134 | *((register, 0x4048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | exact |
| 5 | 0x4e4134 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x4e4134 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4e4134 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x16, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x16, 4) | inferred |
| 8 | 0x4e4134 | (ram, 0x95f83c, 1) = phi((ram, 0x95f83c, 1), (ram, 0x95f83c, 1)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | inferred |
| 9 | 0x4e4134 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x16, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x16, 4) | inferred |
| 10 | 0x4e4134 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 11 | 0x4e4134 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x16, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x16, 4) | inferred |
| 12 | 0x4e4134 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 13 | 0x4e4138 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4e4138 | *((unique, 0x10000029, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x1, 2) | exact |
| 15 | 0x4e4138 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x19, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x19, 4) | inferred |
| 16 | 0x4e4138 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x19, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x19, 4) | inferred |
| 17 | 0x4e4138 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x19, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x19, 4) | inferred |
| 18 | 0x4e4138 | (unique, 0x10000029, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000029, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x4e413c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4e413c | *((unique, 0x10000031, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (const, 0x0, 8) | exact |
| 21 | 0x4e413c | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x1d, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x1d, 4) | inferred |
| 22 | 0x4e413c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x1d, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x1d, 4) | inferred |
| 23 | 0x4e413c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x1d, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x1d, 4) | inferred |
| 24 | 0x4e413c | (unique, 0x10000031, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000031, 8) | (unique, 0xcb00, 8) | inferred |
| 25 | 0x4e4140 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 26 | 0x4e4144 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4e4148 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4e4148 | if ((unique, 0x31400, 1)) goto (ram, 0x4e4134, 1) |  | (ram, 0x4e4134, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x4e4164 | (ram, 0x31fff0, 8)((unique, 0x10000019, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000019, 8), (const, 0x0, 4), (cons... | inferred |
| 30 | 0x4e4164 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x36, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x36, 4) | inferred |
| 31 | 0x4e4164 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x36, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x36, 4) | inferred |
| 32 | 0x4e4164 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x36, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x36, 4) | inferred |
| 33 | 0x4e4164 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 34 | 0x4e417c | (ram, 0xa974bc, 2) = copy((const, 0x0, 2)) | (ram, 0xa974bc, 2) | (const, 0x0, 2) | inferred |
| 35 | 0x4e4180 | (ram, 0x95f83c, 1) = copy((const, 0xa, 1)) | (ram, 0x95f83c, 1) | (const, 0xa, 1) | inferred |
| 36 | 0x4e4188 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x4e4188 | (ram, 0x95f83c, 1) = copy((ram, 0x95f83c, 1)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1) | inferred |
| 38 | 0x4e4188 | (ram, 0xa97468, 2) = copy((ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2) | inferred |
| 39 | 0x4e4188 | (ram, 0xa974bc, 2) = copy((ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4114\n0x4e4130"]
    BB1["Block 1\n0x4e4134\n0x4e4148"]
    BB2["Block 2\n0x4e414c\n0x4e4188"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4114 | 0x4e4130 | 0 | 1 |
| 1 | 0x4e4134 | 0x4e4148 | 2 | 2 |
| 2 | 0x4e414c | 0x4e4188 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4114\n0x4e4133"]
    BB1["Block 1\n0x4e4134\n0x4e414b"]
    BB2["Block 2\n0x4e414c\n0x4e418b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e4114 | 0x4e4133 | 8 |
| 1 | 0x4e4134 | 0x4e414b | 6 |
| 2 | 0x4e414c | 0x4e418b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CPickups` | `0x320160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e4164` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941160` | — | — | DATA | No | Yes |
| `0x32016c` | CPickups::Init | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872520` | — | — | INDIRECTION | No | Yes |
| `0x8b7510` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CPickups::Init | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

