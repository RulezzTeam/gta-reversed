# Function: `UpdateAmbientColor`

> **Qualified Name:** `CPlantMgr::UpdateAmbientColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48f7c0` |
| **Signature** | `void UpdateAmbientColor(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x48f7c0` .. `0x48f85f` |

## Function Metadata

**Comment:**

PC_PlantsMgr.cpp:284
DWARF DIE: 467b1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48f7c0
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: void UpdateAmbientColor(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAmbientRed @ 0x32b150 | CTimeCycle
 * CALLEE: GetAmbientGreen @ 0x328d00 | CTimeCycle
 * CALLEE: GetAmbientBlue @ 0x3216a0 | CTimeCycle
 * TYPE: uint | uint
 * TYPE: float | float
 */

/* PC_PlantsMgr.cpp:284
   DWARF DIE: 467b1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPlantMgr::UpdateAmbientColor(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: uint16 ambientColorRed@[???]
                       Unresolved local var: uint16 ambientColorGreen@[???]
                       Unresolved local var: uint16 ambientColorBlue@[???]
                       Unresolved local var: CVector vecAmbientColor@[???] */
  fVar4 = CTimeCycle::GetAmbientRed();
  fVar5 = CTimeCycle::GetAmbientGreen();
  fVar6 = CTimeCycle::GetAmbientBlue();
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  uVar1 = (int)(fVar4 * 2.5 * 255.0) + 0x40;
  uVar2 = (int)(fVar5 * 2.5 * 255.0) + 0x40;
  uVar3 = (int)(fVar6 * 2.5 * 255.0) + 0x40;
  if (0xff < (uVar1 & 0xffff)) {
    uVar1 = 0xffffffff;
  }
  if (0xff < (uVar2 & 0xffff)) {
    uVar2 = 0xffffffff;
  }
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = (RwUInt8)uVar1;
  if (0xff < (uVar3 & 0xffff)) {
    uVar3 = 0xffffffff;
  }
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = (RwUInt8)uVar2;
  m_AmbientColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = (RwUInt8)uVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48f7cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32b150, 8)` | Direct function call |
| 1 | `0x48f7cc` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48f7cc` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x48f7cc` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48f7d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328d00, 8)` | Direct function call |
| 5 | `0x48f7d4` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48f7d4` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48f7d4` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48f7dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3216a0, 8)` | Direct function call |
| 9 | `0x48f7dc` | **INDIRECT** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48f7dc` | **INDIRECT** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48f7dc` | **INDIRECT** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48f7ec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 13 | `0x48f7f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 14 | `0x48f7f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 15 | `0x48f7f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 16 | `0x48f7fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 17 | `0x48f800` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 18 | `0x48f804` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 19 | `0x48f808` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 20 | `0x48f80c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Integer addition |
| 21 | `0x48f810` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x48f814` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x40, 4)` | Integer addition |
| 23 | `0x48f818` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 24 | `0x48f81c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x40, 4)` | Integer addition |
| 25 | `0x48f824` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 26 | `0x48f828` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 27 | `0x48f828` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 28 | `0x48f828` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 29 | `0x48f828` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x48f830` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 31 | `0x48f834` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 32 | `0x48f834` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 33 | `0x48f834` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 34 | `0x48f834` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x48f848` | **COPY** | `(ram, 0x9eb98a, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 36 | `0x48f848` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x48f84c` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 38 | `0x48f84c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 39 | `0x48f84c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 40 | `0x48f84c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x22f00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x48f850` | **COPY** | `(ram, 0x9eb98b, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 42 | `0x48f850` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x48f854` | **COPY** | `(ram, 0x9eb98c, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 44 | `0x48f854` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x48f85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x48f85c` | **COPY** | `(ram, 0x9eb98a, 1)` | `(ram, 0x9eb98a, 1)` | Direct copy/assignment of a value |
| 47 | `0x48f85c` | **COPY** | `(ram, 0x9eb98b, 1)` | `(ram, 0x9eb98b, 1)` | Direct copy/assignment of a value |
| 48 | `0x48f85c` | **COPY** | `(ram, 0x9eb98c, 1)` | `(ram, 0x9eb98c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 96 | 196 | 100 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 196 | 201 | 5 |
| uVar3 | (unique, 0x3cc00, 4) | ? | — | 165 | 196 | 31 |
| fVar4 | (register, 0x5000, 4) | ? | — | 18 | 41 | 23 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 78 | 198 | 120 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 198 | 199 | 1 |
| uVar1 | (unique, 0x3cc00, 4) | ? | — | 117 | 198 | 81 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 87 | 197 | 110 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 197 | 200 | 3 |
| uVar2 | (unique, 0x3cc00, 4) | ? | — | 136 | 197 | 61 |
| fVar5 | (register, 0x5000, 4) | ? | — | 23 | 46 | 23 |
| fVar6 | (register, 0x5000, 4) | ? | — | 28 | 51 | 23 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x3cc00, 4) | 0x48f84c | SUBPIECE@0x48f854 |
| uVar1 | (unique, 0x3cc00, 4) | 0x48f828 | SUBPIECE@0x48f848 |
| uVar2 | (unique, 0x3cc00, 4) | 0x48f834 | SUBPIECE@0x48f850 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48f7c0 | — |
| block_1 | BlockNode | B1 | 0x48f828 | — |
| block_2 | BlockNode | B2 | 0x48f828 | — |
| block_3 | BlockNode | B3 | 0x48f834 | — |
| block_4 | BlockNode | B4 | 0x48f834 | — |
| block_5 | BlockNode | B5 | 0x48f84c | — |
| block_6 | BlockNode | B6 | 0x48f84c | — |
| stmt_0 | StmtNode | call | 0x48f7cc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x32b150, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48f7cc | 1 |
| expr_3 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48f7cc | 2 |
| expr_5 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48f7cc | 3 |
| expr_7 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x12, 4) | — | — |
| stmt_8 | StmtNode | call | 0x48f7d4 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x328d00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48f7d4 | 5 |
| expr_11 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x17, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48f7d4 | 6 |
| expr_13 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x17, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48f7d4 | 7 |
| expr_15 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | call | 0x48f7dc | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (ram, 0x3216a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48f7dc | 9 |
| expr_19 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48f7dc | 10 |
| expr_21 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48f7dc | 11 |
| expr_23 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48f7ec | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48f7f0 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48f7f4 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40200000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48f7f8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x437f0000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48f7fc | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (const, 0x437f0000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48f800 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48f804 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48f808 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 4) (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48f80c | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48f810 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48f814 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48f818 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48f81c | 24 |
| expr_49 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48f824 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48f828 | 26 |
| expr_53 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x48f828 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x48f828 | 28 |
| expr_57 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48f828 | 29 |
| expr_59 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48f830 | 30 |
| expr_61 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xffff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48f834 | 31 |
| expr_63 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x48f834 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x48f834 | 33 |
| expr_67 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48f834 | 34 |
| expr_69 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48f848 | 35 |
| expr_71 | ExprNode | (ram, 0x9eb98a, 1) (unique, 0x74700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x48f848 | 36 |
| expr_73 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48f84c | 37 |
| expr_75 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 4), (unique, 0x24300, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x48f84c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x48f84c | 39 |
| expr_79 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48f84c | 40 |
| expr_81 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48f850 | 41 |
| expr_83 | ExprNode | (ram, 0x9eb98b, 1) (unique, 0x74700, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x48f850 | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48f854 | 43 |
| expr_87 | ExprNode | (ram, 0x9eb98c, 1) (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x48f854 | 44 |
| expr_89 | ExprNode | (unique, 0x74700, 1) (unique, 0x3cc00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | return | 0x48f85c | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48f85c | 46 |
| expr_93 | ExprNode | (ram, 0x9eb98a, 1) (ram, 0x9eb98a, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x48f85c | 47 |
| expr_95 | ExprNode | (ram, 0x9eb98b, 1) (ram, 0x9eb98b, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x48f85c | 48 |
| expr_97 | ExprNode | (ram, 0x9eb98c, 1) (ram, 0x9eb98c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48f7cc | (register, 0x5000, 4) = (ram, 0x32b150, 8)() | (register, 0x5000, 4) | (ram, 0x32b150, 8) | inferred |
| 1 | 0x48f7cc | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x12, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x12, 4) | inferred |
| 2 | 0x48f7cc | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x12, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x12, 4) | inferred |
| 3 | 0x48f7cc | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x12, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x12, 4) | inferred |
| 4 | 0x48f7d4 | (register, 0x5000, 4) = (ram, 0x328d00, 8)() | (register, 0x5000, 4) | (ram, 0x328d00, 8) | inferred |
| 5 | 0x48f7d4 | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x17, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x17, 4) | inferred |
| 6 | 0x48f7d4 | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x17, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x17, 4) | inferred |
| 7 | 0x48f7d4 | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x17, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x17, 4) | inferred |
| 8 | 0x48f7dc | (register, 0x5000, 4) = (ram, 0x3216a0, 8)() | (register, 0x5000, 4) | (ram, 0x3216a0, 8) | inferred |
| 9 | 0x48f7dc | (ram, 0x9eb98a, 1) = indirect((ram, 0x9eb98a, 1), (const, 0x1c, 4)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1), (const, 0x1c, 4) | inferred |
| 10 | 0x48f7dc | (ram, 0x9eb98b, 1) = indirect((ram, 0x9eb98b, 1), (const, 0x1c, 4)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1), (const, 0x1c, 4) | inferred |
| 11 | 0x48f7dc | (ram, 0x9eb98c, 1) = indirect((ram, 0x9eb98c, 1), (const, 0x1c, 4)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1), (const, 0x1c, 4) | inferred |
| 12 | 0x48f7ec | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 13 | 0x48f7f0 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 14 | 0x48f7f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40200000, 4) | inferred |
| 15 | 0x48f7f8 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x437f0000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x437f0000, 4) | inferred |
| 16 | 0x48f7fc | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (const, 0x437f0000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x437f0000, 4) | inferred |
| 17 | 0x48f800 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x48f804 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 19 | 0x48f808 | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 20 | 0x48f80c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x40, 4) | exact |
| 21 | 0x48f810 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x48f814 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x40, 4) | exact |
| 23 | 0x48f818 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 24 | 0x48f81c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x40, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x40, 4) | exact |
| 25 | 0x48f824 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 26 | 0x48f828 | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 27 | 0x48f828 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 28 | 0x48f828 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 29 | 0x48f828 | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 30 | 0x48f830 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 31 | 0x48f834 | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 32 | 0x48f834 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 33 | 0x48f834 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 34 | 0x48f834 | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 35 | 0x48f848 | (ram, 0x9eb98a, 1) = copy((unique, 0x74700, 1)) | (ram, 0x9eb98a, 1) | (unique, 0x74700, 1) | inferred |
| 36 | 0x48f848 | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x48f84c | (unique, 0x3900, 1) = int_less((const, 0xff, 4), (unique, 0x24300, 4)) | (unique, 0x3900, 1) | (const, 0xff, 4), (unique, 0x24300, 4) | inferred |
| 38 | 0x48f84c | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 39 | 0x48f84c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 40 | 0x48f84c | (unique, 0x3cc00, 4) = phi((unique, 0x22f00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x22f00, 4), (unique, 0x3cc00, 4) | inferred |
| 41 | 0x48f850 | (ram, 0x9eb98b, 1) = copy((unique, 0x74700, 1)) | (ram, 0x9eb98b, 1) | (unique, 0x74700, 1) | inferred |
| 42 | 0x48f850 | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x48f854 | (ram, 0x9eb98c, 1) = copy((unique, 0x74700, 1)) | (ram, 0x9eb98c, 1) | (unique, 0x74700, 1) | inferred |
| 44 | 0x48f854 | (unique, 0x74700, 1) = subpiece((unique, 0x3cc00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3cc00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x48f85c | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x48f85c | (ram, 0x9eb98a, 1) = copy((ram, 0x9eb98a, 1)) | (ram, 0x9eb98a, 1) | (ram, 0x9eb98a, 1) | inferred |
| 47 | 0x48f85c | (ram, 0x9eb98b, 1) = copy((ram, 0x9eb98b, 1)) | (ram, 0x9eb98b, 1) | (ram, 0x9eb98b, 1) | inferred |
| 48 | 0x48f85c | (ram, 0x9eb98c, 1) = copy((ram, 0x9eb98c, 1)) | (ram, 0x9eb98c, 1) | (ram, 0x9eb98c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x48f7c0\n0x48f828"]
    BB1["Block 1\n0x48f828\n0x48f828"]
    BB2["Block 2\n0x48f828\n0x48f834"]
    BB3["Block 3\n0x48f834\n0x48f834"]
    BB4["Block 4\n0x48f834\n0x48f84c"]
    BB5["Block 5\n0x48f84c\n0x48f84c"]
    BB6["Block 6\n0x48f84c\n0x48f85c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48f7c0 | 0x48f828 | 0 | 2 |
| 1 | 0x48f828 | 0x48f828 | 1 | 1 |
| 2 | 0x48f828 | 0x48f834 | 2 | 2 |
| 3 | 0x48f834 | 0x48f834 | 1 | 1 |
| 4 | 0x48f834 | 0x48f84c | 2 | 2 |
| 5 | 0x48f84c | 0x48f84c | 1 | 1 |
| 6 | 0x48f84c | 0x48f85c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48f7c0\n0x48f85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48f7c0 | 0x48f85f | 40 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b150, 8) |
| call_arg | callee: (ram, 0x328d00, 8) |
| call_arg | callee: (ram, 0x3216a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateAmbientColor["UpdateAmbientColor"]
    GetAmbientRed_callee["GetAmbientRed"]
    UpdateAmbientColor -->|"call"| GetAmbientRed_callee
    GetAmbientGreen_callee["GetAmbientGreen"]
    UpdateAmbientColor -->|"call"| GetAmbientGreen_callee
    GetAmbientBlue_callee["GetAmbientBlue"]
    UpdateAmbientColor -->|"call"| GetAmbientBlue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAmbientRed` | `CTimeCycle` | `0x32b150` | `0x48f7cc` | No | Yes | GetAmbientRed |
| `GetAmbientGreen` | `CTimeCycle` | `0x328d00` | `0x48f7d4` | No | Yes | GetAmbientGreen |
| `GetAmbientBlue` | `CTimeCycle` | `0x3216a0` | `0x48f7dc` | No | Yes | GetAmbientBlue |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8707e0` | — | — | INDIRECTION | No | Yes |
| `0x8af620` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlantMgr::UpdateAmbientColor | CPlantMgr | WRITE | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

