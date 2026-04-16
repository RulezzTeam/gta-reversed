# Function: `Render`

> **Qualified Name:** `CSpecialFX::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e50cc` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x7e50cc` .. `0x7e517f` |

## Function Metadata

**Comment:**

specialfx.cpp:853
DWARF DIE: 128f8b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e50cc
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Render @ 0x7e5180 | CMotionBlurStreaks
 * CALLEE: Render @ 0x7e5274 | CBulletTraces
 * CALLEE: Render @ 0x7e54e8 | CShinyTexts
 * CALLEE: Render @ 0x7e5844 | C3dMarkers
 * CALLEE: Render @ 0x7e8314 | CCheckpoint
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CShinyTexts * | CShinyTexts
 */

/* specialfx.cpp:853
   DWARF DIE: 128f8b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSpecialFX::Render(void)

{
  uint uVar1;
  CShinyTexts *extraout_x0;
  CShinyTexts *extraout_x0_00;
  CShinyTexts *this;
  long lVar2;
  
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  uVar1 = RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  CMotionBlurStreaks::Render((CMotionBlurStreaks *)(ulong)uVar1);
                    /* Begin: inline int32 Get(MobileSetting setting) */
  this = extraout_x0;
  if (MobileSettings::settings[0].value == 3) {
    CBulletTraces::Render();
    this = extraout_x0_00;
  }
  CShinyTexts::Render(this);
  C3dMarkers::Render();
  lVar2 = 0;
  do {
                    /* Begin: inline void Render(void)
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
    if ((&CCheckpoints::m_aCheckPtArray[0].m_bIsUsed)[lVar2] != false) {
      CCheckpoint::Render((CCheckpoint *)((long)&CCheckpoints::m_aCheckPtArray[0].m_nType + lVar2));
    }
    lVar2 = lVar2 + 0x38;
  } while (lVar2 != 0x700);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e50e0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 1 | `0x7e50e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7e50ec` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 3 | `0x7e50ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7e50f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 5 | `0x7e50f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7e5104` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8)` | Direct function call |
| 7 | `0x7e5104` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7e5110` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 9 | `0x7e5110` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7e511c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 11 | `0x7e511c` | **INT_ZEXT** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x7e511c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7e511c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 14 | `0x7e5120` | **CALL** | `` | `(ram, 0x7e5180, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x7e5120` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7e5120` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7e5130` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 18 | `0x7e5134` | **CBRANCH** | `` | `(ram, 0x7e513c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7e5134` | **COPY** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x7e5138` | **CALL** | `` | `(ram, 0x7e5274, 8)` | Direct function call |
| 21 | `0x7e5138` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7e5138` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7e5138` | **COPY** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x7e513c` | **CALL** | `` | `(ram, 0x7e54e8, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x7e513c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000c2, 8), (unique, 0x100000ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7e513c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7e513c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7e5140` | **CALL** | `` | `(ram, 0x7e5844, 8)` | Direct function call |
| 29 | `0x7e5140` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7e514c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x7e5150` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7e5150` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7e5150` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e5150` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e5150` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (register, 0x4098, 8)` | Integer addition |
| 36 | `0x7e5150` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 37 | `0x7e5150` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 38 | `0x7e5154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x7e5154` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7e5154` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000082, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7e5154` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b2, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7e5158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x7e5158` | **CBRANCH** | `` | `(ram, 0x7e5160, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7e515c` | **CALL** | `` | `(ram, 0x7e8314, 8), (unique, 0x24100, 8)` | Direct function call |
| 45 | `0x7e515c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7e5160` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Integer addition |
| 47 | `0x7e5160` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7e5164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer inequality comparison (!=) |
| 49 | `0x7e5168` | **CBRANCH** | `` | `(ram, 0x7e5150, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7e517c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 51 | `0x7e517c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 52 | `0x7e517c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e517c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 94 | 365 | 271 |
| lVar2 | (register, 0x4098, 8) | ? | — | 94 | 459 | 365 |
| lVar2 | (register, 0x4098, 8) | ? | — | 76 | 365 | 289 |
| uVar1 | (register, 0x4000, 4) | ? | — | 46 | 313 | 267 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 322 | 460 | 138 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 323 | 461 | 138 |
| this | (unique, 0x100000c2, 8) | ? | — | 330 | 460 | 130 |
| this | (unique, 0x100000ca, 8) | ? | — | 330 | 461 | 131 |
| this | (register, 0x4000, 8) | ? | — | 70 | 330 | 260 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4098, 8) | 0x7e5150 | INT_ADD@0x7e5150, PTRADD@0x7e5154, INT_ADD@0x7e5160 |
| this | (register, 0x4000, 8) | 0x7e513c | CALL@0x7e513c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e50cc | — |
| block_1 | BlockNode | B1 | 0x7e5138 | — |
| block_2 | BlockNode | B2 | 0x7e513c | — |
| block_3 | BlockNode | B3 | 0x7e5150 | — |
| block_4 | BlockNode | B4 | 0x7e515c | — |
| block_5 | BlockNode | B5 | 0x7e5160 | — |
| block_6 | BlockNode | B6 | 0x7e516c | — |
| stmt_0 | StmtNode | call | 0x7e50e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e50e0 | 1 |
| expr_3 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7e50ec | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e50ec | 3 |
| expr_7 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x1a, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7e50f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e50f8 | 5 |
| expr_11 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | call | 0x7e5104 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e5104 | 7 |
| expr_15 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7e5110 | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e5110 | 9 |
| expr_19 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | call | 0x7e511c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e511c | 11 |
| expr_23 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e511c | 12 |
| expr_25 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e511c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7e5120 | 14 |
| expr_29 | ExprNode | None (ram, 0x7e5180, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e5120 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e5120 | 16 |
| expr_33 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e5130 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7e5134 | 18 |
| expr_37 | ExprNode | None (ram, 0x7e513c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e5134 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7e5138 | 20 |
| expr_41 | ExprNode | None (ram, 0x7e5274, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e5138 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e5138 | 22 |
| expr_45 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e5138 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x7e513c | 24 |
| expr_49 | ExprNode | None (ram, 0x7e54e8, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e513c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c2, 8), (unique, 0x100000ca, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e513c | 26 |
| expr_53 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e513c | 27 |
| expr_55 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_56 | StmtNode | call | 0x7e5140 | 28 |
| expr_57 | ExprNode | None (ram, 0x7e5844, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e5140 | 29 |
| expr_59 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e514c | 30 |
| expr_61 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e5150 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e5150 | 32 |
| expr_65 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e5150 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e5150 | 34 |
| expr_69 | ExprNode | (unique, 0x10000092, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e5150 | 35 |
| expr_71 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e5150 | 36 |
| expr_73 | ExprNode | (unique, 0x100000da, 8) (unique, 0x10000092, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e5150 | 37 |
| expr_75 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7e5154 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e5154 | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e5154 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000082, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e5154 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b2, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x7e5158 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7e5158 | 43 |
| expr_87 | ExprNode | None (ram, 0x7e5160, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x7e515c | 44 |
| expr_89 | ExprNode | None (ram, 0x7e8314, 8), (unique, 0x24100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e515c | 45 |
| expr_91 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e5160 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x38, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e5160 | 47 |
| expr_95 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e5164 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x700, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x7e5168 | 49 |
| expr_99 | ExprNode | None (ram, 0x7e5150, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | call | 0x7e517c | 50 |
| expr_101 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | return | 0x7e517c | 51 |
| expr_103 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e517c | 52 |
| expr_105 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x7d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e517c | 53 |
| expr_107 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e50e0 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 1 | 0x7e50e0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x16, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x16, 4) | inferred |
| 2 | 0x7e50ec | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 3 | 0x7e50ec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1a, 4) | inferred |
| 4 | 0x7e50f8 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 5 | 0x7e50f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x20, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x20, 4) | inferred |
| 6 | 0x7e5104 | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x1, 8) | inferred |
| 7 | 0x7e5104 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x24, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x24, 4) | inferred |
| 8 | 0x7e5110 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 9 | 0x7e5110 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2a, 4) | inferred |
| 10 | 0x7e511c | (register, 0x4000, 4) = (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 11 | 0x7e511c | (unique, 0x100000d2, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100000d2, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x7e511c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x7e511c | (register, 0x4000, 8) = cast((unique, 0x100000d2, 8)) | (register, 0x4000, 8) | (unique, 0x100000d2, 8) | inferred |
| 14 | 0x7e5120 | (ram, 0x7e5180, 8)((register, 0x4000, 8)) |  | (ram, 0x7e5180, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x7e5120 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x30, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x30, 4) | inferred |
| 16 | 0x7e5120 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x30, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x30, 4) | inferred |
| 17 | 0x7e5130 | (register, 0x108, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x3, 4) | inferred |
| 18 | 0x7e5134 | if ((register, 0x108, 1)) goto (ram, 0x7e513c, 1) |  | (ram, 0x7e513c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7e5134 | (unique, 0x100000c2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x7e5138 | (ram, 0x7e5274, 8)() |  | (ram, 0x7e5274, 8) | inferred |
| 21 | 0x7e5138 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x44, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x44, 4) | inferred |
| 22 | 0x7e5138 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x44, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x44, 4) | inferred |
| 23 | 0x7e5138 | (unique, 0x100000ca, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x7e513c | (ram, 0x7e54e8, 8)((register, 0x4000, 8)) |  | (ram, 0x7e54e8, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x7e513c | (register, 0x4000, 8) = phi((unique, 0x100000c2, 8), (unique, 0x100000ca, 8)) | (register, 0x4000, 8) | (unique, 0x100000c2, 8), (unique, 0x100000ca, 8) | inferred |
| 26 | 0x7e513c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x46, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x46, 4) | inferred |
| 27 | 0x7e513c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 28 | 0x7e5140 | (ram, 0x7e5844, 8)() |  | (ram, 0x7e5844, 8) | inferred |
| 29 | 0x7e5140 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x48, 4) | inferred |
| 30 | 0x7e514c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x7e5150 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x7e5150 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 33 | 0x7e5150 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 34 | 0x7e5150 | (unique, 0x10000092, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7e5150 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (register, 0x4098, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (register, 0x4098, 8) | exact |
| 36 | 0x7e5150 | (unique, 0x100000da, 8) = cast((unique, 0x10000092, 8)) | (unique, 0x100000da, 8) | (unique, 0x10000092, 8) | inferred |
| 37 | 0x7e5150 | (unique, 0x24100, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e2, 8) | inferred |
| 38 | 0x7e5154 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x7e5154 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 40 | 0x7e5154 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x2, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000082, 8), (const, 0x2, 8) | inferred |
| 41 | 0x7e5154 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b2, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 42 | 0x7e5158 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x7e5158 | if ((unique, 0x31500, 1)) goto (ram, 0x7e5160, 1) |  | (ram, 0x7e5160, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x7e515c | (ram, 0x7e8314, 8)((unique, 0x24100, 8)) |  | (ram, 0x7e8314, 8), (unique, 0x24100, 8) | inferred |
| 45 | 0x7e515c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5a, 4) | inferred |
| 46 | 0x7e5160 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x38, 8) | exact |
| 47 | 0x7e5160 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 48 | 0x7e5164 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 49 | 0x7e5168 | if ((register, 0x108, 1)) goto (ram, 0x7e5150, 1) |  | (ram, 0x7e5150, 1), (register, 0x108, 1) | inferred |
| 50 | 0x7e517c | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 51 | 0x7e517c | return  |  | (const, 0x0, 8) | inferred |
| 52 | 0x7e517c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x7d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x7d, 4) | inferred |
| 53 | 0x7e517c | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7e50cc\n0x7e5134"]
    BB1["Block 1\n0x7e5138\n0x7e5138"]
    BB2["Block 2\n0x7e513c\n0x7e514c"]
    BB3["Block 3\n0x7e5150\n0x7e5158"]
    BB4["Block 4\n0x7e515c\n0x7e515c"]
    BB5["Block 5\n0x7e5160\n0x7e5168"]
    BB6["Block 6\n0x7e516c\n0x7e517c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e50cc | 0x7e5134 | 0 | 2 |
| 1 | 0x7e5138 | 0x7e5138 | 1 | 1 |
| 2 | 0x7e513c | 0x7e514c | 2 | 1 |
| 3 | 0x7e5150 | 0x7e5158 | 2 | 2 |
| 4 | 0x7e515c | 0x7e515c | 1 | 1 |
| 5 | 0x7e5160 | 0x7e5168 | 2 | 2 |
| 6 | 0x7e516c | 0x7e517c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x7e50cc\n0x7e5137"]
    BB1["Block 1\n0x7e5138\n0x7e513b"]
    BB2["Block 2\n0x7e513c\n0x7e514f"]
    BB3["Block 3\n0x7e5150\n0x7e515b"]
    BB4["Block 4\n0x7e515c\n0x7e515f"]
    BB5["Block 5\n0x7e5160\n0x7e516b"]
    BB6["Block 6\n0x7e516c\n0x7e517f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e50cc | 0x7e5137 | 27 |
| 1 | 0x7e5138 | 0x7e513b | 1 |
| 2 | 0x7e513c | 0x7e514f | 5 |
| 3 | 0x7e5150 | 0x7e515b | 3 |
| 4 | 0x7e515c | 0x7e515f | 1 |
| 5 | 0x7e5160 | 0x7e516b | 3 |
| 6 | 0x7e516c | 0x7e517f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x7e5180, 8) |
| call_arg | callee: (ram, 0x7e5274, 8) |
| call_arg | callee: (ram, 0x7e54e8, 8) |
| call_arg | callee: (ram, 0x7e5844, 8) |
| call_arg | callee: (ram, 0x7e8314, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CSpecialFX` | `0x31cdf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e50e0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e50ec` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e50f8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5104` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e5110` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e511c` | No | Yes | RwRenderStateSet |
| `Render` | `CMotionBlurStreaks` | `0x7e5180` | `0x7e5120` | No | No |  |
| `Render` | `CBulletTraces` | `0x7e5274` | `0x7e5138` | No | No |  |
| `Render` | `CShinyTexts` | `0x7e54e8` | `0x7e513c` | No | No |  |
| `Render` | `C3dMarkers` | `0x7e5844` | `0x7e5140` | No | No |  |
| `Render` | `CCheckpoint` | `0x7e8314` | `0x7e515c` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7e517c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7a8` | — | — | DATA | No | Yes |
| `0x31cdfc` | CSpecialFX::Render | CSpecialFX | COMPUTED_CALL | Yes | Yes |
| `0x886bf8` | — | — | INDIRECTION | No | Yes |
| `0x90c378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSpecialFX::Render | CSpecialFX | WRITE | Yes | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

