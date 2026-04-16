# Function: `DrawBordersForWideScreen`

> **Qualified Name:** `CCamera::DrawBordersForWideScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9850` |
| **Signature** | `void DrawBordersForWideScreen(CCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x5b9850` .. `0x5b993f` |

## Function Metadata

**Comment:**

Camera.cpp:11099
DWARF DIE: 9803ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DrawBordersForWideScreen(CCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9850
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void DrawBordersForWideScreen(CCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: CCamera * | CCamera
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11099
   DWARF DIE: 9803ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DrawBordersForWideScreen(CCamera * this) */

void __thiscall CCamera::DrawBordersForWideScreen(CCamera *this)

{
  float fVar1;
  CRGBA aCStack_38 [2];
  CRect local_30;
  
                    /* Unresolved local var: float fBarHeight@[???]
                       Unresolved local var: CRect screenRect@[???] */
  if ((this->m_BlurType | 2U) == 2) {
                    /* Begin: inline void SetMotionBlurAlpha(CCamera * this, int blur) */
    this->m_imotionBlurAddAlpha = 0x50;
  }
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
                    /* Begin: inline float GetCutsceneBarHeight(CCamera * this) */
  local_30.right = (float)RsGlobal.screenWidth;
  fVar1 = ((float)RsGlobal.screenHeight + local_30.right * -0.5625) * 0.5;
                    /* Begin: inline float Max(float v1, float v2) */
  if (0.0 < fVar1) {
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_30.left = 0.0;
    local_30.bottom = 0.0;
    local_30.top = fVar1;
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',0xff);
    CSprite2d::DrawRect(&local_30,aCStack_38);
    local_30.bottom = (float)RsGlobal.screenHeight;
    local_30.right = (float)RsGlobal.screenWidth;
    local_30.top = local_30.bottom - fVar1;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_30.left = 0.0;
    CRGBA::CRGBA(aCStack_38,'\0','\0','\0',0xff);
    CSprite2d::DrawRect(&local_30,aCStack_38);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x5b9850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5b9854` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 3 | `0x5b9858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x5b985c` | **CBRANCH** | `` | `(ram, 0x5b9868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5b9864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50, 4)` | Store value to memory address |
| 6 | `0x5b9864` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5b9864` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b9864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b9868` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5b9868` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5b9884` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 12 | `0x5b9884` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5b9884` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5b989c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 15 | `0x5b98a0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 16 | `0x5b98a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbf100000, 4)` | Floating-point multiplication |
| 17 | `0x5b98a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x5b98a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 19 | `0x5b98b4` | **FLOAT_LESS** | `(unique, 0x4100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 20 | `0x5b98b4` | **CBRANCH** | `` | `(ram, 0x5b98b8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5b98bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b98d0` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x5b98d4` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x5b98dc` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 25 | `0x5b98dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5b98dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000093, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5b98dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5b98dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5b98dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5b98dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5b98dc` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 32 | `0x5b98e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b98e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5b98e8` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x5b98e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5b98e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5b98e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5b98e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b98e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5b98e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5b98f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5b98fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 43 | `0x5b9900` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 44 | `0x5b9904` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 45 | `0x5b9910` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 46 | `0x5b991c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 47 | `0x5b991c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5b991c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5040, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5b991c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5020, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5b991c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5b991c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5b991c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5b9920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5b9924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5b9928` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x5b9928` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b9928` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b9928` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5b9928` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b9928` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b9928` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b992c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5b992c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5b993c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x5b993c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 66 | `0x5b993c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 673 | 674 | 1 |
| local_30 | (unique, 0x10000093, 4) | ? | — | 611 | 682 | 71 |
| local_30 | (register, 0x5040, 4) | ? | — | 199 | 613 | 414 |
| local_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 611 | 612 | 1 |
| local_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 612 | 612 | 0 |
| local_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 613 | 614 | 1 |
| local_30 | (stack, 0xffffffffffffffd4, 4) | ? | — | 614 | 614 | 0 |
| fVar1 | (register, 0x5020, 4) | ? | — | 79 | 682 | 603 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9850 | — |
| block_1 | BlockNode | B1 | 0x5b9860 | — |
| block_2 | BlockNode | B2 | 0x5b9868 | — |
| block_3 | BlockNode | B3 | 0x5b98bc | — |
| block_4 | BlockNode | B4 | 0x5b992c | — |
| stmt_0 | StmtNode | load | 0x5b9850 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9850 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9854 | 2 |
| expr_5 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5b9858 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x5b985c | 4 |
| expr_9 | ExprNode | None (ram, 0x5b9868, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | store | 0x5b9864 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b9864 | 6 |
| expr_13 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x13, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b9864 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x13, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b9864 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b9868 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b9868 | 10 |
| expr_21 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5b9884 | 11 |
| expr_23 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b9884 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b9884 | 13 |
| expr_27 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5b989c | 14 |
| expr_29 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b98a0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b98a4 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xbf100000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b98a4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b98a8 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5b98b4 | 19 |
| expr_39 | ExprNode | (unique, 0x4100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x5b98b4 | 20 |
| expr_41 | ExprNode | None (ram, 0x5b98b8, 1), (unique, 0x4100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b98bc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b98d0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b98d4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x5b98dc | 24 |
| expr_49 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x5b98dc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x94, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b98dc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x10000093, 4), (const, 0x94, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b98dc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x94, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b98dc | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x94, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5b98dc | 29 |
| expr_59 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x94, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b98dc | 30 |
| expr_61 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x94, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b98dc | 31 |
| expr_63 | ExprNode | (unique, 0x10000093, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b98e0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b98e4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5b98e8 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b98e8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xa4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b98e8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b98e8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b98e8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b98e8 | 39 |
| expr_79 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xa4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b98e8 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xa4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b98f0 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b98fc | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b9900 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b9904 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b9910 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x5b991c | 46 |
| expr_93 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_94 | StmtNode | assignment | 0x5b991c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xda, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5b991c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5040, 4), (const, 0xda, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b991c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5020, 4), (const, 0xda, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b991c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5000, 4), (const, 0xda, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5b991c | 51 |
| expr_103 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xda, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5b991c | 52 |
| expr_105 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xda, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b9920 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b9924 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x5b9928 | 55 |
| expr_111 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b9928 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0xea, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b9928 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0xea, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b9928 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xea, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b9928 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0xea, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b9928 | 60 |
| expr_121 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xea, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b9928 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xea, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b992c | 62 |
| expr_125 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b992c | 63 |
| expr_127 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_128 | StmtNode | return | 0x5b993c | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5b993c | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b993c | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x5b9850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 2 | 0x5b9854 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 3 | 0x5b9858 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 4 | 0x5b985c | if ((register, 0x108, 1)) goto (ram, 0x5b9868, 1) |  | (ram, 0x5b9868, 1), (register, 0x108, 1) | inferred |
| 5 | 0x5b9864 | *((unique, 0xc000, 8)) = (const, 0x50, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50, 4) | exact |
| 6 | 0x5b9864 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13, 4) | inferred |
| 7 | 0x5b9864 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13, 4) | inferred |
| 8 | 0x5b9864 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 9 | 0x5b9868 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 10 | 0x5b9868 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 11 | 0x5b9884 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 12 | 0x5b9884 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x29, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x29, 4) | inferred |
| 13 | 0x5b9884 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x29, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x29, 4) | inferred |
| 14 | 0x5b989c | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 15 | 0x5b98a0 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 16 | 0x5b98a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbf100000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbf100000, 4) | inferred |
| 17 | 0x5b98a4 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x5b98a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 19 | 0x5b98b4 | (unique, 0x4100, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 20 | 0x5b98b4 | if ((unique, 0x4100, 1)) goto (ram, 0x5b98b8, 1) |  | (ram, 0x5b98b8, 1), (unique, 0x4100, 1) | inferred |
| 21 | 0x5b98bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 22 | 0x5b98d0 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x5b98d4 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x5b98dc | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 25 | 0x5b98dc | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x94, 4) | inferred |
| 26 | 0x5b98dc | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x10000093, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x10000093, 4), (const, 0x94, 4) | inferred |
| 27 | 0x5b98dc | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x94, 4) | inferred |
| 28 | 0x5b98dc | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x94, 4) | inferred |
| 29 | 0x5b98dc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x94, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x94, 4) | inferred |
| 30 | 0x5b98dc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x94, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x94, 4) | inferred |
| 31 | 0x5b98dc | (unique, 0x10000093, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000093, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x5b98e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 33 | 0x5b98e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 34 | 0x5b98e8 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x5b98e8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xa4, 4) | inferred |
| 36 | 0x5b98e8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xa4, 4) | inferred |
| 37 | 0x5b98e8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4) | inferred |
| 38 | 0x5b98e8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xa4, 4) | inferred |
| 39 | 0x5b98e8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xa4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xa4, 4) | inferred |
| 40 | 0x5b98e8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xa4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xa4, 4) | inferred |
| 41 | 0x5b98f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 42 | 0x5b98fc | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 43 | 0x5b9900 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 44 | 0x5b9904 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x5b9910 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0x0, 4) | inferred |
| 46 | 0x5b991c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 47 | 0x5b991c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xda, 4) | inferred |
| 48 | 0x5b991c | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5040, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5040, 4), (const, 0xda, 4) | inferred |
| 49 | 0x5b991c | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5020, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5020, 4), (const, 0xda, 4) | inferred |
| 50 | 0x5b991c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5000, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5000, 4), (const, 0xda, 4) | inferred |
| 51 | 0x5b991c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xda, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xda, 4) | inferred |
| 52 | 0x5b991c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xda, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xda, 4) | inferred |
| 53 | 0x5b9920 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 54 | 0x5b9924 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 55 | 0x5b9928 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x5b9928 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0xea, 4) | inferred |
| 57 | 0x5b9928 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0xea, 4) | inferred |
| 58 | 0x5b9928 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xea, 4) | inferred |
| 59 | 0x5b9928 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0xea, 4) | inferred |
| 60 | 0x5b9928 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xea, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xea, 4) | inferred |
| 61 | 0x5b9928 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xea, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xea, 4) | inferred |
| 62 | 0x5b992c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 63 | 0x5b992c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 64 | 0x5b993c | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x5b993c | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 66 | 0x5b993c | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9850\n0x5b985c"]
    BB1["Block 1\n0x5b9860\n0x5b9864"]
    BB2["Block 2\n0x5b9868\n0x5b98b4"]
    BB3["Block 3\n0x5b98bc\n0x5b9928"]
    BB4["Block 4\n0x5b992c\n0x5b993c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9850 | 0x5b985c | 0 | 2 |
| 1 | 0x5b9860 | 0x5b9864 | 1 | 1 |
| 2 | 0x5b9868 | 0x5b98b4 | 2 | 2 |
| 3 | 0x5b98bc | 0x5b9928 | 1 | 1 |
| 4 | 0x5b992c | 0x5b993c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9850\n0x5b985f"]
    BB1["Block 1\n0x5b9860\n0x5b9867"]
    BB2["Block 2\n0x5b9868\n0x5b98bb"]
    BB3["Block 3\n0x5b98bc\n0x5b992b"]
    BB4["Block 4\n0x5b992c\n0x5b993f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9850 | 0x5b985f | 4 |
| 1 | 0x5b9860 | 0x5b9867 | 2 |
| 2 | 0x5b9868 | 0x5b98bb | 21 |
| 3 | 0x5b98bc | 0x5b992b | 28 |
| 4 | 0x5b992c | 0x5b993f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawBordersForWideScreen["DrawBordersForWideScreen"]
    DrawBordersForWideScreen_caller["DrawBordersForWideScreen"]
    DrawBordersForWideScreen_caller --> DrawBordersForWideScreen
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawBordersForWideScreen -->|"call"| RwRenderStateSet_callee
    CRGBA_callee["CRGBA"]
    DrawBordersForWideScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBordersForWideScreen -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DrawBordersForWideScreen -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DrawBordersForWideScreen -->|"call"| DrawRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBordersForWideScreen` | `CCamera` | `0x3194e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5b9884` | No | Yes | RwRenderStateSet |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5b98dc` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x5b98e8` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5b991c` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x5b9928` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db20` | — | — | DATA | No | Yes |
| `0x3194ec` | CCamera::DrawBordersForWideScreen | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877c80` | — | — | INDIRECTION | No | Yes |
| `0x8cd358` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
