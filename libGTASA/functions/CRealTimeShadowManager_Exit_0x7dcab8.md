# Function: `Exit`

> **Qualified Name:** `CRealTimeShadowManager::Exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dcab8` |
| **Signature** | `void Exit(CRealTimeShadowManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CRealTimeShadowManager` |
| **Class** | `CRealTimeShadowManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7dcab8` .. `0x7dcb6f` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1268
DWARF DIE: 126c5a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Exit(CRealTimeShadowManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dcab8
 * Qualified namespace: CRealTimeShadowManager
 * Class / struct (namespace): CRealTimeShadowManager
 * Signature: void Exit(CRealTimeShadowManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Destroy @ 0x7db128 | CShadowCamera
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: _rwObjectHasFrameSetFrame @ 0x330330 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpLightDestroy @ 0x31f270 | (global)
 * TYPE: CRealTimeShadowManager * | CRealTimeShadowManager
 * TYPE: long | long
 * TYPE: CShadowCamera * | CShadowCamera
 * TYPE: RwFrame * | RwFrame
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* RealTimeShadow.cpp:1268
   DWARF DIE: 126c5a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Exit(CRealTimeShadowManager * this) */

void __thiscall CRealTimeShadowManager::Exit(CRealTimeShadowManager *this)

{
  void *object;
  undefined8 *puVar1;
  CShadowCamera *this_00;
  RwFrame *frame;
  long lVar2;
  
  if (this->m_initialised != '\0') {
    lVar2 = 8;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
      puVar1 = *(undefined8 **)((long)this->m_pRealTimeShadows + lVar2 + -8);
      if (puVar1 != (undefined8 *)0x0) {
                    /* Begin: inline void ~CRealTimeShadow(CRealTimeShadow * this)
                       Begin: inline void Destroy(CRealTimeShadow * this) */
        this_00 = (CShadowCamera *)puVar1[2];
        if (this_00 != (CShadowCamera *)0x0) {
                    /* Begin: inline void ~CShadowCamera(CShadowCamera * this) */
          CShadowCamera::Destroy(this_00);
          operator_delete(this_00);
          puVar1[2] = 0;
        }
        object = (void *)puVar1[5];
        *puVar1 = 0;
        *(undefined4 *)((long)puVar1 + 0x24) = 0xffffffff;
        if (object != (void *)0x0) {
                    /* Begin: lexical_block_0_0_0_1
                       Unresolved local var: RwFrame * frame@[???] */
          frame = *(RwFrame **)((long)object + 8);
          _rwObjectHasFrameSetFrame(object,(RwFrame *)0x0);
          RwFrameDestroy(frame);
          RpLightDestroy((RpLight *)puVar1[5]);
        }
        operator_delete(puVar1);
      }
      *(undefined8 *)((long)this->m_pRealTimeShadows + lVar2 + -8) = 0;
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x148);
    CShadowCamera::Destroy(&this->m_IPCameraMB);
    CShadowCamera::Destroy(&this->m_IPCameraGradient);
    this->m_initialised = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dcad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 1 | `0x7dcad0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dcad4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x7dcad4` | **CBRANCH** | `` | `(ram, 0x7dcb5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dcad8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 5 | `0x7dcae0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7dcae0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7dcae0` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 8 | `0x7dcae0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dcae0` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (unique, 0x1000005c, 8)` | Integer addition |
| 10 | `0x7dcae0` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 11 | `0x7dcae0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 12 | `0x7dcae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7dcae4` | **CBRANCH** | `` | `(ram, 0x7dcb38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7dcae8` | **LOAD** | `(unique, 0x100000d4, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7dcae8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7dcae8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 17 | `0x7dcaec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7dcaec` | **CBRANCH** | `` | `(ram, 0x7dcb04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7dcaf4` | **CALL** | `` | `(ram, 0x7db128, 8), (register, 0x40a8, 8)` | Direct function call |
| 20 | `0x7dcafc` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 21 | `0x7dcb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x7dcb00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7dcb04` | **LOAD** | `(unique, 0x100000dc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7dcb04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7dcb04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 26 | `0x7dcb08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x7dcb0c` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x24, 8)` | Integer addition |
| 28 | `0x7dcb0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 29 | `0x7dcb0c` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x7dcb0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 31 | `0x7dcb10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x7dcb10` | **CBRANCH** | `` | `(ram, 0x7dcb30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7dcb14` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x7dcb14` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x7dcb14` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x7dcb14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 37 | `0x7dcb1c` | **CALL** | `` | `(ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 38 | `0x7dcb24` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a8, 8)` | Direct function call |
| 39 | `0x7dcb28` | **LOAD** | `(unique, 0x10000104, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7dcb28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7dcb28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 42 | `0x7dcb2c` | **CALL** | `` | `(ram, 0x31f270, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x7dcb34` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 44 | `0x7dcb38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x7dcb38` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 46 | `0x7dcb38` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7dcb38` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (unique, 0x10000094, 8)` | Integer addition |
| 48 | `0x7dcb38` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 49 | `0x7dcb38` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 50 | `0x7dcb3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Integer addition |
| 51 | `0x7dcb40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x148, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7dcb44` | **CBRANCH** | `` | `(ram, 0x7dcae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7dcb48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7dcb4c` | **CALL** | `` | `(ram, 0x7db128, 8), (unique, 0x23700, 8)` | Direct function call |
| 55 | `0x7dcb50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7dcb54` | **CALL** | `` | `(ram, 0x7db128, 8), (unique, 0x23700, 8)` | Direct function call |
| 57 | `0x7dcb58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x7dcb58` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7dcb6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 483 | 496 | 13 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 90 | 378 | 288 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 90 | 491 | 401 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 34 | 378 | 344 |
| this_00 | (register, 0x40a8, 8) | ? | — | 45 | 499 | 454 |
| frame | (register, 0x40a8, 8) | ? | — | 66 | 72 | 6 |
| object | (register, 0x4000, 8) | ? | — | 63 | 503 | 440 |
| puVar1 | (register, 0x40a0, 8) | ? | — | 40 | 501 | 461 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRealTimeShadowManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x7dcae0 | INT_ADD@0x7dcae0, INT_ADD@0x7dcb38, INT_ADD@0x7dcb3c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 34

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dcab8 | — |
| block_1 | BlockNode | B1 | 0x7dcad8 | — |
| block_2 | BlockNode | B2 | 0x7dcae0 | — |
| block_3 | BlockNode | B3 | 0x7dcae8 | — |
| block_4 | BlockNode | B4 | 0x7dcaf0 | — |
| block_5 | BlockNode | B5 | 0x7dcb04 | — |
| block_6 | BlockNode | B6 | 0x7dcb14 | — |
| block_7 | BlockNode | B7 | 0x7dcb30 | — |
| block_8 | BlockNode | B8 | 0x7dcb38 | — |
| block_9 | BlockNode | B9 | 0x7dcb48 | — |
| block_10 | BlockNode | B10 | 0x7dcb5c | — |
| stmt_0 | StmtNode | load | 0x7dcad0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dcad0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dcad4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7dcad4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7dcb5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dcad8 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7dcae0 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dcae0 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dcae0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dcae0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dcae0 | 9 |
| expr_19 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dcae0 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000064, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dcae0 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dcae4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7dcae4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7dcb38, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7dcae8 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d4, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dcae8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dcae8 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dcaec | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7dcaec | 18 |
| expr_37 | ExprNode | None (ram, 0x7dcb04, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x7dcaf4 | 19 |
| expr_39 | ExprNode | None (ram, 0x7db128, 8), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7dcafc | 20 |
| expr_41 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7dcb00 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dcb00 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7dcb04 | 23 |
| expr_47 | ExprNode | (unique, 0x100000dc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dcb04 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dcb04 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7dcb08 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dcb0c | 27 |
| expr_55 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7dcb0c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dcb0c | 29 |
| expr_59 | ExprNode | (unique, 0x100000e4, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dcb0c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dcb10 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7dcb10 | 32 |
| expr_65 | ExprNode | None (ram, 0x7dcb30, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dcb14 | 33 |
| expr_67 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7dcb14 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dcb14 | 35 |
| expr_71 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dcb14 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_74 | StmtNode | call | 0x7dcb1c | 37 |
| expr_75 | ExprNode | None (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | call | 0x7dcb24 | 38 |
| expr_77 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7dcb28 | 39 |
| expr_79 | ExprNode | (unique, 0x10000104, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dcb28 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dcb28 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x10000104, 8) | — | — |
| stmt_84 | StmtNode | call | 0x7dcb2c | 42 |
| expr_85 | ExprNode | None (ram, 0x31f270, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | call | 0x7dcb34 | 43 |
| expr_87 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7dcb38 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dcb38 | 45 |
| expr_91 | ExprNode | (unique, 0x10000094, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dcb38 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dcb38 | 47 |
| expr_95 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (unique, 0x10000094, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dcb38 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dcb38 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000114, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dcb3c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dcb40 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x148, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7dcb44 | 52 |
| expr_105 | ExprNode | None (ram, 0x7dcae0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dcb48 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7dcb4c | 54 |
| expr_109 | ExprNode | None (ram, 0x7db128, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dcb50 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_112 | StmtNode | call | 0x7dcb54 | 56 |
| expr_113 | ExprNode | None (ram, 0x7db128, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7dcb58 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dcb58 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | return | 0x7dcb6c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dcad0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 1 | 0x7dcad0 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7dcad4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7dcad4 | if ((unique, 0x31500, 1)) goto (ram, 0x7dcb5c, 1) |  | (ram, 0x7dcb5c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x7dcad8 | (register, 0x40b0, 8) = copy((const, 0x8, 8)) | (register, 0x40b0, 8) | (const, 0x8, 8) | inferred |
| 5 | 0x7dcae0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7dcae0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x7dcae0 | (unique, 0x1000005c, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000005c, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 8 | 0x7dcae0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7dcae0 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (unique, 0x1000005c, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (unique, 0x1000005c, 8) | exact |
| 10 | 0x7dcae0 | (unique, 0x100000c4, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000064, 8) | inferred |
| 11 | 0x7dcae0 | (unique, 0xe300, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8) | inferred |
| 12 | 0x7dcae4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7dcae4 | if ((unique, 0x31600, 1)) goto (ram, 0x7dcb38, 1) |  | (ram, 0x7dcb38, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7dcae8 | (unique, 0x100000d4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000d4, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7dcae8 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7dcae8 | (register, 0x40a8, 8) = cast((unique, 0x100000d4, 8)) | (register, 0x40a8, 8) | (unique, 0x100000d4, 8) | inferred |
| 17 | 0x7dcaec | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7dcaec | if ((unique, 0x31600, 1)) goto (ram, 0x7dcb04, 1) |  | (ram, 0x7dcb04, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7dcaf4 | (ram, 0x7db128, 8)((register, 0x40a8, 8)) |  | (ram, 0x7db128, 8), (register, 0x40a8, 8) | inferred |
| 20 | 0x7dcafc | (ram, 0x3209a0, 8)((register, 0x40a8, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a8, 8) | inferred |
| 21 | 0x7dcb00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 22 | 0x7dcb00 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7dcb04 | (unique, 0x100000dc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000dc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7dcb04 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7dcb04 | (register, 0x4000, 8) = cast((unique, 0x100000dc, 8)) | (register, 0x4000, 8) | (unique, 0x100000dc, 8) | inferred |
| 26 | 0x7dcb08 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 27 | 0x7dcb0c | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (const, 0x24, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x24, 8) | exact |
| 28 | 0x7dcb0c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 29 | 0x7dcb0c | (unique, 0x100000e4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000e4, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x7dcb0c | (unique, 0xc000, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8) | inferred |
| 31 | 0x7dcb10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7dcb10 | if ((unique, 0x31600, 1)) goto (ram, 0x7dcb30, 1) |  | (ram, 0x7dcb30, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x7dcb14 | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (const, 0x8, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | exact |
| 34 | 0x7dcb14 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x7dcb14 | (unique, 0x100000f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x7dcb14 | (unique, 0xc200, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8) | inferred |
| 37 | 0x7dcb1c | (ram, 0x330330, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x330330, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7dcb24 | (ram, 0x31ade0, 8)((register, 0x40a8, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x7dcb28 | (unique, 0x10000104, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000104, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7dcb28 | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7dcb28 | (register, 0x4000, 8) = cast((unique, 0x10000104, 8)) | (register, 0x4000, 8) | (unique, 0x10000104, 8) | inferred |
| 42 | 0x7dcb2c | (ram, 0x31f270, 8)((register, 0x4000, 8)) |  | (ram, 0x31f270, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x7dcb34 | (ram, 0x3209a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x3209a0, 8), (register, 0x40a0, 8) | inferred |
| 44 | 0x7dcb38 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 45 | 0x7dcb38 | (unique, 0x10000094, 8) = (register, 0x40b0, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000094, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 46 | 0x7dcb38 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7dcb38 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (unique, 0x10000094, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (unique, 0x10000094, 8) | exact |
| 48 | 0x7dcb38 | (unique, 0x1000010c, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x1000010c, 8) | (unique, 0x1000009c, 8) | inferred |
| 49 | 0x7dcb38 | (unique, 0xe300, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8) | inferred |
| 50 | 0x7dcb3c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | exact |
| 51 | 0x7dcb40 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x148, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x148, 8) | inferred |
| 52 | 0x7dcb44 | if ((register, 0x108, 1)) goto (ram, 0x7dcae0, 1) |  | (ram, 0x7dcae0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7dcb48 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 54 | 0x7dcb4c | (ram, 0x7db128, 8)((unique, 0x23700, 8)) |  | (ram, 0x7db128, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x7dcb50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 56 | 0x7dcb54 | (ram, 0x7db128, 8)((unique, 0x23700, 8)) |  | (ram, 0x7db128, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x7dcb58 | *((unique, 0x100000bc, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (const, 0x0, 1) | exact |
| 58 | 0x7dcb58 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7dcb6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcab8\n0x7dcad4"]
    BB1["Block 1\n0x7dcad8\n0x7dcadc"]
    BB2["Block 2\n0x7dcae0\n0x7dcae4"]
    BB3["Block 3\n0x7dcae8\n0x7dcaec"]
    BB4["Block 4\n0x7dcaf0\n0x7dcb00"]
    BB5["Block 5\n0x7dcb04\n0x7dcb10"]
    BB6["Block 6\n0x7dcb14\n0x7dcb2c"]
    BB7["Block 7\n0x7dcb30\n0x7dcb34"]
    BB8["Block 8\n0x7dcb38\n0x7dcb44"]
    BB9["Block 9\n0x7dcb48\n0x7dcb58"]
    BB10["Block 10\n0x7dcb5c\n0x7dcb6c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dcab8 | 0x7dcad4 | 0 | 2 |
| 1 | 0x7dcad8 | 0x7dcadc | 1 | 1 |
| 2 | 0x7dcae0 | 0x7dcae4 | 2 | 2 |
| 3 | 0x7dcae8 | 0x7dcaec | 1 | 2 |
| 4 | 0x7dcaf0 | 0x7dcb00 | 1 | 1 |
| 5 | 0x7dcb04 | 0x7dcb10 | 2 | 2 |
| 6 | 0x7dcb14 | 0x7dcb2c | 1 | 1 |
| 7 | 0x7dcb30 | 0x7dcb34 | 2 | 1 |
| 8 | 0x7dcb38 | 0x7dcb44 | 2 | 2 |
| 9 | 0x7dcb48 | 0x7dcb58 | 1 | 1 |
| 10 | 0x7dcb5c | 0x7dcb6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7dcab8\n0x7dcad7"]
    BB1["Block 1\n0x7dcad8\n0x7dcadf"]
    BB2["Block 2\n0x7dcae0\n0x7dcae7"]
    BB3["Block 3\n0x7dcae8\n0x7dcaef"]
    BB4["Block 4\n0x7dcaf0\n0x7dcb03"]
    BB5["Block 5\n0x7dcb04\n0x7dcb13"]
    BB6["Block 6\n0x7dcb14\n0x7dcb2f"]
    BB7["Block 7\n0x7dcb30\n0x7dcb37"]
    BB8["Block 8\n0x7dcb38\n0x7dcb47"]
    BB9["Block 9\n0x7dcb48\n0x7dcb5b"]
    BB10["Block 10\n0x7dcb5c\n0x7dcb6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dcab8 | 0x7dcad7 | 8 |
| 1 | 0x7dcad8 | 0x7dcadf | 2 |
| 2 | 0x7dcae0 | 0x7dcae7 | 2 |
| 3 | 0x7dcae8 | 0x7dcaef | 2 |
| 4 | 0x7dcaf0 | 0x7dcb03 | 5 |
| 5 | 0x7dcb04 | 0x7dcb13 | 4 |
| 6 | 0x7dcb14 | 0x7dcb2f | 7 |
| 7 | 0x7dcb30 | 0x7dcb37 | 2 |
| 8 | 0x7dcb38 | 0x7dcb47 | 4 |
| 9 | 0x7dcb48 | 0x7dcb5b | 5 |
| 10 | 0x7dcb5c | 0x7dcb6f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRealTimeShadowManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7db128, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x330330, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x31f270, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x7db128, 8) |
| call_arg | callee: (ram, 0x7db128, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Exit["Exit"]
    Exit_caller["Exit"]
    Exit_caller --> Exit
    Destroy_callee["Destroy"]
    Exit -->|"call"| Destroy_callee
    operator_delete_callee["operator.delete"]
    Exit -->|"call"| operator_delete_callee
    _rwObjectHasFrameSetFrame_callee["_rwObjectHasFrameSetFrame"]
    Exit -->|"call"| _rwObjectHasFrameSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    Exit -->|"call"| RwFrameDestroy_callee
    RpLightDestroy_callee["RpLightDestroy"]
    Exit -->|"call"| RpLightDestroy_callee
    operator_delete_callee["operator.delete"]
    Exit -->|"call"| operator_delete_callee
    Destroy_callee["Destroy"]
    Exit -->|"call"| Destroy_callee
    Destroy_callee["Destroy"]
    Exit -->|"call"| Destroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Exit` | `CRealTimeShadowManager` | `0x3290d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7dcaf4` | No | No |  |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x7dcafc` | No | Yes | operator.delete |
| `_rwObjectHasFrameSetFrame` | `—` | `0x330330` | `0x7dcb1c` | No | Yes | _rwObjectHasFrameSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7dcb24` | No | Yes | RwFrameDestroy |
| `RpLightDestroy` | `—` | `0x31f270` | `0x7dcb2c` | No | Yes | RpLightDestroy |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x7dcb34` | No | Yes | operator.delete |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7dcb4c` | No | No |  |
| `Destroy` | `CShadowCamera` | `0x7db128` | `0x7dcb54` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945918` | — | — | DATA | No | Yes |
| `0x3290dc` | CRealTimeShadowManager::Exit | CRealTimeShadowManager | COMPUTED_CALL | Yes | Yes |
| `0x886978` | — | — | INDIRECTION | No | Yes |
| `0x90b740` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRealTimeShadowManager::Exit | CRealTimeShadowManager | WRITE | Yes | Yes |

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

