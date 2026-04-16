# Function: `GetPPTriPlantPtr`

> **Qualified Name:** `CPPTriPlantBuffer::GetPPTriPlantPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ec2c` |
| **Signature** | `PPTriPlant * GetPPTriPlantPtr(CPPTriPlantBuffer * this, int32 amountToAdd)` |
| **Return Type** | `PPTriPlant *` |
| **Namespace** | `CPPTriPlantBuffer` |
| **Class** | `CPPTriPlantBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x48ec2c` .. `0x48ecbb` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:498
DWARF DIE: 462e2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: PPTriPlant * GetPPTriPlantPtr(CPPTriPlantBuffer * this, int32 amountToAdd)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ec2c
 * Qualified namespace: CPPTriPlantBuffer
 * Class / struct (namespace): CPPTriPlantBuffer
 * Signature: PPTriPlant * GetPPTriPlantPtr(CPPTriPlantBuffer * this, int32 amountToAdd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DrawTriPlants @ 0x48ef20 | CGrassRenderer
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: uint | uint
 * TYPE: CPPTriPlantBuffer * | CPPTriPlantBuffer
 */

/* PC_GrassRenderer.cpp:498
   DWARF DIE: 462e2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: PPTriPlant * GetPPTriPlantPtr(CPPTriPlantBuffer * this, int32
   amountToAdd) */

PPTriPlant * __thiscall
CPPTriPlantBuffer::GetPPTriPlantPtr(CPPTriPlantBuffer *this,int32 amountToAdd)

{
  uint __seed;
  RwMatrix *in_x3;
  int iVar1;
  RpAtomic **plantModelsTab;
  
  iVar1 = this->m_currentIndex;
  if ((0 < iVar1) && (0x20 < iVar1 + amountToAdd)) {
                    /* Begin: inline void Flush(CPPTriPlantBuffer * this)
                       Begin: lexical_block_0_0
                       Unresolved local var: RpAtomic * * plantModels@[???]
                       Unresolved local var: uint32 nextSeed@[???] */
    if ((uint)this->m_plantModelsSet < 4) {
      plantModelsTab = this->m_pPlantModelsTab[(uint)this->m_plantModelsSet];
    }
    else {
      plantModelsTab = (RpAtomic **)0x0;
    }
                    /* Begin: inline int32 GetRandomNumber(void) */
    __seed = rand();
    CGrassRenderer::DrawTriPlants(this->m_Buffer,this->m_currentIndex,plantModelsTab,in_x3);
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
    this->m_currentIndex = 0;
    srand(__seed);
    iVar1 = this->m_currentIndex;
  }
  return this->m_Buffer + iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ec40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x48ec40` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48ec48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x48ec48` | **CBRANCH** | `` | `(ram, 0x48eca0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48ec4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 5 | `0x48ec54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x20, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 6 | `0x48ec54` | **CBRANCH** | `` | `(ram, 0x48eca0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48ec58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x48ec58` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000a9, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x48ec58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd08, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x48ec58` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x48ec60` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000ad, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 12 | `0x48ec60` | **CBRANCH** | `` | `(ram, 0x48ec70, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x48ec60` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 14 | `0x48ec68` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x48ec68` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48ec68` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x48ec6c` | **BRANCH** | `` | `(ram, 0x48ec74, 1)` | Unconditional jump to target address |
| 18 | `0x48ec70` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x48ec74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 20 | `0x48ec74` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48ec74` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48ec7c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 23 | `0x48ec7c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x48ec7c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48ec8c` | **CALL** | `` | `(ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (reg...` | Direct function call |
| 26 | `0x48ec94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x48ec94` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48ec98` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 29 | `0x48ec9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 30 | `0x48ec9c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48eca0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x48eca4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x48ecb0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x48ecb0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x48ecb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000089, 8), (unique, 0x6db00, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x48ecb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| amountToAdd | (register, 0x4008, 4) | ? | — | 41 | 41 | 0 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 95 | 255 | 160 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 82 | 255 | 173 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 134 | 255 | 121 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 24 | 262 | 238 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 103 | 262 | 159 |
| iVar1 | (register, 0x4040, 4) | ? | — | 106 | 262 | 156 |
| in_x3 | (register, 0x4018, 8) | ? | — | 95 | 228 | 133 |
| in_x3 | (register, 0x4018, 8) | ? | — | 228 | 228 | 0 |
| __seed | (register, 0x4000, 4) | ? | — | 85 | 101 | 16 |
| this | (register, 0x4000, 8) | ? | — | 293 | 305 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| amountToAdd | typedef int32 sdword | 1 |
| this | CPPTriPlantBuffer * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPPTriPlantBuffer * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plantModelsTab | (register, 0x40a0, 8) | 0x48ec74 | CALL@0x48ec8c |
| iVar1 | (register, 0x4040, 4) | 0x48eca0 | INT_SEXT@0x48eca4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ec2c | — |
| block_1 | BlockNode | B1 | 0x48ec4c | — |
| block_2 | BlockNode | B2 | 0x48ec58 | — |
| block_3 | BlockNode | B3 | 0x48ec70 | — |
| block_4 | BlockNode | B4 | 0x48ec64 | — |
| block_5 | BlockNode | B5 | 0x48ec74 | — |
| block_6 | BlockNode | B6 | 0x48eca0 | — |
| stmt_0 | StmtNode | load | 0x48ec40 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ec40 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ec48 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x48ec48 | 3 |
| expr_7 | ExprNode | None (ram, 0x48eca0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ec4c | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48ec54 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x20, 4), (unique, 0x23d00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x48ec54 | 6 |
| expr_13 | ExprNode | None (ram, 0x48eca0, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x48ec58 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ec58 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a9, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ec58 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd08, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ec58 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ec60 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000ad, 4), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x48ec60 | 12 |
| expr_25 | ExprNode | None (ram, 0x48ec70, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ec60 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x48ec68 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ec68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48ec68 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | branch | 0x48ec6c | 17 |
| expr_35 | ExprNode | None (ram, 0x48ec74, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x48ec70 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x48ec74 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48ec74 | 20 |
| expr_41 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x55, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48ec74 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x48ec7c | 22 |
| expr_45 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48ec7c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48ec7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x48ec8c | 25 |
| expr_51 | ExprNode | None (ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (regist... | — | — |
| stmt_52 | StmtNode | store | 0x48ec94 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48ec94 | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x48ec98 | 28 |
| expr_57 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | load | 0x48ec9c | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48ec9c | 30 |
| expr_61 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48eca0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x48eca4 | 32 |
| expr_65 | ExprNode | (unique, 0x6db00, 8) (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48ecb0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48ecb0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48ecb0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000089, 8), (unique, 0x6db00, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | return | 0x48ecb8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ec40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x48ec40 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48ec48 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x48ec48 | if ((unique, 0x2400, 1)) goto (ram, 0x48eca0, 1) |  | (ram, 0x48eca0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x48ec4c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 5 | 0x48ec54 | (unique, 0x2400, 1) = int_sless((const, 0x20, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x20, 4), (unique, 0x23d00, 4) | inferred |
| 6 | 0x48ec54 | if ((unique, 0x2400, 1)) goto (ram, 0x48eca0, 1) |  | (ram, 0x48eca0, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x48ec58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x48ec58 | (register, 0x4040, 8) = int_zext((unique, 0x100000a9, 4)) | (register, 0x4040, 8) | (unique, 0x100000a9, 4) | inferred |
| 9 | 0x48ec58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd08, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd08, 8) | inferred |
| 10 | 0x48ec58 | (unique, 0x100000a9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000a9, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x48ec60 | (unique, 0x1d00, 1) = int_less((unique, 0x100000ad, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000ad, 4), (const, 0x4, 4) | inferred |
| 12 | 0x48ec60 | if ((unique, 0x1d00, 1)) goto (ram, 0x48ec70, 1) |  | (ram, 0x48ec70, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x48ec60 | (unique, 0x100000ad, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000ad, 4) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x48ec68 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x48ec68 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 16 | 0x48ec68 | (unique, 0xc200, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x48ec6c | branch((ram, 0x48ec74, 1)) |  | (ram, 0x48ec74, 1) | inferred |
| 18 | 0x48ec70 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x48ec74 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 20 | 0x48ec74 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x55, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x55, 4) | inferred |
| 21 | 0x48ec74 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x48ec7c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 23 | 0x48ec7c | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x48ec7c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x48ec8c | (ram, 0x48ef20, 8)((register, 0x4040, 8), (unique, 0x49300, 4), (register, 0x40a0, 8), (register, 0x4018, 8)) |  | (ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (r... | inferred |
| 26 | 0x48ec94 | *((unique, 0x10000069, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | exact |
| 27 | 0x48ec94 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x48ec98 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x48ec9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 30 | 0x48ec9c | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x48eca0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x48eca4 | (unique, 0x6db00, 8) = int_sext((register, 0x4040, 4)) | (unique, 0x6db00, 8) | (register, 0x4040, 4) | inferred |
| 33 | 0x48ecb0 | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x48ecb0 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x48ecb0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x6db00, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x10000089, 8), (unique, 0x6db00, 8), (const, 0x68, 8) | inferred |
| 36 | 0x48ecb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x48ec2c\n0x48ec48"]
    BB1["Block 1\n0x48ec4c\n0x48ec54"]
    BB2["Block 2\n0x48ec58\n0x48ec60"]
    BB3["Block 3\n0x48ec70\n0x48ec70"]
    BB4["Block 4\n0x48ec64\n0x48ec6c"]
    BB5["Block 5\n0x48ec74\n0x48ec9c"]
    BB6["Block 6\n0x48eca0\n0x48ecb8"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ec2c | 0x48ec48 | 0 | 2 |
| 1 | 0x48ec4c | 0x48ec54 | 1 | 2 |
| 2 | 0x48ec58 | 0x48ec60 | 1 | 2 |
| 3 | 0x48ec70 | 0x48ec70 | 1 | 1 |
| 4 | 0x48ec64 | 0x48ec6c | 1 | 1 |
| 5 | 0x48ec74 | 0x48ec9c | 2 | 1 |
| 6 | 0x48eca0 | 0x48ecb8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x48ec2c\n0x48ec4b"]
    BB1["Block 1\n0x48ec4c\n0x48ec57"]
    BB2["Block 2\n0x48ec58\n0x48ec63"]
    BB3["Block 3\n0x48ec64\n0x48ec6f"]
    BB4["Block 4\n0x48ec70\n0x48ec73"]
    BB5["Block 5\n0x48ec74\n0x48ec9f"]
    BB6["Block 6\n0x48eca0\n0x48ecbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ec2c | 0x48ec4b | 8 |
| 1 | 0x48ec4c | 0x48ec57 | 3 |
| 2 | 0x48ec58 | 0x48ec63 | 3 |
| 3 | 0x48ec64 | 0x48ec6f | 3 |
| 4 | 0x48ec70 | 0x48ec73 | 1 |
| 5 | 0x48ec74 | 0x48ec9f | 11 |
| 6 | 0x48eca0 | 0x48ecbb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | amountToAdd | typedef int32 sdword |
| parameter | this | CPPTriPlantBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x48ef20, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPPTriPlantPtr["GetPPTriPlantPtr"]
    rand_callee["rand"]
    GetPPTriPlantPtr -->|"call"| rand_callee
    DrawTriPlants_callee["DrawTriPlants"]
    GetPPTriPlantPtr -->|"call"| DrawTriPlants_callee
    srand_callee["srand"]
    GetPPTriPlantPtr -->|"call"| srand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48ec74` | No | Yes | rand |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` | `0x48ec8c` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48ec98` | No | Yes | srand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870740` | — | — | INDIRECTION | No | Yes |
| `0x8af370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPPTriPlantBuffer::GetPPTriPlantPtr | CPPTriPlantBuffer | WRITE | Yes | Yes |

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

