# Function: `RenderRoads`

> **Qualified Name:** `CRenderer::RenderRoads`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f4f38` |
| **Signature** | `void RenderRoads(void)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x5f4f38` .. `0x5f501b` |

## Function Metadata

**Comment:**

Renderer.cpp:417
DWARF DIE: a81940
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f4f38
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderRoads(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: DeActivateDirectional @ 0x31f3e0 | (global)
 * CALLEE: SetAmbientColours @ 0x322f70 | (global)
 * CALLEE: IsVisionFXActive @ 0x3260e0 | CPostEffects
 * CALLEE: FilterFX_StoreAndSetDayNightBalance @ 0x321120 | CPostEffects
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FilterFX_RestoreDayNightBalance @ 0x31be80 | CPostEffects
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* Renderer.cpp:417
   DWARF DIE: a81940
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRenderer::RenderRoads(void)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)0x2);
  DeActivateDirectional();
  SetAmbientColours();
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (0 < ms_nNoOfVisibleEntities) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CEntity * pEntity@[???] */
      plVar2 = (long *)ms_aVisibleEntityPtrs[lVar3];
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      if (((*(byte *)((long)plVar2 + 0x5a) & 7) == 1) &&
         ((CModelInfo::ms_modelInfoPtrs[*(short *)((long)plVar2 + 0x32)]->m_flags & 0x100) != 0)) {
                    /* Begin: inline void RenderOneRoad(CEntity * pEntity) */
        bVar1 = CPostEffects::IsVisionFXActive();
        if (bVar1) {
          CPostEffects::FilterFX_StoreAndSetDayNightBalance();
          (**(code **)(*plVar2 + 0x98))(plVar2);
          CPostEffects::FilterFX_RestoreDayNightBalance();
        }
        else {
          (**(code **)(*plVar2 + 0x98))(plVar2);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < ms_nNoOfVisibleEntities);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f4f54` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8)` | Direct function call |
| 1 | `0x5f4f54` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5f4f60` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 3 | `0x5f4f60` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5f4f6c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8)` | Direct function call |
| 5 | `0x5f4f6c` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5f4f70` | **CALL** | `` | `(ram, 0x31f3e0, 8)` | Direct function call |
| 7 | `0x5f4f70` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5f4f74` | **CALL** | `` | `(ram, 0x322f70, 8)` | Direct function call |
| 9 | `0x5f4f74` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5f4f88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xccf8e4, 4)` | Signed integer less-than (<) |
| 11 | `0x5f4f88` | **CBRANCH** | `` | `(ram, 0x5f5008, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5f4f9c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x5f4fa0` | **LOAD** | `(unique, 0x100000a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x5f4fa0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5f4fa0` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5f4fa0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xccf900, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5f4fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5f4fa0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 19 | `0x5f4fa4` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x5a, 8)` | Integer addition |
| 20 | `0x5f4fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x5f4fa4` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 22 | `0x5f4fa4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 23 | `0x5f4fa8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 24 | `0x5f4fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 25 | `0x5f4fb0` | **CBRANCH** | `` | `(ram, 0x5f4ff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5f4fb4` | **INT_ADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x100000c0, 8), (const, 0x32, 8)` | Integer addition |
| 27 | `0x5f4fb4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x5f4fb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x5f4fb4` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 30 | `0x5f4fb4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 31 | `0x5f4fb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x5f4fb8` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5f4fb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5f4fbc` | **LOAD** | `(unique, 0x100000a6, 2)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 35 | `0x5f4fbc` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f4fc0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000072, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 37 | `0x5f4fc0` | **CBRANCH** | `` | `(ram, 0x5f4ff8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5f4fc0` | **INT_AND** | `(unique, 0x10000072, 1)` | `(unique, 0x100000a6, 2), (const, 0x100, 2)` | Bitwise AND |
| 39 | `0x5f4fc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3260e0, 8)` | Direct function call |
| 40 | `0x5f4fc4` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5f4fc8` | **CBRANCH** | `` | `(ram, 0x5f4fe8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5f4fcc` | **CALL** | `` | `(ram, 0x321120, 8)` | Direct function call |
| 43 | `0x5f4fcc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5f4fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 45 | `0x5f4fd8` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Integer addition |
| 46 | `0x5f4fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5f4fd8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 48 | `0x5f4fdc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x5f4fdc` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5f4fe0` | **CALL** | `` | `(ram, 0x31be80, 8)` | Direct function call |
| 51 | `0x5f4fe0` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5f4fe4` | **BRANCH** | `` | `(ram, 0x5f4ff8, 1)` | Unconditional jump to target address |
| 53 | `0x5f4fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 54 | `0x5f4ff0` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Integer addition |
| 55 | `0x5f4ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5f4ff0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 57 | `0x5f4ff4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x5f4ff4` | **INDIRECT** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f4ff8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xccf8e4, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x5f4ff8` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5f4ffc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x5f5004` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 63 | `0x5f5004` | **CBRANCH** | `` | `(ram, 0x5f4fa0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5f5008` | **MULTIEQUAL** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5f5018` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x5f5018` | **COPY** | `(ram, 0xccf8e4, 4)` | `(ram, 0xccf8e4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 112 | 117 | 5 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 137 | 449 | 312 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 137 | 576 | 439 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 72 | 449 | 377 |
| plVar2 | (register, 0x4098, 8) | ? | — | 121 | 583 | 462 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x5f4fa0 | PTRADD@0x5f4fa0, INT_ADD@0x5f4ffc |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f4f38 | — |
| block_1 | BlockNode | B1 | 0x5f4f8c | — |
| block_2 | BlockNode | B2 | 0x5f4fa0 | — |
| block_3 | BlockNode | B3 | 0x5f4fb4 | — |
| block_4 | BlockNode | B4 | 0x5f4fc4 | — |
| block_5 | BlockNode | B5 | 0x5f4fe8 | — |
| block_6 | BlockNode | B6 | 0x5f4fcc | — |
| block_7 | BlockNode | B7 | 0x5f4ff8 | — |
| block_8 | BlockNode | B8 | 0x5f5008 | — |
| stmt_0 | StmtNode | call | 0x5f4f54 | 0 |
| expr_1 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f4f54 | 1 |
| expr_3 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5f4f60 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f4f60 | 3 |
| expr_7 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x27, 4) | — | — |
| stmt_8 | StmtNode | call | 0x5f4f6c | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f4f6c | 5 |
| expr_11 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | call | 0x5f4f70 | 6 |
| expr_13 | ExprNode | None (ram, 0x31f3e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f4f70 | 7 |
| expr_15 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | call | 0x5f4f74 | 8 |
| expr_17 | ExprNode | None (ram, 0x322f70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f4f74 | 9 |
| expr_19 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f4f88 | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5f4f88 | 11 |
| expr_23 | ExprNode | None (ram, 0x5f5008, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f4f9c | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5f4fa0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f4fa0 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f4fa0 | 15 |
| expr_31 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f4fa0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xccf900, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f4fa0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x5f4fa0 | 18 |
| expr_37 | ExprNode | (register, 0x4098, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f4fa4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5f4fa4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f4fa4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f4fa4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f4fa8 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5f4fac | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5f4fb0 | 25 |
| expr_51 | ExprNode | None (ram, 0x5f4ff8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f4fb4 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100000c0, 8), (const, 0x32, 8) | — | — |
| stmt_54 | StmtNode | load | 0x5f4fb4 | 27 |
| expr_55 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5f4fb4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f4fb4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f4fb4 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5f4fb8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5f4fb8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f4fb8 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | load | 0x5f4fbc | 34 |
| expr_69 | ExprNode | (unique, 0x100000a6, 2) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f4fbc | 35 |
| expr_71 | ExprNode | (unique, 0x10000096, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5f4fc0 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000072, 1), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x5f4fc0 | 37 |
| expr_75 | ExprNode | None (ram, 0x5f4ff8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f4fc0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000072, 1) (unique, 0x100000a6, 2), (const, 0x100, 2) | — | — |
| stmt_78 | StmtNode | call | 0x5f4fc4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (ram, 0x3260e0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f4fc4 | 40 |
| expr_81 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x70, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5f4fc8 | 41 |
| expr_83 | ExprNode | None (ram, 0x5f4fe8, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | call | 0x5f4fcc | 42 |
| expr_85 | ExprNode | None (ram, 0x321120, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f4fcc | 43 |
| expr_87 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x77, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5f4fd0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f4fd8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x98, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5f4fd8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f4fd8 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x5f4fdc | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f4fdc | 49 |
| expr_99 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x7f, 4) | — | — |
| stmt_100 | StmtNode | call | 0x5f4fe0 | 50 |
| expr_101 | ExprNode | None (ram, 0x31be80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f4fe0 | 51 |
| expr_103 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0x81, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5f4fe4 | 52 |
| expr_105 | ExprNode | None (ram, 0x5f4ff8, 1) | — | — |
| stmt_106 | StmtNode | load | 0x5f4fe8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f4ff0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x98, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5f4ff0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f4ff0 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5f4ff4 | 57 |
| expr_115 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f4ff4 | 58 |
| expr_117 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (const, 0xb6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f4ff8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (ram, 0xccf8e4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f4ff8 | 60 |
| expr_121 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)... | — | — |
| stmt_122 | StmtNode | assignment | 0x5f4ffc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f5004 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5f5004 | 63 |
| expr_127 | ExprNode | None (ram, 0x5f4fa0, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f5008 | 64 |
| expr_129 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | — | — |
| stmt_130 | StmtNode | return | 0x5f5018 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f5018 | 66 |
| expr_133 | ExprNode | (ram, 0xccf8e4, 4) (ram, 0xccf8e4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f4f54 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x1, 8) | inferred |
| 1 | 0x5f4f54 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x21, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x21, 4) | inferred |
| 2 | 0x5f4f60 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 3 | 0x5f4f60 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x27, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x27, 4) | inferred |
| 4 | 0x5f4f6c | (ram, 0x321f40, 8)((const, 0x14, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (const, 0x2, 8) | inferred |
| 5 | 0x5f4f6c | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x2b, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x5f4f70 | (ram, 0x31f3e0, 8)() |  | (ram, 0x31f3e0, 8) | inferred |
| 7 | 0x5f4f70 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x2d, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x2d, 4) | inferred |
| 8 | 0x5f4f74 | (ram, 0x322f70, 8)() |  | (ram, 0x322f70, 8) | inferred |
| 9 | 0x5f4f74 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x2f, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x2f, 4) | inferred |
| 10 | 0x5f4f88 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xccf8e4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xccf8e4, 4) | inferred |
| 11 | 0x5f4f88 | if ((unique, 0x2400, 1)) goto (ram, 0x5f5008, 1) |  | (ram, 0x5f5008, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x5f4f9c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x5f4fa0 | (unique, 0x100000a8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x5f4fa0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x5f4fa0 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 16 | 0x5f4fa0 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xccf900, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xccf900, 8) | inferred |
| 17 | 0x5f4fa0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 18 | 0x5f4fa0 | (register, 0x4098, 8) = cast((unique, 0x100000a8, 8)) | (register, 0x4098, 8) | (unique, 0x100000a8, 8) | inferred |
| 19 | 0x5f4fa4 | (unique, 0x100000b8, 8) = (unique, 0x100000b0, 8) + (const, 0x5a, 8) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x5a, 8) | exact |
| 20 | 0x5f4fa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x5f4fa4 | (unique, 0x100000b0, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000b0, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x5f4fa4 | (unique, 0xbc00, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b8, 8) | inferred |
| 23 | 0x5f4fa8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 24 | 0x5f4fac | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 25 | 0x5f4fb0 | if ((register, 0x108, 1)) goto (ram, 0x5f4ff8, 1) |  | (ram, 0x5f4ff8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5f4fb4 | (unique, 0x100000c8, 8) = (unique, 0x100000c0, 8) + (const, 0x32, 8) | (unique, 0x100000c8, 8) | (unique, 0x100000c0, 8), (const, 0x32, 8) | exact |
| 27 | 0x5f4fb4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x5f4fb4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 29 | 0x5f4fb4 | (unique, 0x100000c0, 8) = cast((register, 0x4098, 8)) | (unique, 0x100000c0, 8) | (register, 0x4098, 8) | inferred |
| 30 | 0x5f4fb4 | (unique, 0xbe00, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c8, 8) | inferred |
| 31 | 0x5f4fb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x5f4fb8 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 33 | 0x5f4fb8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5f4fbc | (unique, 0x100000a6, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000a6, 2) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 35 | 0x5f4fbc | (unique, 0x10000096, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000096, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x5f4fc0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000072, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000072, 1), (const, 0x0, 2) | inferred |
| 37 | 0x5f4fc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5f4ff8, 1) |  | (ram, 0x5f4ff8, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x5f4fc0 | (unique, 0x10000072, 1) = int_and((unique, 0x100000a6, 2), (const, 0x100, 2)) | (unique, 0x10000072, 1) | (unique, 0x100000a6, 2), (const, 0x100, 2) | inferred |
| 39 | 0x5f4fc4 | (register, 0x4000, 1) = (ram, 0x3260e0, 8)() | (register, 0x4000, 1) | (ram, 0x3260e0, 8) | inferred |
| 40 | 0x5f4fc4 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x70, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x70, 4) | inferred |
| 41 | 0x5f4fc8 | if ((register, 0x4000, 1)) goto (ram, 0x5f4fe8, 1) |  | (ram, 0x5f4fe8, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x5f4fcc | (ram, 0x321120, 8)() |  | (ram, 0x321120, 8) | inferred |
| 43 | 0x5f4fcc | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x77, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x77, 4) | inferred |
| 44 | 0x5f4fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 45 | 0x5f4fd8 | (unique, 0x100000d8, 8) = (register, 0x4040, 8) + (const, 0x98, 8) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x98, 8) | exact |
| 46 | 0x5f4fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5f4fd8 | (unique, 0xc200, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8) | inferred |
| 48 | 0x5f4fdc | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 49 | 0x5f4fdc | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x7f, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x7f, 4) | inferred |
| 50 | 0x5f4fe0 | (ram, 0x31be80, 8)() |  | (ram, 0x31be80, 8) | inferred |
| 51 | 0x5f4fe0 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0x81, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0x81, 4) | inferred |
| 52 | 0x5f4fe4 | branch((ram, 0x5f4ff8, 1)) |  | (ram, 0x5f4ff8, 1) | inferred |
| 53 | 0x5f4fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 54 | 0x5f4ff0 | (unique, 0x100000d0, 8) = (register, 0x4040, 8) + (const, 0x98, 8) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x98, 8) | exact |
| 55 | 0x5f4ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5f4ff0 | (unique, 0xc200, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8) | inferred |
| 57 | 0x5f4ff4 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 58 | 0x5f4ff4 | (ram, 0xccf8e4, 4) = indirect((ram, 0xccf8e4, 4), (const, 0xb6, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (const, 0xb6, 4) | inferred |
| 59 | 0x5f4ff8 | (register, 0x4040, 8) = int_sext((ram, 0xccf8e4, 4)) | (register, 0x4040, 8) | (ram, 0xccf8e4, 4) | inferred |
| 60 | 0x5f4ff8 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4), (ram, 0... | inferred |
| 61 | 0x5f4ffc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 62 | 0x5f5004 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x5f5004 | if ((unique, 0x2400, 1)) goto (ram, 0x5f4fa0, 1) |  | (ram, 0x5f4fa0, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x5f5008 | (ram, 0xccf8e4, 4) = phi((ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4), (ram, 0xccf8e4, 4) | inferred |
| 65 | 0x5f5018 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x5f5018 | (ram, 0xccf8e4, 4) = copy((ram, 0xccf8e4, 4)) | (ram, 0xccf8e4, 4) | (ram, 0xccf8e4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4f38\n0x5f4f88"]
    BB1["Block 1\n0x5f4f8c\n0x5f4f9c"]
    BB2["Block 2\n0x5f4fa0\n0x5f4fb0"]
    BB3["Block 3\n0x5f4fb4\n0x5f4fc0"]
    BB4["Block 4\n0x5f4fc4\n0x5f4fc8"]
    BB5["Block 5\n0x5f4fe8\n0x5f4ff4"]
    BB6["Block 6\n0x5f4fcc\n0x5f4fe4"]
    BB7["Block 7\n0x5f4ff8\n0x5f5004"]
    BB8["Block 8\n0x5f5008\n0x5f5018"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f4f38 | 0x5f4f88 | 0 | 2 |
| 1 | 0x5f4f8c | 0x5f4f9c | 1 | 1 |
| 2 | 0x5f4fa0 | 0x5f4fb0 | 2 | 2 |
| 3 | 0x5f4fb4 | 0x5f4fc0 | 1 | 2 |
| 4 | 0x5f4fc4 | 0x5f4fc8 | 1 | 2 |
| 5 | 0x5f4fe8 | 0x5f4ff4 | 1 | 1 |
| 6 | 0x5f4fcc | 0x5f4fe4 | 1 | 1 |
| 7 | 0x5f4ff8 | 0x5f5004 | 4 | 2 |
| 8 | 0x5f5008 | 0x5f5018 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5f4f38\n0x5f4f8b"]
    BB1["Block 1\n0x5f4f8c\n0x5f4f9f"]
    BB2["Block 2\n0x5f4fa0\n0x5f4fb3"]
    BB3["Block 3\n0x5f4fb4\n0x5f4fc3"]
    BB4["Block 4\n0x5f4fc4\n0x5f4fcb"]
    BB5["Block 5\n0x5f4fcc\n0x5f4fe7"]
    BB6["Block 6\n0x5f4fe8\n0x5f4ff7"]
    BB7["Block 7\n0x5f4ff8\n0x5f5007"]
    BB8["Block 8\n0x5f5008\n0x5f501b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f4f38 | 0x5f4f8b | 21 |
| 1 | 0x5f4f8c | 0x5f4f9f | 5 |
| 2 | 0x5f4fa0 | 0x5f4fb3 | 5 |
| 3 | 0x5f4fb4 | 0x5f4fc3 | 4 |
| 4 | 0x5f4fc4 | 0x5f4fcb | 2 |
| 5 | 0x5f4fcc | 0x5f4fe7 | 7 |
| 6 | 0x5f4fe8 | 0x5f4ff7 | 4 |
| 7 | 0x5f4ff8 | 0x5f5007 | 4 |
| 8 | 0x5f5008 | 0x5f501b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x31f3e0, 8) |
| call_arg | callee: (ram, 0x322f70, 8) |
| call_arg | callee: (ram, 0x3260e0, 8) |
| call_arg | callee: (ram, 0x321120, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31be80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderRoads["RenderRoads"]
    RenderRoads_caller["RenderRoads"]
    RenderRoads_caller --> RenderRoads
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRoads -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRoads -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderRoads -->|"call"| RwRenderStateSet_callee
    DeActivateDirectional_callee["DeActivateDirectional"]
    RenderRoads -->|"call"| DeActivateDirectional_callee
    SetAmbientColours_callee["SetAmbientColours"]
    RenderRoads -->|"call"| SetAmbientColours_callee
    IsVisionFXActive_callee["IsVisionFXActive"]
    RenderRoads -->|"call"| IsVisionFXActive_callee
    FilterFX_StoreAndSetDayNightBalance_callee["FilterFX_StoreAndSetDayNightBalance"]
    RenderRoads -->|"call"| FilterFX_StoreAndSetDayNightBalance_callee
    None_callee[""]
    RenderRoads --->|"indirect"| None_callee
    FilterFX_RestoreDayNightBalance_callee["FilterFX_RestoreDayNightBalance"]
    RenderRoads -->|"call"| FilterFX_RestoreDayNightBalance_callee
    None_callee[""]
    RenderRoads --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderRoads` | `CRenderer` | `0x32b7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f4f54` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f4f60` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5f4f6c` | No | Yes | RwRenderStateSet |
| `DeActivateDirectional` | `—` | `0x31f3e0` | `0x5f4f70` | No | Yes | DeActivateDirectional |
| `SetAmbientColours` | `—` | `0x322f70` | `0x5f4f74` | No | Yes | SetAmbientColours |
| `IsVisionFXActive` | `CPostEffects` | `0x3260e0` | `0x5f4fc4` | No | Yes | IsVisionFXActive |
| `FilterFX_StoreAndSetDayNightBalance` | `CPostEffects` | `0x321120` | `0x5f4fcc` | No | Yes | FilterFX_StoreAndSetDayNightBalance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f4fdc` | Yes | No |  |
| `FilterFX_RestoreDayNightBalance` | `CPostEffects` | `0x31be80` | `0x5f4fe0` | No | Yes | FilterFX_RestoreDayNightBalance |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5f4ff4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ca0` | — | — | DATA | No | Yes |
| `0x32b7ec` | CRenderer::RenderRoads | CRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8793f8` | — | — | INDIRECTION | No | Yes |
| `0x8d3230` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CRenderer::RenderRoads | CRenderer | WRITE | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

