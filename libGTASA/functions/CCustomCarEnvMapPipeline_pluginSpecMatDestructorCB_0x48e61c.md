# Function: `pluginSpecMatDestructorCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginSpecMatDestructorCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e61c` |
| **Signature** | `void * pluginSpecMatDestructorCB(void * object, int offsetInObject, int sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x48e61c` .. `0x48e6a3` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1329
DWARF DIE: 45cfa3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e61c
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void * pluginSpecMatDestructorCB(void * object, int offsetInObject, int sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CustomSpecMapPipeMaterialDataPool * | CustomSpecMapPipeMaterialDataPool
 */

/* CustomCarEnvMapPipeline.cpp:1329
   DWARF DIE: 45cfa3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CCustomCarEnvMapPipeline::pluginSpecMatDestructorCB
                 (void *object,int offsetInObject,int sizeInObject)

{
  CustomSpecMapPipeMaterialDataPool *pCVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pExtData@[???]
                       Unresolved local var: CustomSpecMapPipeMaterialData * * ppExtData@[???] */
  lVar4 = (long)ms_specularMapPluginOffset;
  lVar5 = *(long *)((long)object + lVar4);
  if (lVar5 != 0) {
    if (*(RwTexture **)(lVar5 + 8) != (RwTexture *)0x0) {
      RwTextureDestroy(*(RwTexture **)(lVar5 + 8));
      *(undefined8 *)(lVar5 + 8) = 0;
    }
    pCVar1 = m_gSpecMapPipeMatDataPool;
                    /* Begin: inline void
                       Delete(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData> *
                       this, CustomSpecMapPipeMaterialData * pT)
                       Unresolved local var: int32 index@[???] */
    uVar3 = lVar5 - (long)m_gSpecMapPipeMatDataPool->m_aStorage;
    lVar5 = (long)(uVar3 * 0x10000000) >> 0x20;
                    /* Begin: inline void
                       SetIsFree(CPool<CustomSpecMapPipeMaterialData,_CustomSpecMapPipeMaterialData>
                       * this, int32 index, bool bIsFree) */
    m_gSpecMapPipeMatDataPool->m_aFlags[lVar5] = m_gSpecMapPipeMatDataPool->m_aFlags[lVar5] | 0x80;
    iVar2 = (int)(uVar3 >> 4);
    if (iVar2 < pCVar1->m_nFreeIndex) {
      pCVar1->m_nFreeIndex = iVar2;
    }
    *(undefined8 *)((long)object + lVar4) = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e638` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x95ebc8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48e63c` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (register, 0x40a0, 8)` | Integer addition |
| 2 | `0x48e63c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x48e63c` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x48e63c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 5 | `0x48e640` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x48e640` | **CBRANCH** | `` | `(ram, 0x48e690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48e644` | **INT_ADD** | `(unique, 0x10000068, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 8 | `0x48e644` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x48e644` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 10 | `0x48e648` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x48e648` | **CBRANCH** | `` | `(ram, 0x48e654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48e64c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x48e64c` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48e64c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48e650` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x48e650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x48e650` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48e650` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48e650` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 20 | `0x48e654` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48e654` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48e654` | **COPY** | `(unique, 0x10000050, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |
| 23 | `0x48e660` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 24 | `0x48e660` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 25 | `0x48e660` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(ram, 0x9eac20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x48e660` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0x9eac20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48e664` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (unique, 0x10000078, 8)` | Integer subtraction |
| 28 | `0x48e664` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 29 | `0x48e668` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x10000000, 8)` | Integer multiplication |
| 30 | `0x48e668` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000080, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 31 | `0x48e668` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 32 | `0x48e66c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x48e66c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x48e670` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 35 | `0x48e674` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 36 | `0x48e678` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x48e678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 38 | `0x48e678` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48e678` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48e67c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x48e67c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x48e680` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x48e684` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 44 | `0x48e684` | **CBRANCH** | `` | `(ram, 0x48e68c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x48e688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 46 | `0x48e688` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48e688` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48e688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x48e68c` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (register, 0x40a0, 8)` | Integer addition |
| 50 | `0x48e68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x48e68c` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48e68c` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x48e68c` | **INDIRECT** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48e68c` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x48e68c` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x48e68c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 57 | `0x48e690` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x48e690` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x48e690` | **MULTIEQUAL** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8), (ram, 0x9eac20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x48e6a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x48e6a0` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |
| 62 | `0x48e6a0` | **COPY** | `(ram, 0x9eac20, 8)` | `(ram, 0x9eac20, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x40a0, 8) | ? | — | 28 | 101 | 73 |
| lVar5 | (unique, 0x6bc00, 8) | ? | — | 62 | 77 | 15 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 33 | 56 | 23 |
| object | (register, 0x4000, 8) | ? | — | 103 | 282 | 179 |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| iVar2 | (register, 0x4048, 4) | ? | — | 92 | 200 | 108 |
| uVar3 | (register, 0x4048, 8) | ? | — | 56 | 70 | 14 |
| pCVar1 | (unique, 0x10000050, 8) | ? | — | 273 | 275 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| sizeInObject | int | 1 |
| offsetInObject | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e61c | — |
| block_1 | BlockNode | B1 | 0x48e644 | — |
| block_2 | BlockNode | B2 | 0x48e64c | — |
| block_3 | BlockNode | B3 | 0x48e654 | — |
| block_4 | BlockNode | B4 | 0x48e688 | — |
| block_5 | BlockNode | B5 | 0x48e68c | — |
| block_6 | BlockNode | B6 | 0x48e690 | — |
| stmt_0 | StmtNode | assignment | 0x48e638 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (ram, 0x95ebc8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e63c | 1 |
| expr_3 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (register, 0x40a0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48e63c | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e63c | 3 |
| expr_7 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e63c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000060, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e640 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x48e640 | 6 |
| expr_13 | ExprNode | None (ram, 0x48e690, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x48e644 | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x48e644 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48e644 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e648 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x48e648 | 11 |
| expr_23 | ExprNode | None (ram, 0x48e654, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x48e64c | 12 |
| expr_25 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e64c | 13 |
| expr_27 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48e64c | 14 |
| expr_29 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48e650 | 15 |
| expr_31 | ExprNode | (unique, 0x10000070, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x48e650 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e650 | 17 |
| expr_35 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e650 | 18 |
| expr_37 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e650 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e654 | 20 |
| expr_41 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48e654 | 21 |
| expr_43 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e654 | 22 |
| expr_45 | ExprNode | (unique, 0x10000050, 8) (ram, 0x9eac20, 8) | — | — |
| stmt_46 | StmtNode | load | 0x48e660 | 23 |
| expr_47 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_48 | StmtNode | load | 0x48e660 | 24 |
| expr_49 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48e660 | 25 |
| expr_51 | ExprNode | (unique, 0x10000030, 8) (ram, 0x9eac20, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48e660 | 26 |
| expr_53 | ExprNode | (unique, 0x48500, 8) (ram, 0x9eac20, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e664 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (unique, 0x10000078, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48e664 | 28 |
| expr_57 | ExprNode | (unique, 0x10000078, 8) (unique, 0x48400, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48e668 | 29 |
| expr_59 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x10000000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e668 | 30 |
| expr_61 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000080, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e668 | 31 |
| expr_63 | ExprNode | (unique, 0x10000080, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e66c | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x48e66c | 33 |
| expr_67 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e670 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e674 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x48e678 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | store | 0x48e678 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x48e678 | 38 |
| expr_77 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e678 | 39 |
| expr_79 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x4e, 4) | — | — |
| stmt_80 | StmtNode | load | 0x48e67c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e67c | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48e680 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48e684 | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x48e684 | 44 |
| expr_89 | ExprNode | None (ram, 0x48e68c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | store | 0x48e688 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48e688 | 46 |
| expr_93 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x5f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48e688 | 47 |
| expr_95 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x5f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48e688 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000050, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x48e68c | 49 |
| expr_99 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x48e68c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48e68c | 51 |
| expr_103 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x66, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48e68c | 52 |
| expr_105 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48e68c | 53 |
| expr_107 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (const, 0x66, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48e68c | 54 |
| expr_109 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48e68c | 55 |
| expr_111 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48e68c | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48e690 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48e690 | 58 |
| expr_117 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48e690 | 59 |
| expr_119 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | — | — |
| stmt_120 | StmtNode | return | 0x48e6a0 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48e6a0 | 61 |
| expr_123 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48e6a0 | 62 |
| expr_125 | ExprNode | (ram, 0x9eac20, 8) (ram, 0x9eac20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e638 | (register, 0x40a0, 8) = int_sext((ram, 0x95ebc8, 4)) | (register, 0x40a0, 8) | (ram, 0x95ebc8, 4) | inferred |
| 1 | 0x48e63c | (unique, 0x10000060, 8) = (unique, 0x10000058, 8) + (register, 0x40a0, 8) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (register, 0x40a0, 8) | exact |
| 2 | 0x48e63c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x48e63c | (unique, 0x10000058, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x48e63c | (unique, 0xe300, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xe300, 8) | (unique, 0x10000060, 8) | inferred |
| 5 | 0x48e640 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48e640 | if ((unique, 0x31600, 1)) goto (ram, 0x48e690, 1) |  | (ram, 0x48e690, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x48e644 | (unique, 0x10000068, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000068, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 8 | 0x48e644 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x48e644 | (unique, 0xc200, 8) = cast((unique, 0x10000068, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8) | inferred |
| 10 | 0x48e648 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48e648 | if ((unique, 0x31600, 1)) goto (ram, 0x48e654, 1) |  | (ram, 0x48e654, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x48e64c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x48e64c | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x29, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x29, 4) | inferred |
| 14 | 0x48e64c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x29, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x29, 4) | inferred |
| 15 | 0x48e650 | (unique, 0x10000070, 8) = (register, 0x40a8, 8) + (const, 0x8, 8) | (unique, 0x10000070, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | exact |
| 16 | 0x48e650 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 17 | 0x48e650 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x2c, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x2c, 4) | inferred |
| 18 | 0x48e650 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x2c, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x2c, 4) | inferred |
| 19 | 0x48e650 | (unique, 0xc200, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8) | inferred |
| 20 | 0x48e654 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 21 | 0x48e654 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 22 | 0x48e654 | (unique, 0x10000050, 8) = copy((ram, 0x9eac20, 8)) | (unique, 0x10000050, 8) | (ram, 0x9eac20, 8) | inferred |
| 23 | 0x48e660 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 24 | 0x48e660 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 25 | 0x48e660 | (unique, 0x10000030, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (ram, 0x9eac20, 8), (const, 0x0, 8) | inferred |
| 26 | 0x48e660 | (unique, 0x48500, 8) = ptrsub((ram, 0x9eac20, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0x9eac20, 8), (const, 0x8, 8) | inferred |
| 27 | 0x48e664 | (register, 0x4048, 8) = (register, 0x40a8, 8) - (unique, 0x10000078, 8) | (register, 0x4048, 8) | (register, 0x40a8, 8), (unique, 0x10000078, 8) | exact |
| 28 | 0x48e664 | (unique, 0x10000078, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000078, 8) | (unique, 0x48400, 8) | inferred |
| 29 | 0x48e668 | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x10000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x10000000, 8) | inferred |
| 30 | 0x48e668 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000080, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000080, 8), (const, 0x20, 8) | inferred |
| 31 | 0x48e668 | (unique, 0x10000080, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000080, 8) | (unique, 0x6bc00, 8) | inferred |
| 32 | 0x48e66c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 33 | 0x48e66c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x48e670 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 35 | 0x48e674 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 36 | 0x48e678 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 37 | 0x48e678 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 38 | 0x48e678 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x4e, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x4e, 4) | inferred |
| 39 | 0x48e678 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x4e, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x4e, 4) | inferred |
| 40 | 0x48e67c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x48e67c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x14, 8) | inferred |
| 42 | 0x48e680 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 43 | 0x48e684 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x48e684 | if ((unique, 0x2b00, 1)) goto (ram, 0x48e68c, 1) |  | (ram, 0x48e68c, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x48e688 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 46 | 0x48e688 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x5f, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x5f, 4) | inferred |
| 47 | 0x48e688 | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x5f, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x5f, 4) | inferred |
| 48 | 0x48e688 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000050, 8), (const, 0x14, 8) | inferred |
| 49 | 0x48e68c | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (register, 0x40a0, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (register, 0x40a0, 8) | exact |
| 50 | 0x48e68c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 51 | 0x48e68c | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x66, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x66, 4) | inferred |
| 52 | 0x48e68c | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 53 | 0x48e68c | (ram, 0x9eac20, 8) = indirect((ram, 0x9eac20, 8), (const, 0x66, 4)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (const, 0x66, 4) | inferred |
| 54 | 0x48e68c | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 55 | 0x48e68c | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x48e68c | (unique, 0xe300, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8) | inferred |
| 57 | 0x48e690 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x48e690 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 59 | 0x48e690 | (ram, 0x9eac20, 8) = phi((ram, 0x9eac20, 8), (ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8), (ram, 0x9eac20, 8) | inferred |
| 60 | 0x48e6a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x48e6a0 | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |
| 62 | 0x48e6a0 | (ram, 0x9eac20, 8) = copy((ram, 0x9eac20, 8)) | (ram, 0x9eac20, 8) | (ram, 0x9eac20, 8) | inferred |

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
    BB0["Block 0\n0x48e61c\n0x48e640"]
    BB1["Block 1\n0x48e644\n0x48e648"]
    BB2["Block 2\n0x48e64c\n0x48e650"]
    BB3["Block 3\n0x48e654\n0x48e684"]
    BB4["Block 4\n0x48e688\n0x48e688"]
    BB5["Block 5\n0x48e68c\n0x48e68c"]
    BB6["Block 6\n0x48e690\n0x48e6a0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e61c | 0x48e640 | 0 | 2 |
| 1 | 0x48e644 | 0x48e648 | 1 | 2 |
| 2 | 0x48e64c | 0x48e650 | 1 | 1 |
| 3 | 0x48e654 | 0x48e684 | 2 | 2 |
| 4 | 0x48e688 | 0x48e688 | 1 | 1 |
| 5 | 0x48e68c | 0x48e68c | 2 | 1 |
| 6 | 0x48e690 | 0x48e6a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x48e61c\n0x48e643"]
    BB1["Block 1\n0x48e644\n0x48e64b"]
    BB2["Block 2\n0x48e64c\n0x48e653"]
    BB3["Block 3\n0x48e654\n0x48e687"]
    BB4["Block 4\n0x48e688\n0x48e68b"]
    BB5["Block 5\n0x48e68c\n0x48e68f"]
    BB6["Block 6\n0x48e690\n0x48e6a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e61c | 0x48e643 | 10 |
| 1 | 0x48e644 | 0x48e64b | 2 |
| 2 | 0x48e64c | 0x48e653 | 2 |
| 3 | 0x48e654 | 0x48e687 | 13 |
| 4 | 0x48e688 | 0x48e68b | 1 |
| 5 | 0x48e68c | 0x48e68f | 1 |
| 6 | 0x48e690 | 0x48e6a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | sizeInObject | int |
| parameter | offsetInObject | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pluginSpecMatDestructorCB["pluginSpecMatDestructorCB"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    pluginSpecMatDestructorCB -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48e64c` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a610` | — | — | DATA | No | Yes |
| `0x8706d8` | — | — | INDIRECTION | No | Yes |
| `0x8af1d8` | — | — | DATA | No | Yes |
| `0x48e0f4` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomCarEnvMapPipeline::pluginSpecMatDestructorCB | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

