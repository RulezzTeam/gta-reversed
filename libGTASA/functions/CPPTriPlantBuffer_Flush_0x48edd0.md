# Function: `Flush`

> **Qualified Name:** `CPPTriPlantBuffer::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48edd0` |
| **Signature** | `void Flush(CPPTriPlantBuffer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPPTriPlantBuffer` |
| **Class** | `CPPTriPlantBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x48edd0` .. `0x48ee4f` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:439
DWARF DIE: 462fc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Flush(CPPTriPlantBuffer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48edd0
 * Qualified namespace: CPPTriPlantBuffer
 * Class / struct (namespace): CPPTriPlantBuffer
 * Signature: void Flush(CPPTriPlantBuffer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: DrawTriPlants @ 0x48ef20 | CGrassRenderer
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: CPPTriPlantBuffer * | CPPTriPlantBuffer
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 */

/* PC_GrassRenderer.cpp:439
   DWARF DIE: 462fc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Flush(CPPTriPlantBuffer * this) */

void __thiscall CPPTriPlantBuffer::Flush(CPPTriPlantBuffer *this)

{
  uint __seed;
  RwMatrix *in_x3;
  RpAtomic **plantModelsTab;
  
  if (0 < this->m_currentIndex) {
                    /* Begin: lexical_block_0 - Disjoint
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
| 0 | `0x48ede4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 1 | `0x48ede4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48edec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3 | `0x48edec` | **CBRANCH** | `` | `(ram, 0x48ee08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48edf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x48edf0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000074, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x48edf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd08, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48edf0` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x48edf8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000078, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 9 | `0x48edf8` | **CBRANCH** | `` | `(ram, 0x48ee18, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48edf8` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x48ee00` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x48ee00` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48ee00` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x48ee04` | **BRANCH** | `` | `(ram, 0x48ee1c, 1)` | Unconditional jump to target address |
| 15 | `0x48ee14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x48ee18` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x48ee1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x48ee1c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48ee1c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x48ee24` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 21 | `0x48ee24` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48ee24` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48ee34` | **CALL** | `` | `(ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (reg...` | Direct function call |
| 24 | `0x48ee38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x48ee38` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48ee4c` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 27 | `0x48ee4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 76 | 190 | 114 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 63 | 190 | 127 |
| plantModelsTab | (register, 0x40a0, 8) | ? | — | 98 | 190 | 92 |
| this | (register, 0x4000, 8) | ? | — | 214 | 222 | 8 |
| __seed | (register, 0x4000, 4) | ? | — | 66 | 96 | 30 |
| in_x3 | (register, 0x4018, 8) | ? | — | 76 | 177 | 101 |
| in_x3 | (register, 0x4018, 8) | ? | — | 177 | 177 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPPTriPlantBuffer * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plantModelsTab | (register, 0x40a0, 8) | 0x48ee1c | CALL@0x48ee34 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48edd0 | — |
| block_1 | BlockNode | B1 | 0x48ee08 | — |
| block_2 | BlockNode | B2 | 0x48edf0 | — |
| block_3 | BlockNode | B3 | 0x48ee18 | — |
| block_4 | BlockNode | B4 | 0x48edfc | — |
| block_5 | BlockNode | B5 | 0x48ee1c | — |
| stmt_0 | StmtNode | load | 0x48ede4 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48ede4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48edec | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x48edec | 3 |
| expr_7 | ExprNode | None (ram, 0x48ee08, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | load | 0x48edf0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48edf0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000074, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48edf0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd08, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48edf0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000074, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48edf8 | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000078, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x48edf8 | 9 |
| expr_19 | ExprNode | None (ram, 0x48ee18, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48edf8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000078, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | load | 0x48ee00 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ee00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ee00 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | branch | 0x48ee04 | 14 |
| expr_29 | ExprNode | None (ram, 0x48ee1c, 1) | — | — |
| stmt_30 | StmtNode | return | 0x48ee14 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48ee18 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x48ee1c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48ee1c | 18 |
| expr_37 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48ee1c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x48ee24 | 20 |
| expr_41 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48ee24 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48ee24 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x48ee34 | 23 |
| expr_47 | ExprNode | None (ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (regist... | — | — |
| stmt_48 | StmtNode | store | 0x48ee38 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48ee38 | 25 |
| expr_51 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x48ee4c | 26 |
| expr_53 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | return | 0x48ee4c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ede4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 1 | 0x48ede4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48edec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 3 | 0x48edec | if ((unique, 0x2400, 1)) goto (ram, 0x48ee08, 1) |  | (ram, 0x48ee08, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x48edf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x48edf0 | (register, 0x4040, 8) = int_zext((unique, 0x10000074, 4)) | (register, 0x4040, 8) | (unique, 0x10000074, 4) | inferred |
| 6 | 0x48edf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd08, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd08, 8) | inferred |
| 7 | 0x48edf0 | (unique, 0x10000074, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000074, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x48edf8 | (unique, 0x1d00, 1) = int_less((unique, 0x10000078, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000078, 4), (const, 0x4, 4) | inferred |
| 9 | 0x48edf8 | if ((unique, 0x1d00, 1)) goto (ram, 0x48ee18, 1) |  | (ram, 0x48ee18, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x48edf8 | (unique, 0x10000078, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000078, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x48ee00 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x48ee00 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 13 | 0x48ee00 | (unique, 0xc200, 8) = ptradd((unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x48ee04 | branch((ram, 0x48ee1c, 1)) |  | (ram, 0x48ee1c, 1) | inferred |
| 15 | 0x48ee14 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x48ee18 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x48ee1c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x48ee1c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x42, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x42, 4) | inferred |
| 19 | 0x48ee1c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x48ee24 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 21 | 0x48ee24 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x48ee24 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x48ee34 | (ram, 0x48ef20, 8)((register, 0x4040, 8), (unique, 0x49300, 4), (register, 0x40a0, 8), (register, 0x4018, 8)) |  | (ram, 0x48ef20, 8), (register, 0x4040, 8), (unique, 0x49300, 4), (r... | inferred |
| 24 | 0x48ee38 | *((unique, 0x10000064, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (const, 0x0, 4) | exact |
| 25 | 0x48ee38 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x48ee4c | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x48ee4c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x48edd0\n0x48edec"]
    BB1["Block 1\n0x48ee08\n0x48ee14"]
    BB2["Block 2\n0x48edf0\n0x48edf8"]
    BB3["Block 3\n0x48ee18\n0x48ee18"]
    BB4["Block 4\n0x48edfc\n0x48ee04"]
    BB5["Block 5\n0x48ee1c\n0x48ee4c"]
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
| 0 | 0x48edd0 | 0x48edec | 0 | 2 |
| 1 | 0x48ee08 | 0x48ee14 | 1 | 0 |
| 2 | 0x48edf0 | 0x48edf8 | 1 | 2 |
| 3 | 0x48ee18 | 0x48ee18 | 1 | 1 |
| 4 | 0x48edfc | 0x48ee04 | 1 | 1 |
| 5 | 0x48ee1c | 0x48ee4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48edd0\n0x48edef"]
    BB1["Block 1\n0x48edf0\n0x48edfb"]
    BB2["Block 2\n0x48edfc\n0x48ee07"]
    BB3["Block 3\n0x48ee08\n0x48ee17"]
    BB4["Block 4\n0x48ee18\n0x48ee1b"]
    BB5["Block 5\n0x48ee1c\n0x48ee4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48edd0 | 0x48edef | 8 |
| 1 | 0x48edf0 | 0x48edfb | 3 |
| 2 | 0x48edfc | 0x48ee07 | 3 |
| 3 | 0x48ee08 | 0x48ee17 | 4 |
| 4 | 0x48ee18 | 0x48ee1b | 1 |
| 5 | 0x48ee1c | 0x48ee4f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPPTriPlantBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x48ef20, 8) |
| global_write | addr: (unique, 0x10000064, 8) |
| call_arg | callee: (ram, 0x31cb20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    rand_callee["rand"]
    Flush -->|"call"| rand_callee
    DrawTriPlants_callee["DrawTriPlants"]
    Flush -->|"call"| DrawTriPlants_callee
    srand_callee["srand"]
    Flush -->|"call"| srand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x48ee1c` | No | Yes | rand |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` | `0x48ee34` | No | No |  |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x48ee4c` | No | Yes | srand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870758` | — | — | INDIRECTION | No | Yes |
| `0x8af3d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPPTriPlantBuffer::Flush | CPPTriPlantBuffer | WRITE | Yes | Yes |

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

