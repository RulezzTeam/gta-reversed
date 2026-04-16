# Function: `Init`

> **Qualified Name:** `CRealTimeShadowManager::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc9f0` |
| **Signature** | `void Init(CRealTimeShadowManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7dc9f0` .. `0x7dcab7` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1208
DWARF DIE: 126c4db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CRealTimeShadowManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dc9f0
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void Init(CRealTimeShadowManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: Create @ 0x7dc28c | CRealTimeShadow
 * CALLEE: Create @ 0x7db1a4 | CShadowCamera
 * CALLEE: MakeGradientRaster @ 0x7dbad8 | CShadowCamera
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CRealTimeShadow * | CRealTimeShadow
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1208
   DWARF DIE: 126c4db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CRealTimeShadowManager * this) */

void __thiscall CRealTimeShadowManager::Init(CRealTimeShadowManager *this)

{
  int type;
  CRealTimeShadow *this_00;
  long lVar1;
  int iVar2;
  
  if (this->m_initialised == '\0') {
    lVar1 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: bool bRasterResample@[???]
                       Unresolved local var: int nNumBlurPass@[???]
                       Unresolved local var: bool bGradientDistDisappear@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int type@[???] */
    do {
      this_00 = operator_new(0x50);
      iVar2 = 1;
      if (0xb < lVar1) {
        iVar2 = 2;
      }
      type = 0;
      if (3 < lVar1) {
        type = iVar2;
      }
                    /* Begin: inline void CRealTimeShadow(CRealTimeShadow * this) */
      this_00->m_pPhysical = (CPhysical *)0x0;
      this_00->m_rpObjectType = 0xffffffff;
      this_00->m_pDirectionalLight = (RpLight *)0x0;
      this_00->m_nNumBlurPass = 0;
      this_00->m_bAAResample = false;
      this_00->m_bGradientDistDisappear = false;
      this_00->m_usedThisFrame = '\0';
      this_00->m_fadeVal = '\0';
      this_00->m_ShadowCamera = (CShadowCamera *)0x0;
      this->m_pRealTimeShadows[lVar1] = this_00;
      CRealTimeShadow::Create(this_00,type,false,4,true);
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x28);
    CShadowCamera::Create(&this->m_IPCameraMB,7);
    CShadowCamera::Create(&this->m_IPCameraGradient,7);
    CShadowCamera::MakeGradientRaster(&this->m_IPCameraGradient);
    this->m_initialised = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dca08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 1 | `0x7dca08` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dca0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7dca0c` | **CBRANCH** | `` | `(ram, 0x7dcaa4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dca10` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7dca20` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7dca24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x50, 8)` | Direct function call |
| 7 | `0x7dca2c` | **INT_SLESS** | `(unique, 0x5400, 1)` | `(const, 0xb, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 8 | `0x7dca2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7dca2c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 10 | `0x7dca2c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40b8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7dca2c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x7dca34` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 13 | `0x7dca34` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7dca34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7dca34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7dca34` | **COPY** | `(unique, 0x100000e0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 17 | `0x7dca34` | **COPY** | `(unique, 0x100000e4, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 18 | `0x7dca44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x7dca44` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7dca48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 21 | `0x7dca48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dca4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x7dca4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7dca50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x7dca50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7dca54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x7dca54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7dca58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x7dca58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7dca5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x7dca5c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7dca5c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7dca5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x7dca60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x7dca60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7dca64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 37 | `0x7dca64` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7dca64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7dca68` | **CALL** | `` | `(ram, 0x7dc28c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (con...` | Direct function call |
| 40 | `0x7dca6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x7dca70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x28, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7dca74` | **CBRANCH** | `` | `(ram, 0x7dca20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7dca78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7dca80` | **CALL** | `` | `(ram, 0x7db1a4, 8), (unique, 0x23700, 8), (const, 0x7, 4)` | Direct function call |
| 45 | `0x7dca84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7dca90` | **CALL** | `` | `(ram, 0x7db1a4, 8), (unique, 0x23700, 8), (const, 0x7, 4)` | Direct function call |
| 47 | `0x7dca98` | **CALL** | `` | `(ram, 0x7dbad8, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x7dcaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x7dcaa0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7dcab4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 446 | 461 | 15 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 237 | 467 | 230 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 61 | 237 | 176 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 237 | 378 | 141 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 120 | 374 | 254 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 57 | 462 | 405 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 34 | 374 | 340 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 464 | 418 |
| type | (unique, 0x3b200, 4) | ? | — | 116 | 246 | 130 |
| type | (unique, 0x100000e0, 4) | ? | — | 246 | 466 | 220 |
| type | (unique, 0x100000e4, 4) | ? | — | 246 | 467 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x34700, 4) | 0x7dca2c | COPY@0x7dca34 |
| lVar1 | (register, 0x40a0, 8) | 0x7dca20 | INT_SLESS@0x7dca2c, INT_SLESS@0x7dca34, PTRADD@0x7dca64, INT_ADD@0x7dca6c |
| type | (unique, 0x3b200, 4) | 0x7dca34 | CALL@0x7dca68 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 39

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dc9f0 | — |
| block_1 | BlockNode | B1 | 0x7dca10 | — |
| block_2 | BlockNode | B2 | 0x7dca20 | — |
| block_3 | BlockNode | B3 | 0x7dca2c | — |
| block_4 | BlockNode | B4 | 0x7dca2c | — |
| block_5 | BlockNode | B5 | 0x7dca34 | — |
| block_6 | BlockNode | B6 | 0x7dca34 | — |
| block_7 | BlockNode | B7 | 0x7dca78 | — |
| block_8 | BlockNode | B8 | 0x7dcaa4 | — |
| stmt_0 | StmtNode | load | 0x7dca08 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dca08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dca0c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7dca0c | 3 |
| expr_7 | ExprNode | None (ram, 0x7dcaa4, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dca10 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dca20 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7dca24 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dca2c | 7 |
| expr_15 | ExprNode | (unique, 0x5400, 1) (const, 0xb, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7dca2c | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (unique, 0x5400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dca2c | 9 |
| expr_19 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dca2c | 10 |
| expr_21 | ExprNode | (unique, 0x34700, 4) (register, 0x40b8, 4), (unique, 0x34700, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dca2c | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dca34 | 12 |
| expr_25 | ExprNode | (unique, 0x3d00, 1) (const, 0x3, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dca34 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7dca34 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dca34 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000e0, 4), (unique, 0x100000e4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dca34 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dca34 | 17 |
| expr_35 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x34700, 4) | — | — |
| stmt_36 | StmtNode | store | 0x7dca44 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dca44 | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7dca48 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dca48 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7dca4c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dca4c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7dca50 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dca50 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7dca54 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dca54 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7dca58 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dca58 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7dca5c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dca5c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dca5c | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7dca5c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x7dca60 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dca60 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7dca64 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dca64 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dca64 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | call | 0x7dca68 | 39 |
| expr_79 | ExprNode | None (ram, 0x7dc28c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x7dca6c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dca70 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7dca74 | 42 |
| expr_85 | ExprNode | None (ram, 0x7dca20, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dca78 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_88 | StmtNode | call | 0x7dca80 | 44 |
| expr_89 | ExprNode | None (ram, 0x7db1a4, 8), (unique, 0x23700, 8), (const, 0x7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dca84 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_92 | StmtNode | call | 0x7dca90 | 46 |
| expr_93 | ExprNode | None (ram, 0x7db1a4, 8), (unique, 0x23700, 8), (const, 0x7, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7dca98 | 47 |
| expr_95 | ExprNode | None (ram, 0x7dbad8, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7dcaa0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dcaa0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | return | 0x7dcab4 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dca08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 1 | 0x7dca08 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dca0c | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7dca0c | if ((unique, 0x31300, 1)) goto (ram, 0x7dcaa4, 1) |  | (ram, 0x7dcaa4, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x7dca10 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x7dca20 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7dca24 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x50, 8) | inferred |
| 7 | 0x7dca2c | (unique, 0x5400, 1) = int_sless((const, 0xb, 8), (register, 0x40a0, 8)) | (unique, 0x5400, 1) | (const, 0xb, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x7dca2c | if ((unique, 0x5400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x5400, 1) | inferred |
| 9 | 0x7dca2c | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 10 | 0x7dca2c | (unique, 0x34700, 4) = phi((register, 0x40b8, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x40b8, 4), (unique, 0x34700, 4) | inferred |
| 11 | 0x7dca2c | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x7dca34 | (unique, 0x3d00, 1) = int_sless((const, 0x3, 8), (register, 0x40a0, 8)) | (unique, 0x3d00, 1) | (const, 0x3, 8), (register, 0x40a0, 8) | inferred |
| 13 | 0x7dca34 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7dca34 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 15 | 0x7dca34 | (unique, 0x3b200, 4) = phi((unique, 0x100000e0, 4), (unique, 0x100000e4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000e0, 4), (unique, 0x100000e4, 4) | inferred |
| 16 | 0x7dca34 | (unique, 0x100000e0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000e0, 4) | (unique, 0x3b200, 4) | inferred |
| 17 | 0x7dca34 | (unique, 0x100000e4, 4) = copy((unique, 0x34700, 4)) | (unique, 0x100000e4, 4) | (unique, 0x34700, 4) | inferred |
| 18 | 0x7dca44 | *((unique, 0x10000058, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 8) | exact |
| 19 | 0x7dca44 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7dca48 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 21 | 0x7dca48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 22 | 0x7dca4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x7dca4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 24 | 0x7dca50 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x7dca50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 26 | 0x7dca54 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 27 | 0x7dca54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x7dca58 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x7dca58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 30 | 0x7dca5c | *((unique, 0x100000d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | exact |
| 31 | 0x7dca5c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7dca5c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 33 | 0x7dca5c | *((unique, 0x100000d8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (const, 0x0, 1) | exact |
| 34 | 0x7dca60 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x7dca60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x7dca64 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 37 | 0x7dca64 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7dca64 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7dca68 | (ram, 0x7dc28c, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (const, 0x0, 1), (const, 0x4, 4), (const, 0x1, 1)) |  | (ram, 0x7dc28c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (c... | inferred |
| 40 | 0x7dca6c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 41 | 0x7dca70 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x28, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x28, 8) | inferred |
| 42 | 0x7dca74 | if ((register, 0x108, 1)) goto (ram, 0x7dca20, 1) |  | (ram, 0x7dca20, 1), (register, 0x108, 1) | inferred |
| 43 | 0x7dca78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 44 | 0x7dca80 | (ram, 0x7db1a4, 8)((unique, 0x23700, 8), (const, 0x7, 4)) |  | (ram, 0x7db1a4, 8), (unique, 0x23700, 8), (const, 0x7, 4) | inferred |
| 45 | 0x7dca84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 46 | 0x7dca90 | (ram, 0x7db1a4, 8)((unique, 0x23700, 8), (const, 0x7, 4)) |  | (ram, 0x7db1a4, 8), (unique, 0x23700, 8), (const, 0x7, 4) | inferred |
| 47 | 0x7dca98 | (ram, 0x7dbad8, 8)((unique, 0x23700, 8)) |  | (ram, 0x7dbad8, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x7dcaa0 | *((unique, 0x100000c0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x1, 1) | exact |
| 49 | 0x7dcaa0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7dcab4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc9f0\n0x7dca0c"]
    BB1["Block 1\n0x7dca10\n0x7dca1c"]
    BB2["Block 2\n0x7dca20\n0x7dca2c"]
    BB3["Block 3\n0x7dca2c\n0x7dca2c"]
    BB4["Block 4\n0x7dca2c\n0x7dca34"]
    BB5["Block 5\n0x7dca34\n0x7dca34"]
    BB6["Block 6\n0x7dca34\n0x7dca74"]
    BB7["Block 7\n0x7dca78\n0x7dcaa0"]
    BB8["Block 8\n0x7dcaa4\n0x7dcab4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc9f0 | 0x7dca0c | 0 | 2 |
| 1 | 0x7dca10 | 0x7dca1c | 1 | 1 |
| 2 | 0x7dca20 | 0x7dca2c | 2 | 2 |
| 3 | 0x7dca2c | 0x7dca2c | 1 | 1 |
| 4 | 0x7dca2c | 0x7dca34 | 2 | 2 |
| 5 | 0x7dca34 | 0x7dca34 | 1 | 1 |
| 6 | 0x7dca34 | 0x7dca74 | 2 | 2 |
| 7 | 0x7dca78 | 0x7dcaa0 | 1 | 1 |
| 8 | 0x7dcaa4 | 0x7dcab4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc9f0\n0x7dca0f"]
    BB1["Block 1\n0x7dca10\n0x7dca1f"]
    BB2["Block 2\n0x7dca20\n0x7dca77"]
    BB3["Block 3\n0x7dca78\n0x7dcaa3"]
    BB4["Block 4\n0x7dcaa4\n0x7dcab7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dc9f0 | 0x7dca0f | 8 |
| 1 | 0x7dca10 | 0x7dca1f | 4 |
| 2 | 0x7dca20 | 0x7dca77 | 22 |
| 3 | 0x7dca78 | 0x7dcaa3 | 11 |
| 4 | 0x7dcaa4 | 0x7dcab7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x7dc28c, 8) |
| call_arg | callee: (ram, 0x7db1a4, 8) |
| call_arg | callee: (ram, 0x7db1a4, 8) |
| call_arg | callee: (ram, 0x7dbad8, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    operator_new_callee["operator.new"]
    Init -->|"call"| operator_new_callee
    Create_callee["Create"]
    Init -->|"call"| Create_callee
    Create_callee["Create"]
    Init -->|"call"| Create_callee
    Create_callee["Create"]
    Init -->|"call"| Create_callee
    MakeGradientRaster_callee["MakeGradientRaster"]
    Init -->|"call"| MakeGradientRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CRealTimeShadowManager` | `0x326b90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x7dca24` | No | Yes | operator.new |
| `Create` | `CRealTimeShadow` | `0x7dc28c` | `0x7dca68` | No | No |  |
| `Create` | `CShadowCamera` | `0x7db1a4` | `0x7dca80` | No | No |  |
| `Create` | `CShadowCamera` | `0x7db1a4` | `0x7dca90` | No | No |  |
| `MakeGradientRaster` | `CShadowCamera` | `0x7dbad8` | `0x7dca98` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944678` | — | — | DATA | No | Yes |
| `0x326b9c` | CRealTimeShadowManager::Init | CRealTimeShadowManager | COMPUTED_CALL | Yes | Yes |
| `0x886970` | — | — | INDIRECTION | No | Yes |
| `0x90b718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRealTimeShadowManager::Init | CRealTimeShadowManager | WRITE | Yes | Yes |

## Class Context: `CRealTimeShadowManager`

```mermaid
classDiagram
    class CRealTimeShadowManager {
        bool8 m_initialised
        CRealTimeShadow *[40] m_pRealTimeShadows
        bool m_updatingShadows
        CShadowCamera m_IPCameraMB
        CShadowCamera m_IPCameraGradient
        ReturnRealTimeShadow()
        DoShadowThisFrame()
        Init()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```

