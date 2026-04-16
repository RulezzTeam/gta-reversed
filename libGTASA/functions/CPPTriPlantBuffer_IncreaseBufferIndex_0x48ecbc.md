# Function: `IncreaseBufferIndex`

> **Qualified Name:** `CPPTriPlantBuffer::IncreaseBufferIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ecbc` |
| **Signature** | `void IncreaseBufferIndex(CPPTriPlantBuffer * this, int32 pipeMode, int32 amount)` |
| **Return Type** | `void` |
| **Namespace** | `CPPTriPlantBuffer` |
| **Class** | `CPPTriPlantBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x48ecbc` .. `0x48ed4b` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:534
DWARF DIE: 462eb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void IncreaseBufferIndex(CPPTriPlantBuffer * this, int32 pipeMode, int32 amount)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ecbc
 * Qualified namespace: CPPTriPlantBuffer
 * Class / struct (namespace): CPPTriPlantBuffer
 * Signature: void IncreaseBufferIndex(CPPTriPlantBuffer * this, int32 pipeMode, int32 amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DrawTriPlants @ 0x48ef20 | CGrassRenderer
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPPTriPlantBuffer * | CPPTriPlantBuffer
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* PC_GrassRenderer.cpp:534
   DWARF DIE: 462eb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void IncreaseBufferIndex(CPPTriPlantBuffer * this, int32 pipeMode,
   int32 amount) */

void __thiscall
CPPTriPlantBuffer::IncreaseBufferIndex(CPPTriPlantBuffer *this,int32 pipeMode,int32 amount)

{
  int iVar1;
  uint __seed;
  RwMatrix *in_x3;
  RpAtomic **plantModelsTab;
  
  if ((this->m_plantModelsSet == pipeMode) &&
     (iVar1 = this->m_currentIndex + amount, this->m_currentIndex = iVar1, 0x1f < iVar1)) {
                    /* Begin: inline void Flush(CPPTriPlantBuffer * this)
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RpAtomic * * plantModels@[???]
                       Unresolved local var: uint32 nextSeed@[???] */
    if ((uint)pipeMode < 4) {
      plantModelsTab = this->m_pPlantModelsTab[(uint)pipeMode];
    }
    else {
      plantModelsTab = (RpAtomic **)0x0;
    }
                    /* Begin: inline int32 GetRandomNumber(void) */
    __seed = rand();
    CGrassRenderer::DrawTriPlants(this->m_Buffer,this->m_currentIndex,plantModelsTab,in_x3);
    this->m_currentIndex = 0;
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
| 0 | `0x48ecd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x48ecd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd08, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48ecd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 3 | `0x48ecd8` | **CBRANCH** | `` | `(ram, 0x48ed04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48ecdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 5 | `0x48ecdc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x48ece0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 7 | `0x48ece8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 8 | `0x48ece8` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48ecec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1f, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 10 | `0x48ecec` | **CBRANCH** | `` | `(ram, 0x48ed04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48ecf4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000081, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 12 | `0x48ecf4` | **CBRANCH** | `` | `(ram, 0x48ed14, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x48ecf4` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 14 | `0x48ecf8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10000085, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x48ecf8` | **CAST** | `(unique, 0x10000085, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 16 | `0x48ecfc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x48ecfc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48ecfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000051, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x48ed00` | **BRANCH** | `` | `(ram, 0x48ed18, 1)` | Unconditional jump to target address |
| 20 | `0x48ed10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x48ed14` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x48ed18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 23 | `0x48ed18` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48ed18` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x48ed20` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 26 | `0x48ed20` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48ed20` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48ed30` | **CALL** | `` | `(ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (reg...` | Direct function call |
| 29 | `0x48ed34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x48ed34` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48ed48` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 32 | `0x48ed48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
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
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 98 | 245 | 147 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 85 | 245 | 160 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 120 | 245 | 125 |
| in_x3 | (register, 0x4018, 8) | ? | — | 98 | 227 | 129 |
| in_x3 | (register, 0x4018, 8) | ? | — | 227 | 227 | 0 |
| amount | (register, 0x4010, 4) | ? | — | 43 | 43 | 0 |
| pipeMode | (register, 0x4008, 4) | ? | — | 30 | 287 | 257 |
| this | (register, 0x4000, 8) | ? | — | 275 | 284 | 9 |
| __seed | (register, 0x4000, 4) | ? | — | 88 | 118 | 30 |
| iVar1 | (unique, 0x23d00, 4) | ? | — | 43 | 59 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amount | typedef int32 sdword | 1 |
| pipeMode | typedef int32 sdword | 1 |
| this | CPPTriPlantBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plantModelsTab | (register, 0x40a0, 8) | 0x48ed18 | CALL@0x48ed30 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ecbc | — |
| block_1 | BlockNode | B1 | 0x48ecdc | — |
| block_2 | BlockNode | B2 | 0x48ed04 | — |
| block_3 | BlockNode | B3 | 0x48ecf0 | — |
| block_4 | BlockNode | B4 | 0x48ed14 | — |
| block_5 | BlockNode | B5 | 0x48ecf8 | — |
| block_6 | BlockNode | B6 | 0x48ed18 | — |
| stmt_0 | StmtNode | load | 0x48ecd0 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ecd0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd08, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ecd4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x48ecd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x48ed04, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x48ecdc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ecdc | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ece0 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | store | 0x48ece8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x23d00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ece8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ecec | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (const, 0x1f, 4), (unique, 0x23d00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x48ecec | 10 |
| expr_21 | ExprNode | None (ram, 0x48ed04, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ecf4 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000081, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x48ecf4 | 12 |
| expr_25 | ExprNode | None (ram, 0x48ed14, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ecf4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000081, 4) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ecf8 | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (unique, 0x10000085, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ecf8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000085, 4) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | load | 0x48ecfc | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48ecfc | 17 |
| expr_35 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48ecfc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000051, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | branch | 0x48ed00 | 19 |
| expr_39 | ExprNode | None (ram, 0x48ed18, 1) | — | — |
| stmt_40 | StmtNode | return | 0x48ed10 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48ed14 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x48ed18 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48ed18 | 23 |
| expr_47 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x58, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48ed18 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x48ed20 | 25 |
| expr_51 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48ed20 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48ed20 | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48ed30 | 28 |
| expr_57 | ExprNode | None (ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (regist... | — | — |
| stmt_58 | StmtNode | store | 0x48ed34 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48ed34 | 30 |
| expr_61 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | call | 0x48ed48 | 31 |
| expr_63 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | return | 0x48ed48 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ecd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x48ecd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd08, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd08, 8) | inferred |
| 2 | 0x48ecd4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 3 | 0x48ecd8 | if ((register, 0x108, 1)) goto (ram, 0x48ed04, 1) |  | (ram, 0x48ed04, 1), (register, 0x108, 1) | inferred |
| 4 | 0x48ecdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 5 | 0x48ecdc | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48ece0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 7 | 0x48ece8 | *((unique, 0x10000039, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000039, 8), (unique, 0x23d00, 4) | exact |
| 8 | 0x48ece8 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48ecec | (unique, 0x2400, 1) = int_sless((const, 0x1f, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x1f, 4), (unique, 0x23d00, 4) | inferred |
| 10 | 0x48ecec | if ((unique, 0x2400, 1)) goto (ram, 0x48ed04, 1) |  | (ram, 0x48ed04, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x48ecf4 | (unique, 0x1d00, 1) = int_less((unique, 0x10000081, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000081, 4), (const, 0x4, 4) | inferred |
| 12 | 0x48ecf4 | if ((unique, 0x1d00, 1)) goto (ram, 0x48ed14, 1) |  | (ram, 0x48ed14, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x48ecf4 | (unique, 0x10000081, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000081, 4) | (register, 0x4008, 4) | inferred |
| 14 | 0x48ecf8 | (unique, 0xab00, 8) = int_zext((unique, 0x10000085, 4)) | (unique, 0xab00, 8) | (unique, 0x10000085, 4) | inferred |
| 15 | 0x48ecf8 | (unique, 0x10000085, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000085, 4) | (register, 0x4008, 4) | inferred |
| 16 | 0x48ecfc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x48ecfc | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 18 | 0x48ecfc | (unique, 0xc200, 8) = ptradd((unique, 0x10000051, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000051, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 19 | 0x48ed00 | branch((ram, 0x48ed18, 1)) |  | (ram, 0x48ed18, 1) | inferred |
| 20 | 0x48ed10 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x48ed14 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x48ed18 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 23 | 0x48ed18 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x58, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x58, 4) | inferred |
| 24 | 0x48ed18 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x48ed20 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 26 | 0x48ed20 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x48ed20 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x48ed30 | (ram, 0x48ef20, 8)((register, 0x4040, 8), (unique, 0x49300, 4), (register, 0x40a0, 8), (register, 0x4018, 8)) |  | (ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (r... | inferred |
| 29 | 0x48ed34 | *((unique, 0x10000071, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (const, 0x0, 4) | exact |
| 30 | 0x48ed34 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x48ed48 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x48ed48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48ecbc\n0x48ecd8"]
    BB1["Block 1\n0x48ecdc\n0x48ecec"]
    BB2["Block 2\n0x48ed04\n0x48ed10"]
    BB3["Block 3\n0x48ecf0\n0x48ecf4"]
    BB4["Block 4\n0x48ed14\n0x48ed14"]
    BB5["Block 5\n0x48ecf8\n0x48ed00"]
    BB6["Block 6\n0x48ed18\n0x48ed48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ecbc | 0x48ecd8 | 0 | 2 |
| 1 | 0x48ecdc | 0x48ecec | 1 | 2 |
| 2 | 0x48ed04 | 0x48ed10 | 2 | 0 |
| 3 | 0x48ecf0 | 0x48ecf4 | 1 | 2 |
| 4 | 0x48ed14 | 0x48ed14 | 1 | 1 |
| 5 | 0x48ecf8 | 0x48ed00 | 1 | 1 |
| 6 | 0x48ed18 | 0x48ed48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48ecbc\n0x48ecdb"]
    BB1["Block 1\n0x48ecdc\n0x48ecef"]
    BB2["Block 2\n0x48ecf0\n0x48ecf7"]
    BB3["Block 3\n0x48ecf8\n0x48ed03"]
    BB4["Block 4\n0x48ed04\n0x48ed13"]
    BB5["Block 5\n0x48ed14\n0x48ed17"]
    BB6["Block 6\n0x48ed18\n0x48ed4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ecbc | 0x48ecdb | 8 |
| 1 | 0x48ecdc | 0x48ecef | 5 |
| 2 | 0x48ecf0 | 0x48ecf7 | 2 |
| 3 | 0x48ecf8 | 0x48ed03 | 3 |
| 4 | 0x48ed04 | 0x48ed13 | 4 |
| 5 | 0x48ed14 | 0x48ed17 | 1 |
| 6 | 0x48ed18 | 0x48ed4b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amount | typedef int32 sdword |
| parameter | pipeMode | typedef int32 sdword |
| parameter | this | CPPTriPlantBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000039, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x48ef20, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncreaseBufferIndex["IncreaseBufferIndex"]
    rand_callee["rand"]
    IncreaseBufferIndex -->|"call"| rand_callee
    DrawTriPlants_callee["DrawTriPlants"]
    IncreaseBufferIndex -->|"call"| DrawTriPlants_callee
    srand_callee["srand"]
    IncreaseBufferIndex -->|"call"| srand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48ed18` | No | Yes | rand |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` | `0x48ed30` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48ed48` | No | Yes | srand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870748` | — | — | INDIRECTION | No | Yes |
| `0x8af390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPPTriPlantBuffer::IncreaseBufferIndex | CPPTriPlantBuffer | WRITE | Yes | Yes |

## Class Context: `CPPTriPlantBuffer`

```mermaid
classDiagram
    class CPPTriPlantBuffer {
        int32 m_currentIndex
        PPTriPlant[32] m_Buffer
        int32 m_plantModelsSet
        RpAtomic * *[4] m_pPlantModelsTab
        ChangeCurrentPlantModelsSet()
        GetPPTriPlantPtr()
        IncreaseBufferIndex()
        Flush()
        SetPlantModelsTab()
    }
    note "No inheritance relations found"
```

