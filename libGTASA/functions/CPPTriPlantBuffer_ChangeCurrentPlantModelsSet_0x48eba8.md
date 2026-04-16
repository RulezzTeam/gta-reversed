# Function: `ChangeCurrentPlantModelsSet`

> **Qualified Name:** `CPPTriPlantBuffer::ChangeCurrentPlantModelsSet`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48eba8` |
| **Signature** | `void ChangeCurrentPlantModelsSet(CPPTriPlantBuffer * this, int32 newSet)` |
| **Return Type** | `void` |
| **Namespace** | `CPPTriPlantBuffer` |
| **Class** | `CPPTriPlantBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x48eba8` .. `0x48ec2b` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:515
DWARF DIE: 462d5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ChangeCurrentPlantModelsSet(CPPTriPlantBuffer * this, int32 newSet)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48eba8
 * Qualified namespace: CPPTriPlantBuffer
 * Class / struct (namespace): CPPTriPlantBuffer
 * Signature: void ChangeCurrentPlantModelsSet(CPPTriPlantBuffer * this, int32 newSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DrawTriPlants @ 0x48ef20 | CGrassRenderer
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: uint | uint
 * TYPE: CPPTriPlantBuffer * | CPPTriPlantBuffer
 */

/* PC_GrassRenderer.cpp:515
   DWARF DIE: 462d5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ChangeCurrentPlantModelsSet(CPPTriPlantBuffer * this, int32
   newSet) */

void __thiscall CPPTriPlantBuffer::ChangeCurrentPlantModelsSet(CPPTriPlantBuffer *this,int32 newSet)

{
  uint uVar1;
  RwMatrix *in_x3;
  RpAtomic **plantModelsTab;
  
                    /* Begin: inline int32 GetPlantModelsSet(CPPTriPlantBuffer * this) */
  uVar1 = this->m_plantModelsSet;
  if (uVar1 != newSet) {
                    /* Begin: inline void Flush(CPPTriPlantBuffer * this) */
    if (0 < this->m_currentIndex) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RpAtomic * * plantModels@[???]
                       Unresolved local var: uint32 nextSeed@[???] */
      if (uVar1 < 4) {
        plantModelsTab = this->m_pPlantModelsTab[uVar1];
      }
      else {
        plantModelsTab = (RpAtomic **)0x0;
      }
                    /* Begin: inline int32 GetRandomNumber(void) */
      uVar1 = rand();
      CGrassRenderer::DrawTriPlants(this->m_Buffer,this->m_currentIndex,plantModelsTab,in_x3);
                    /* Begin: inline void SetRandomSeed(uint32 seed) */
      this->m_currentIndex = 0;
      srand(uVar1);
    }
    this->m_plantModelsSet = newSet;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ebbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x48ebbc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x48ebbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd08, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48ebc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 4 | `0x48ebc8` | **CBRANCH** | `` | `(ram, 0x48ec1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x48ebcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 6 | `0x48ebcc` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48ebd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 8 | `0x48ebd4` | **CBRANCH** | `` | `(ram, 0x48ec18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48ebdc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 10 | `0x48ebdc` | **CBRANCH** | `` | `(ram, 0x48ebec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48ebe4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x48ebe4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48ebe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x48ebe8` | **BRANCH** | `` | `(ram, 0x48ebf0, 1)` | Unconditional jump to target address |
| 15 | `0x48ebec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x48ebf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 17 | `0x48ebf0` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48ebf0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48ebf8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 20 | `0x48ebf8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48ebf8` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48ec08` | **CALL** | `` | `(ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (reg...` | Direct function call |
| 23 | `0x48ec10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x48ec10` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x48ec14` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 26 | `0x48ec18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 27 | `0x48ec18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd08, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48ec28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| newSet | (register, 0x4008, 4) | ? | — | 34 | 98 | 64 |
| plantModelsTab | (register, 0x40a8, 8) | ? | — | 90 | 265 | 175 |
| plantModelsTab | (register, 0x40a8, 8) | ? | — | 77 | 265 | 188 |
| plantModelsTab | (register, 0x40a8, 8) | ? | — | 120 | 265 | 145 |
| in_x3 | (register, 0x4018, 8) | ? | — | 90 | 236 | 146 |
| in_x3 | (register, 0x4018, 8) | ? | — | 236 | 236 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 66 | 39 |
| uVar1 | (register, 0x4000, 4) | ? | — | 80 | 96 | 16 |
| this | (register, 0x4000, 8) | ? | — | 313 | 322 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| newSet | typedef int32 sdword | 1 |
| this | CPPTriPlantBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plantModelsTab | (register, 0x40a8, 8) | 0x48ebf0 | CALL@0x48ec08 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 67 | Edges: 66

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48eba8 | — |
| block_1 | BlockNode | B1 | 0x48ebcc | — |
| block_2 | BlockNode | B2 | 0x48ebd8 | — |
| block_3 | BlockNode | B3 | 0x48ebec | — |
| block_4 | BlockNode | B4 | 0x48ebe0 | — |
| block_5 | BlockNode | B5 | 0x48ebf0 | — |
| block_6 | BlockNode | B6 | 0x48ec18 | — |
| block_7 | BlockNode | B7 | 0x48ec1c | — |
| stmt_0 | StmtNode | load | 0x48ebbc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ebbc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ebbc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd08, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ebc4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x48ebc8 | 4 |
| expr_9 | ExprNode | None (ram, 0x48ec1c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x48ebcc | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ebcc | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ebd4 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x48ebd4 | 8 |
| expr_17 | ExprNode | None (ram, 0x48ec18, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ebdc | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x48ebdc | 10 |
| expr_21 | ExprNode | None (ram, 0x48ebec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x48ebe4 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ebe4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ebe4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | branch | 0x48ebe8 | 14 |
| expr_29 | ExprNode | None (ram, 0x48ebf0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ebec | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x48ebf0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48ebf0 | 17 |
| expr_35 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x50, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48ebf0 | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x48ebf8 | 19 |
| expr_39 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48ebf8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48ebf8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x48ec08 | 22 |
| expr_45 | ExprNode | None (ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (regist... | — | — |
| stmt_46 | StmtNode | store | 0x48ec10 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48ec10 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x48ec14 | 25 |
| expr_51 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | store | 0x48ec18 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48ec18 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd08, 8) | — | — |
| stmt_56 | StmtNode | return | 0x48ec28 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ebbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x48ebbc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x48ebbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd08, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd08, 8) | inferred |
| 3 | 0x48ebc4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 4 | 0x48ebc8 | if ((register, 0x108, 1)) goto (ram, 0x48ec1c, 1) |  | (ram, 0x48ec1c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x48ebcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 6 | 0x48ebcc | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48ebd4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 8 | 0x48ebd4 | if ((unique, 0x2400, 1)) goto (ram, 0x48ec18, 1) |  | (ram, 0x48ec18, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x48ebdc | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 10 | 0x48ebdc | if ((unique, 0x1d00, 1)) goto (ram, 0x48ebec, 1) |  | (ram, 0x48ebec, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x48ebe4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x48ebe4 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 13 | 0x48ebe4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000049, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x48ebe8 | branch((ram, 0x48ebf0, 1)) |  | (ram, 0x48ebf0, 1) | inferred |
| 15 | 0x48ebec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x48ebf0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 17 | 0x48ebf0 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x50, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x50, 4) | inferred |
| 18 | 0x48ebf0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 19 | 0x48ebf8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 20 | 0x48ebf8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x48ebf8 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x48ec08 | (ram, 0x48ef20, 8)((register, 0x4040, 8), (unique, 0x49300, 4), (register, 0x40a8, 8), (register, 0x4018, 8)) |  | (ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (r... | inferred |
| 23 | 0x48ec10 | *((unique, 0x10000069, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | exact |
| 24 | 0x48ec10 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x48ec14 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x48ec18 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 27 | 0x48ec18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd08, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd08, 8) | inferred |
| 28 | 0x48ec28 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x48eba8\n0x48ebc8"]
    BB1["Block 1\n0x48ebcc\n0x48ebd4"]
    BB2["Block 2\n0x48ebd8\n0x48ebdc"]
    BB3["Block 3\n0x48ebec\n0x48ebec"]
    BB4["Block 4\n0x48ebe0\n0x48ebe8"]
    BB5["Block 5\n0x48ebf0\n0x48ec14"]
    BB6["Block 6\n0x48ec18\n0x48ec18"]
    BB7["Block 7\n0x48ec1c\n0x48ec28"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48eba8 | 0x48ebc8 | 0 | 2 |
| 1 | 0x48ebcc | 0x48ebd4 | 1 | 2 |
| 2 | 0x48ebd8 | 0x48ebdc | 1 | 2 |
| 3 | 0x48ebec | 0x48ebec | 1 | 1 |
| 4 | 0x48ebe0 | 0x48ebe8 | 1 | 1 |
| 5 | 0x48ebf0 | 0x48ec14 | 2 | 1 |
| 6 | 0x48ec18 | 0x48ec18 | 2 | 1 |
| 7 | 0x48ec1c | 0x48ec28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x48eba8\n0x48ebcb"]
    BB1["Block 1\n0x48ebcc\n0x48ebd7"]
    BB2["Block 2\n0x48ebd8\n0x48ebdf"]
    BB3["Block 3\n0x48ebe0\n0x48ebeb"]
    BB4["Block 4\n0x48ebec\n0x48ebef"]
    BB5["Block 5\n0x48ebf0\n0x48ec17"]
    BB6["Block 6\n0x48ec18\n0x48ec1b"]
    BB7["Block 7\n0x48ec1c\n0x48ec2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48eba8 | 0x48ebcb | 9 |
| 1 | 0x48ebcc | 0x48ebd7 | 3 |
| 2 | 0x48ebd8 | 0x48ebdf | 2 |
| 3 | 0x48ebe0 | 0x48ebeb | 3 |
| 4 | 0x48ebec | 0x48ebef | 1 |
| 5 | 0x48ebf0 | 0x48ec17 | 10 |
| 6 | 0x48ec18 | 0x48ec1b | 1 |
| 7 | 0x48ec1c | 0x48ec2b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 1 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | newSet | typedef int32 sdword |
| parameter | this | CPPTriPlantBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x48ef20, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeCurrentPlantModelsSet["ChangeCurrentPlantModelsSet"]
    rand_callee["rand"]
    ChangeCurrentPlantModelsSet -->|"call"| rand_callee
    DrawTriPlants_callee["DrawTriPlants"]
    ChangeCurrentPlantModelsSet -->|"call"| DrawTriPlants_callee
    srand_callee["srand"]
    ChangeCurrentPlantModelsSet -->|"call"| srand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48ebf0` | No | Yes | rand |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` | `0x48ec08` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48ec14` | No | Yes | srand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870738` | — | — | INDIRECTION | No | Yes |
| `0x8af348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPPTriPlantBuffer::ChangeCurrentPlantModelsSet | CPPTriPlantBuffer | WRITE | Yes | Yes |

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

