# Function: `Update`

> **Qualified Name:** `CShadowCamera::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dba20` |
| **Signature** | `RwCamera * Update(CShadowCamera * this, RpAtomic * pAtomic)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7dba20` .. `0x7dbad7` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:355
DWARF DIE: 126b41e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwCamera * Update(CShadowCamera * this, RpAtomic * pAtomic)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dba20
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: RwCamera * Update(CShadowCamera * this, RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: RwCameraClear @ 0x320220 | (global)
 * CALLEE: RwCameraBeginUpdate @ 0x328f20 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * CALLEE: InvertRaster @ 0x7db6f8 | CShadowCamera
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr * | typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr
 * TYPE: RwCamera * | RwCamera
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: uint | uint
 */

/* RealTimeShadow.cpp:355
   DWARF DIE: 126b41e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwCamera * Update(CShadowCamera * this, RpAtomic * pAtomic) */

RwCamera * __thiscall CShadowCamera::Update(CShadowCamera *this,RpAtomic *pAtomic)

{
  RpAtomicCallBackRender p_Var1;
  uint uVar2;
  RwCamera *pRVar3;
  RpGeometry *pRVar4;
  RpAtomicCallBackRender p_Var5;
  CRGBA aCStack_48 [2];
  
                    /* Unresolved local var: CRGBA bgColor@[???] */
  CRGBA::CRGBA(aCStack_48,0xff,0xff,0xff,'\0');
  RwCameraClear(this->m_pShadowCamera,&aCStack_48[0].super_RwRGBA,3);
  pRVar3 = RwCameraBeginUpdate(this->m_pShadowCamera);
  if (pRVar3 != (RwCamera *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpGeometry * pGeometry@[???]
                       Unresolved local var: RwUInt32 flags@[???]
                       Unresolved local var: RwUInt32 oldFlags@[???]
                       Unresolved local var: RpAtomicCallBackRender pOldCB@[???] */
    pRVar4 = pAtomic->geometry;
    uVar2 = pRVar4->flags;
    pRVar4->flags = uVar2 & 0xffffff03;
    p_Var5 = pAtomic->renderCallBack;
    pAtomic->renderCallBack = AtomicDefaultRenderCallBack;
    AtomicDefaultRenderCallBack(pAtomic);
    p_Var1 = AtomicDefaultRenderCallBack;
    if (p_Var5 != (RpAtomicCallBackRender)0x0) {
      p_Var1 = p_Var5;
    }
    pAtomic->renderCallBack = p_Var1;
    pRVar4->flags = uVar2;
    InvertRaster(this);
    RwCameraEndUpdate(this->m_pShadowCamera);
  }
  return this->m_pShadowCamera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dba40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dba54` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 2 | `0x7dba58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 3 | `0x7dba58` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7dba5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7dba64` | **CALL** | `` | `(ram, 0x320220, 8), (register, 0x4000, 8), (unique, 0x100000c8, 8), (...` | Direct function call |
| 6 | `0x7dba64` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dba68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 8 | `0x7dba68` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dba6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328f20, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x7dba70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7dba70` | **CBRANCH** | `` | `(ram, 0x7dbabc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7dba74` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7dba74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7dba80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x7dba80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7dba84` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffffff03, 4)` | Bitwise AND |
| 17 | `0x7dba88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 18 | `0x7dba88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7dba8c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x7dba8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7dba90` | **PTRSUB** | `(register, 0x40c0, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dba94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 23 | `0x7dba94` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7dba94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7dba98` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x7dba9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x7dbaa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7dbaa0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000b8, 8), (unique, 0x100000c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7dbaa0` | **COPY** | `(unique, 0x100000b8, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 30 | `0x7dbaa0` | **COPY** | `(unique, 0x100000c0, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 31 | `0x7dbaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 32 | `0x7dbaa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7dbaac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x7dbaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7dbab0` | **CALL** | `` | `(ram, 0x7db6f8, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x7dbab4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 37 | `0x7dbab4` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7dbab8` | **CALL** | `` | `(ram, 0x32def0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x7dbabc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 40 | `0x7dbabc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7dbad4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4008, 8) | ? | — | 92 | 365 | 273 |
| p_Var5 | (register, 0x40b8, 8) | ? | — | 86 | 370 | 284 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 71 | 72 | 1 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 75 | 366 | 291 |
| p_Var1 | (unique, 0x3b500, 8) | ? | — | 109 | 171 | 62 |
| p_Var1 | (unique, 0x100000b8, 8) | ? | — | 171 | 369 | 198 |
| p_Var1 | (unique, 0x100000c0, 8) | ? | — | 171 | 370 | 199 |
| this | (register, 0x4000, 8) | ? | — | 113 | 368 | 255 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 79 | 111 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| this | CShadowCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwCamera * | (register, 0x4000, 8) |
| this | CShadowCamera * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var1 | (unique, 0x3b500, 8) | 0x7dbaa0 | STORE@0x7dbaa8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 28

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dba20 | — |
| block_1 | BlockNode | B1 | 0x7dba74 | — |
| block_2 | BlockNode | B2 | 0x7dbaa0 | — |
| block_3 | BlockNode | B3 | 0x7dbaa0 | — |
| block_4 | BlockNode | B4 | 0x7dbabc | — |
| stmt_0 | StmtNode | assignment | 0x7dba40 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x7dba54 | 1 |
| expr_3 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_4 | StmtNode | load | 0x7dba58 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dba58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dba5c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7dba64 | 5 |
| expr_11 | ExprNode | None (ram, 0x320220, 8), (register, 0x4000, 8), (unique, 0x100000c8, 8), (con... | — | — |
| stmt_12 | StmtNode | assignment | 0x7dba64 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7dba68 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dba68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7dba6c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x328f20, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dba70 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7dba70 | 11 |
| expr_23 | ExprNode | None (ram, 0x7dbabc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7dba74 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dba74 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7dba80 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dba80 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dba84 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xffffff03, 4) | — | — |
| stmt_34 | StmtNode | store | 0x7dba88 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dba88 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7dba8c | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dba8c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x70, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dba90 | 21 |
| expr_43 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7dba94 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000048, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dba94 | 23 |
| expr_47 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dba94 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x70, 8) | — | — |
| stmt_50 | StmtNode | call | 0x7dba98 | 25 |
| expr_51 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dba9c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7dbaa0 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dbaa0 | 28 |
| expr_57 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000b8, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dbaa0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b8, 8) (register, 0x40c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dbaa0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40b8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7dbaa8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dbaa8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x70, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7dbaac | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dbaac | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | call | 0x7dbab0 | 35 |
| expr_71 | ExprNode | None (ram, 0x7db6f8, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7dbab4 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dbab4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7dbab8 | 38 |
| expr_77 | ExprNode | None (ram, 0x32def0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7dbabc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dbabc | 40 |
| expr_81 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | return | 0x7dbad4 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dba40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 1 | 0x7dba54 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x0, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 2 | 0x7dba58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 3 | 0x7dba58 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7dba5c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 5 | 0x7dba64 | (ram, 0x320220, 8)((register, 0x4000, 8), (unique, 0x100000c8, 8), (const, 0x3, 4)) |  | (ram, 0x320220, 8), (register, 0x4000, 8), (unique, 0x100000c8, 8),... | inferred |
| 6 | 0x7dba64 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000c8, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 7 | 0x7dba68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 8 | 0x7dba68 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7dba6c | (register, 0x4000, 8) = (ram, 0x328f20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x328f20, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x7dba70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7dba70 | if ((unique, 0x31600, 1)) goto (ram, 0x7dbabc, 1) |  | (ram, 0x7dbabc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x7dba74 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7dba74 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 14 | 0x7dba80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x7dba80 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 16 | 0x7dba84 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffffff03, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffffff03, 4) | inferred |
| 17 | 0x7dba88 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 18 | 0x7dba88 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 19 | 0x7dba8c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x7dba8c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x70, 8) | inferred |
| 21 | 0x7dba90 | (register, 0x40c0, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 22 | 0x7dba94 | *((unique, 0xc200, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000048, 8) | exact |
| 23 | 0x7dba94 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 24 | 0x7dba94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x70, 8) | inferred |
| 25 | 0x7dba98 | (ram, 0x326ce0, 8)((register, 0x4008, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x7dba9c | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7dbaa0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7dbaa0 | (unique, 0x3b500, 8) = phi((unique, 0x100000b8, 8), (unique, 0x100000c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000b8, 8), (unique, 0x100000c0, 8) | inferred |
| 29 | 0x7dbaa0 | (unique, 0x100000b8, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100000b8, 8) | (register, 0x40c0, 8) | inferred |
| 30 | 0x7dbaa0 | (unique, 0x100000c0, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100000c0, 8) | (register, 0x40b8, 8) | inferred |
| 31 | 0x7dbaa8 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 32 | 0x7dbaa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x70, 8) | inferred |
| 33 | 0x7dbaac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x7dbaac | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 35 | 0x7dbab0 | (ram, 0x7db6f8, 8)((register, 0x4000, 8)) |  | (ram, 0x7db6f8, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x7dbab4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 37 | 0x7dbab4 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7dbab8 | (ram, 0x32def0, 8)((register, 0x4000, 8)) |  | (ram, 0x32def0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x7dbabc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 40 | 0x7dbabc | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7dbad4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7dba20\n0x7dba70"]
    BB1["Block 1\n0x7dba74\n0x7dbaa0"]
    BB2["Block 2\n0x7dbaa0\n0x7dbaa0"]
    BB3["Block 3\n0x7dbaa0\n0x7dbab8"]
    BB4["Block 4\n0x7dbabc\n0x7dbad4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dba20 | 0x7dba70 | 0 | 2 |
| 1 | 0x7dba74 | 0x7dbaa0 | 1 | 2 |
| 2 | 0x7dbaa0 | 0x7dbaa0 | 1 | 1 |
| 3 | 0x7dbaa0 | 0x7dbab8 | 2 | 1 |
| 4 | 0x7dbabc | 0x7dbad4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7dba20\n0x7dba73"]
    BB1["Block 1\n0x7dba74\n0x7dbabb"]
    BB2["Block 2\n0x7dbabc\n0x7dbad7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dba20 | 0x7dba73 | 21 |
| 1 | 0x7dba74 | 0x7dbabb | 18 |
| 2 | 0x7dbabc | 0x7dbad7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x320220, 8) |
| call_arg | callee: (ram, 0x328f20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7db6f8, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    RwCameraClear_callee["RwCameraClear"]
    Update -->|"call"| RwCameraClear_callee
    RwCameraBeginUpdate_callee["RwCameraBeginUpdate"]
    Update -->|"call"| RwCameraBeginUpdate_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    Update -->|"call"| AtomicDefaultRenderCallBack_callee
    InvertRaster_callee["InvertRaster"]
    Update -->|"call"| InvertRaster_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    Update -->|"call"| RwCameraEndUpdate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CRealTimeShadow` | `0x7dc6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7dba54` | No | Yes | CRGBA |
| `RwCameraClear` | `—` | `0x320220` | `0x7dba64` | No | Yes | RwCameraClear |
| `RwCameraBeginUpdate` | `—` | `0x328f20` | `0x7dba6c` | No | Yes | RwCameraBeginUpdate |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7dba98` | No | Yes | AtomicDefaultRenderCallBack |
| `InvertRaster` | `CShadowCamera` | `0x7db6f8` | `0x7dbab0` | No | No |  |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x7dbab8` | No | Yes | RwCameraEndUpdate |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8868b8` | — | — | INDIRECTION | No | Yes |
| `0x90b3f8` | — | — | DATA | No | Yes |
| `0x7dc890` | CRealTimeShadow::Update | CRealTimeShadow | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

