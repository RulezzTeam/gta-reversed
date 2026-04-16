# Function: `FlushTriPlantBuffer`

> **Qualified Name:** `CGrassRenderer::FlushTriPlantBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ed4c` |
| **Signature** | `void FlushTriPlantBuffer(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGrassRenderer` |
| **Class** | `CGrassRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x48ed4c` .. `0x48edcf` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:123
DWARF DIE: 462f5d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ed4c
 * Qualified namespace: CGrassRenderer
 * Class / struct (namespace): CGrassRenderer
 * Signature: void FlushTriPlantBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DrawTriPlants @ 0x48ef20 | CGrassRenderer
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 */

/* PC_GrassRenderer.cpp:123
   DWARF DIE: 462f5d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGrassRenderer::FlushTriPlantBuffer(void)

{
  uint __seed;
  RwMatrix *in_x3;
  RpAtomic **plantModelsTab;
  
                    /* Begin: inline void Flush(CPPTriPlantBuffer * this) */
  if (0 < PPTriPlantBuffer.m_currentIndex) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RpAtomic * * plantModels@[???]
                       Unresolved local var: uint32 nextSeed@[???] */
    if ((uint)PPTriPlantBuffer.m_plantModelsSet < 4) {
      plantModelsTab = PPTriPlantBuffer.m_pPlantModelsTab[(uint)PPTriPlantBuffer.m_plantModelsSet];
    }
    else {
      plantModelsTab = (RpAtomic **)0x0;
    }
                    /* Begin: inline int32 GetRandomNumber(void) */
    __seed = rand();
    DrawTriPlants(PPTriPlantBuffer.m_Buffer,PPTriPlantBuffer.m_currentIndex,plantModelsTab,in_x3);
    PPTriPlantBuffer.m_currentIndex = 0;
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
    srand(__seed);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ed68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9eac50, 4)` | Signed integer less-than (<) |
| 1 | `0x48ed68` | **CBRANCH** | `` | `(ram, 0x48ed8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48ed74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000074, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x48ed74` | **CAST** | `(unique, 0x10000074, 4)` | `(ram, 0x9eb958, 4)` | Type cast without changing bit representation |
| 4 | `0x48ed7c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000078, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 5 | `0x48ed7c` | **CBRANCH** | `` | `(ram, 0x48ed9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x48ed7c` | **CAST** | `(unique, 0x10000078, 4)` | `(ram, 0x9eb958, 4)` | Type cast without changing bit representation |
| 7 | `0x48ed84` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x48ed84` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48ed84` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000034, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48ed84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x48ed88` | **BRANCH** | `` | `(ram, 0x48eda0, 1)` | Unconditional jump to target address |
| 12 | `0x48ed98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x48ed98` | **COPY** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4)` | Direct copy/assignment of a value |
| 14 | `0x48ed98` | **COPY** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4)` | Direct copy/assignment of a value |
| 15 | `0x48ed9c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x48eda0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 17 | `0x48eda0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48eda0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48eda0` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48eda0` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48edb4` | **CALL** | `` | `(ram, 0x48ef20, 8), (unique, 0x1000002c, 8), (ram, 0x9eac50, 4), (reg...` | Direct function call |
| 22 | `0x48edb4` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x48edb4` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48edb4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9eac50, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48edb4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000024, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48edb8` | **COPY** | `(ram, 0x9eac50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x48edcc` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 28 | `0x48edcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x48edcc` | **INDIRECT** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x48edcc` | **COPY** | `(ram, 0x9eac50, 4)` | `(ram, 0x9eac50, 4)` | Direct copy/assignment of a value |
| 31 | `0x48edcc` | **INDIRECT** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x48edcc` | **COPY** | `(ram, 0x9eb958, 4)` | `(ram, 0x9eb958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 86 | 208 | 122 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 74 | 208 | 134 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 112 | 208 | 96 |
| __seed | (register, 0x4000, 4) | ? | — | 77 | 110 | 33 |
| in_x3 | (register, 0x4018, 8) | ? | — | 86 | 195 | 109 |
| in_x3 | (register, 0x4018, 8) | ? | — | 195 | 195 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plantModelsTab | (register, 0x40a0, 8) | 0x48eda0 | CALL@0x48edb4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ed4c | — |
| block_1 | BlockNode | B1 | 0x48ed8c | — |
| block_2 | BlockNode | B2 | 0x48ed6c | — |
| block_3 | BlockNode | B3 | 0x48ed9c | — |
| block_4 | BlockNode | B4 | 0x48ed80 | — |
| block_5 | BlockNode | B5 | 0x48eda0 | — |
| stmt_0 | StmtNode | assignment | 0x48ed68 | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9eac50, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48ed68 | 1 |
| expr_3 | ExprNode | None (ram, 0x48ed8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ed74 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000074, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ed74 | 3 |
| expr_7 | ExprNode | (unique, 0x10000074, 4) (ram, 0x9eb958, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ed7c | 4 |
| expr_9 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000078, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x48ed7c | 5 |
| expr_11 | ExprNode | None (ram, 0x48ed9c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ed7c | 6 |
| expr_13 | ExprNode | (unique, 0x10000078, 4) (ram, 0x9eb958, 4) | — | — |
| stmt_14 | StmtNode | load | 0x48ed84 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ed84 | 8 |
| expr_17 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ed84 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000034, 8), (const, 0xd10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ed84 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | branch | 0x48ed88 | 11 |
| expr_23 | ExprNode | None (ram, 0x48eda0, 1) | — | — |
| stmt_24 | StmtNode | return | 0x48ed98 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ed98 | 13 |
| expr_27 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ed98 | 14 |
| expr_29 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ed9c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x48eda0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48eda0 | 17 |
| expr_35 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x4d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48eda0 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48eda0 | 19 |
| expr_39 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x4d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48eda0 | 20 |
| expr_41 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x4d, 4) | — | — |
| stmt_42 | StmtNode | call | 0x48edb4 | 21 |
| expr_43 | ExprNode | None (ram, 0x48ef20, 8), (unique, 0x1000002c, 8), (ram, 0x9eac50, 4), (regist... | — | — |
| stmt_44 | StmtNode | assignment | 0x48edb4 | 22 |
| expr_45 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x48edb4 | 23 |
| expr_47 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x56, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48edb4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9eac50, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48edb4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000024, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48edb8 | 26 |
| expr_53 | ExprNode | (ram, 0x9eac50, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x48edcc | 27 |
| expr_55 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | return | 0x48edcc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48edcc | 29 |
| expr_59 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4), (const, 0x6e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48edcc | 30 |
| expr_61 | ExprNode | (ram, 0x9eac50, 4) (ram, 0x9eac50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48edcc | 31 |
| expr_63 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4), (const, 0x6e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48edcc | 32 |
| expr_65 | ExprNode | (ram, 0x9eb958, 4) (ram, 0x9eb958, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ed68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9eac50, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9eac50, 4) | inferred |
| 1 | 0x48ed68 | if ((unique, 0x2400, 1)) goto (ram, 0x48ed8c, 1) |  | (ram, 0x48ed8c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x48ed74 | (register, 0x4040, 8) = int_zext((unique, 0x10000074, 4)) | (register, 0x4040, 8) | (unique, 0x10000074, 4) | inferred |
| 3 | 0x48ed74 | (unique, 0x10000074, 4) = cast((ram, 0x9eb958, 4)) | (unique, 0x10000074, 4) | (ram, 0x9eb958, 4) | inferred |
| 4 | 0x48ed7c | (unique, 0x1d00, 1) = int_less((unique, 0x10000078, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000078, 4), (const, 0x4, 4) | inferred |
| 5 | 0x48ed7c | if ((unique, 0x1d00, 1)) goto (ram, 0x48ed9c, 1) |  | (ram, 0x48ed9c, 1), (unique, 0x1d00, 1) | inferred |
| 6 | 0x48ed7c | (unique, 0x10000078, 4) = cast((ram, 0x9eb958, 4)) | (unique, 0x10000078, 4) | (ram, 0x9eb958, 4) | inferred |
| 7 | 0x48ed84 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x48ed84 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 9 | 0x48ed84 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000034, 8), (const, 0xd10, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000034, 8), (const, 0xd10, 8) | inferred |
| 10 | 0x48ed84 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x48ed88 | branch((ram, 0x48eda0, 1)) |  | (ram, 0x48eda0, 1) | inferred |
| 12 | 0x48ed98 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x48ed98 | (ram, 0x9eac50, 4) = copy((ram, 0x9eac50, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4) | inferred |
| 14 | 0x48ed98 | (ram, 0x9eb958, 4) = copy((ram, 0x9eb958, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4) | inferred |
| 15 | 0x48ed9c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x48eda0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 17 | 0x48eda0 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x4d, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x4d, 4) | inferred |
| 18 | 0x48eda0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x48eda0 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x4d, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x4d, 4) | inferred |
| 20 | 0x48eda0 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x4d, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x4d, 4) | inferred |
| 21 | 0x48edb4 | (ram, 0x48ef20, 8)((unique, 0x1000002c, 8), (ram, 0x9eac50, 4), (register, 0x40a0, 8), (register, 0x4018, 8)) |  | (ram, 0x48ef20, 8), (unique, 0x1000002c, 8), (ram, 0x9eac50, 4), (r... | inferred |
| 22 | 0x48edb4 | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x56, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x56, 4) | inferred |
| 23 | 0x48edb4 | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x56, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x56, 4) | inferred |
| 24 | 0x48edb4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac50, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9eac50, 8) | inferred |
| 25 | 0x48edb4 | (unique, 0x1000002c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000024, 8), (const, 0x8, 8) | inferred |
| 26 | 0x48edb8 | (ram, 0x9eac50, 4) = copy((const, 0x0, 4)) | (ram, 0x9eac50, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x48edcc | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 28 | 0x48edcc | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x48edcc | (ram, 0x9eac50, 4) = indirect((ram, 0x9eac50, 4), (const, 0x6e, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4), (const, 0x6e, 4) | inferred |
| 30 | 0x48edcc | (ram, 0x9eac50, 4) = copy((ram, 0x9eac50, 4)) | (ram, 0x9eac50, 4) | (ram, 0x9eac50, 4) | inferred |
| 31 | 0x48edcc | (ram, 0x9eb958, 4) = indirect((ram, 0x9eb958, 4), (const, 0x6e, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4), (const, 0x6e, 4) | inferred |
| 32 | 0x48edcc | (ram, 0x9eb958, 4) = copy((ram, 0x9eb958, 4)) | (ram, 0x9eb958, 4) | (ram, 0x9eb958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48ed4c\n0x48ed68"]
    BB1["Block 1\n0x48ed8c\n0x48ed98"]
    BB2["Block 2\n0x48ed6c\n0x48ed7c"]
    BB3["Block 3\n0x48ed9c\n0x48ed9c"]
    BB4["Block 4\n0x48ed80\n0x48ed88"]
    BB5["Block 5\n0x48eda0\n0x48edcc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ed4c | 0x48ed68 | 0 | 2 |
| 1 | 0x48ed8c | 0x48ed98 | 1 | 0 |
| 2 | 0x48ed6c | 0x48ed7c | 1 | 2 |
| 3 | 0x48ed9c | 0x48ed9c | 1 | 1 |
| 4 | 0x48ed80 | 0x48ed88 | 1 | 1 |
| 5 | 0x48eda0 | 0x48edcc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48ed4c\n0x48ed6b"]
    BB1["Block 1\n0x48ed6c\n0x48ed7f"]
    BB2["Block 2\n0x48ed80\n0x48ed8b"]
    BB3["Block 3\n0x48ed8c\n0x48ed9b"]
    BB4["Block 4\n0x48ed9c\n0x48ed9f"]
    BB5["Block 5\n0x48eda0\n0x48edcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ed4c | 0x48ed6b | 8 |
| 1 | 0x48ed6c | 0x48ed7f | 5 |
| 2 | 0x48ed80 | 0x48ed8b | 3 |
| 3 | 0x48ed8c | 0x48ed9b | 4 |
| 4 | 0x48ed9c | 0x48ed9f | 1 |
| 5 | 0x48eda0 | 0x48edcf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x48ef20, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushTriPlantBuffer["FlushTriPlantBuffer"]
    rand_callee["rand"]
    FlushTriPlantBuffer -->|"call"| rand_callee
    DrawTriPlants_callee["DrawTriPlants"]
    FlushTriPlantBuffer -->|"call"| DrawTriPlants_callee
    srand_callee["srand"]
    FlushTriPlantBuffer -->|"call"| srand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48eda0` | No | Yes | rand |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` | `0x48edb4` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48edcc` | No | Yes | srand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870750` | — | — | INDIRECTION | No | Yes |
| `0x8af3b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGrassRenderer::FlushTriPlantBuffer | CGrassRenderer | WRITE | Yes | Yes |

## Class Context: `CGrassRenderer`

```mermaid
classDiagram
    class CGrassRenderer {
        undefined ?
        Initialise()
        SetCurrentScanCode()
        SetGlobalWindBending()
        Shutdown()
        SetGlobalCameraPos()
    }
    note "No inheritance relations found"
```

