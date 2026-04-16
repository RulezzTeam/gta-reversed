# Function: `pluginEnvMatDestructorCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginEnvMatDestructorCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e190` |
| **Signature** | `void * pluginEnvMatDestructorCB(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x48e190` .. `0x48e1eb` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1085
DWARF DIE: 45c4da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e190
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void * pluginEnvMatDestructorCB(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 * TYPE: long | long
 * TYPE: CustomEnvMapPipeMaterialDataPool * | CustomEnvMapPipeMaterialDataPool
 */

/* CustomCarEnvMapPipeline.cpp:1085
   DWARF DIE: 45c4da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CCustomCarEnvMapPipeline::pluginEnvMatDestructorCB
                 (void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  long lVar1;
  CustomEnvMapPipeMaterialDataPool *pCVar2;
  int iVar3;
  CustomEnvMapPipeMaterialData *pCVar4;
  ulong uVar5;
  
  pCVar2 = m_gEnvMapPipeMatDataPool;
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???]
                       Unresolved local var: CustomEnvMapPipeMaterialData * * ppData@[???] */
  pCVar4 = *(CustomEnvMapPipeMaterialData **)((long)object + (long)offsetInObject);
  if ((pCVar4 != &fakeEnvMapPipeMatData) && (pCVar4 != (CustomEnvMapPipeMaterialData *)0x0)) {
                    /* Begin: inline void
                       Delete(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, CustomEnvMapPipeMaterialData * pT)
                       Unresolved local var: int32 index@[???] */
    uVar5 = (long)pCVar4 - (long)m_gEnvMapPipeMatDataPool->m_aStorage;
    lVar1 = (long)(uVar5 * 0x10000000) >> 0x20;
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeMaterialData,_CustomEnvMapPipeMaterialData> *
                       this, int32 index, bool bIsFree) */
    m_gEnvMapPipeMatDataPool->m_aFlags[lVar1] = m_gEnvMapPipeMatDataPool->m_aFlags[lVar1] | 0x80;
    iVar3 = (int)(uVar5 >> 4);
    if (iVar3 < pCVar2->m_nFreeIndex) {
      pCVar2->m_nFreeIndex = iVar3;
    }
    *(undefined8 *)((long)object + (long)offsetInObject) = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e190` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48e190` | **COPY** | `(unique, 0x10000057, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 2 | `0x48e198` | **INT_ADD** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x48e198` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x48e198` | **CAST** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x48e198` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 6 | `0x48e1a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x1000002f, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48e1a0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48e1a4` | **CBRANCH** | `` | `(ram, 0x48e1e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x48e1a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x48e1a8` | **CBRANCH** | `` | `(ram, 0x48e1e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x48e1b8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 12 | `0x48e1b8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x48e1b8` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(ram, 0x9eac10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48e1b8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0x9eac10, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x48e1bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000006f, 8), (unique, 0x10000077, 8)` | Integer subtraction |
| 16 | `0x48e1bc` | **CAST** | `(unique, 0x1000006f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 17 | `0x48e1bc` | **CAST** | `(unique, 0x10000077, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 18 | `0x48e1c0` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x10000000, 8)` | Integer multiplication |
| 19 | `0x48e1c0` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000007f, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 20 | `0x48e1c0` | **CAST** | `(unique, 0x1000007f, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 21 | `0x48e1c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x48e1c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x48e1c8` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 24 | `0x48e1cc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 25 | `0x48e1d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x48e1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 27 | `0x48e1d0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x48e1d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x48e1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x48e1d8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x48e1dc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 32 | `0x48e1dc` | **CBRANCH** | `` | `(ram, 0x48e1e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x48e1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 34 | `0x48e1e0` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48e1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x48e1e4` | **INT_ADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x10000087, 8), (register, 0x4040, 8)` | Integer addition |
| 37 | `0x48e1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x48e1e4` | **INDIRECT** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x48e1e4` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x48e1e4` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x48e1e4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 42 | `0x48e1e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x48e1e8` | **COPY** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8)` | Direct copy/assignment of a value |
| 44 | `0x48e1e8` | **MULTIEQUAL** | `(ram, 0x9eac10, 8)` | `(ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 80 | 170 | 90 |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |
| uVar5 | (register, 0x4048, 8) | ? | — | 32 | 46 | 14 |
| offsetInObject | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| iVar3 | (register, 0x4048, 4) | ? | — | 68 | 122 | 54 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 6 | 167 | 161 |
| lVar1 | (unique, 0x6bc00, 8) | ? | — | 38 | 53 | 15 |
| pCVar2 | (unique, 0x10000057, 8) | ? | — | 162 | 164 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e190 | — |
| block_1 | BlockNode | B1 | 0x48e1a8 | — |
| block_2 | BlockNode | B2 | 0x48e1ac | — |
| block_3 | BlockNode | B3 | 0x48e1e0 | — |
| block_4 | BlockNode | B4 | 0x48e1e4 | — |
| block_5 | BlockNode | B5 | 0x48e1e8 | — |
| stmt_0 | StmtNode | assignment | 0x48e190 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e190 | 1 |
| expr_3 | ExprNode | (unique, 0x10000057, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48e198 | 2 |
| expr_5 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | load | 0x48e198 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e198 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e198 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000067, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e1a0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x1000002f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48e1a0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x48e1a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x48e1e8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48e1a8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x48e1a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x48e1e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x48e1b8 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_24 | StmtNode | load | 0x48e1b8 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e1b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000037, 8) (ram, 0x9eac10, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48e1b8 | 14 |
| expr_29 | ExprNode | (unique, 0x48500, 8) (ram, 0x9eac10, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48e1bc | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48e1bc | 16 |
| expr_33 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4048, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e1bc | 17 |
| expr_35 | ExprNode | (unique, 0x10000077, 8) (unique, 0x48400, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e1c0 | 18 |
| expr_37 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x10000000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e1c0 | 19 |
| expr_39 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000007f, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48e1c0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48e1c4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x48e1c4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48e1c8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48e1cc | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x48e1d0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | store | 0x48e1d0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e1d0 | 27 |
| expr_55 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | load | 0x48e1d4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48e1d4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e1d8 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e1dc | 31 |
| expr_63 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x48e1dc | 32 |
| expr_65 | ExprNode | None (ram, 0x48e1e4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_66 | StmtNode | store | 0x48e1e0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e1e0 | 34 |
| expr_69 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x47, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e1e0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x14, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48e1e4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x10000087, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | store | 0x48e1e4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48e1e4 | 38 |
| expr_77 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e1e4 | 39 |
| expr_79 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e1e4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48e1e4 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_84 | StmtNode | return | 0x48e1e8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48e1e8 | 43 |
| expr_87 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48e1e8 | 44 |
| expr_89 | ExprNode | (ram, 0x9eac10, 8) (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e190 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x48e190 | (unique, 0x10000057, 8) = copy((ram, 0x9eac10, 8)) | (unique, 0x10000057, 8) | (ram, 0x9eac10, 8) | inferred |
| 2 | 0x48e198 | (unique, 0x10000067, 8) = (unique, 0x1000005f, 8) + (register, 0x4040, 8) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8) | exact |
| 3 | 0x48e198 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x48e198 | (unique, 0x1000005f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x48e198 | (unique, 0xe300, 8) = cast((unique, 0x10000067, 8)) | (unique, 0xe300, 8) | (unique, 0x10000067, 8) | inferred |
| 6 | 0x48e1a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x1000002f, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x1000002f, 8) | inferred |
| 7 | 0x48e1a0 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 8 | 0x48e1a4 | if ((register, 0x108, 1)) goto (ram, 0x48e1e8, 1) |  | (ram, 0x48e1e8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x48e1a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x48e1a8 | if ((unique, 0x31600, 1)) goto (ram, 0x48e1e8, 1) |  | (ram, 0x48e1e8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x48e1b8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 12 | 0x48e1b8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x48e1b8 | (unique, 0x10000037, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (ram, 0x9eac10, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48e1b8 | (unique, 0x48500, 8) = ptrsub((ram, 0x9eac10, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0x9eac10, 8), (const, 0x8, 8) | inferred |
| 15 | 0x48e1bc | (register, 0x4048, 8) = (unique, 0x1000006f, 8) - (unique, 0x10000077, 8) | (register, 0x4048, 8) | (unique, 0x1000006f, 8), (unique, 0x10000077, 8) | exact |
| 16 | 0x48e1bc | (unique, 0x1000006f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000006f, 8) | (register, 0x4048, 8) | inferred |
| 17 | 0x48e1bc | (unique, 0x10000077, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000077, 8) | (unique, 0x48400, 8) | inferred |
| 18 | 0x48e1c0 | (unique, 0x6bc00, 8) = int_mult((register, 0x4048, 8), (const, 0x10000000, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x10000000, 8) | inferred |
| 19 | 0x48e1c0 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000007f, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000007f, 8), (const, 0x20, 8) | inferred |
| 20 | 0x48e1c0 | (unique, 0x1000007f, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000007f, 8) | (unique, 0x6bc00, 8) | inferred |
| 21 | 0x48e1c4 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 22 | 0x48e1c4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x48e1c8 | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 24 | 0x48e1cc | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 25 | 0x48e1d0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8) | inferred |
| 26 | 0x48e1d0 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 27 | 0x48e1d0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x36, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x36, 4) | inferred |
| 28 | 0x48e1d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x48e1d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x14, 8) | inferred |
| 30 | 0x48e1d8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 31 | 0x48e1dc | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x48e1dc | if ((unique, 0x2b00, 1)) goto (ram, 0x48e1e4, 1) |  | (ram, 0x48e1e4, 1), (unique, 0x2b00, 1) | inferred |
| 33 | 0x48e1e0 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 34 | 0x48e1e0 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x47, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x47, 4) | inferred |
| 35 | 0x48e1e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x14, 8) | inferred |
| 36 | 0x48e1e4 | (unique, 0x1000008f, 8) = (unique, 0x10000087, 8) + (register, 0x4040, 8) | (unique, 0x1000008f, 8) | (unique, 0x10000087, 8), (register, 0x4040, 8) | exact |
| 37 | 0x48e1e4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 38 | 0x48e1e4 | (ram, 0x9eac10, 8) = indirect((ram, 0x9eac10, 8), (const, 0x4e, 4)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (const, 0x4e, 4) | inferred |
| 39 | 0x48e1e4 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |
| 40 | 0x48e1e4 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x48e1e4 | (unique, 0xe300, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008f, 8) | inferred |
| 42 | 0x48e1e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x48e1e8 | (ram, 0x9eac10, 8) = copy((ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8) | inferred |
| 44 | 0x48e1e8 | (ram, 0x9eac10, 8) = phi((ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8)) | (ram, 0x9eac10, 8) | (ram, 0x9eac10, 8), (ram, 0x9eac10, 8), (ram, 0x9eac10, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48e190\n0x48e1a4"]
    BB1["Block 1\n0x48e1a8\n0x48e1a8"]
    BB2["Block 2\n0x48e1ac\n0x48e1dc"]
    BB3["Block 3\n0x48e1e0\n0x48e1e0"]
    BB4["Block 4\n0x48e1e4\n0x48e1e4"]
    BB5["Block 5\n0x48e1e8\n0x48e1e8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e190 | 0x48e1a4 | 0 | 2 |
| 1 | 0x48e1a8 | 0x48e1a8 | 1 | 2 |
| 2 | 0x48e1ac | 0x48e1dc | 1 | 2 |
| 3 | 0x48e1e0 | 0x48e1e0 | 1 | 1 |
| 4 | 0x48e1e4 | 0x48e1e4 | 2 | 1 |
| 5 | 0x48e1e8 | 0x48e1e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x48e190\n0x48e1a7"]
    BB1["Block 1\n0x48e1a8\n0x48e1ab"]
    BB2["Block 2\n0x48e1ac\n0x48e1df"]
    BB3["Block 3\n0x48e1e0\n0x48e1e3"]
    BB4["Block 4\n0x48e1e4\n0x48e1e7"]
    BB5["Block 5\n0x48e1e8\n0x48e1eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e190 | 0x48e1a7 | 6 |
| 1 | 0x48e1a8 | 0x48e1ab | 1 |
| 2 | 0x48e1ac | 0x48e1df | 13 |
| 3 | 0x48e1e0 | 0x48e1e3 | 1 |
| 4 | 0x48e1e4 | 0x48e1e7 | 1 |
| 5 | 0x48e1e8 | 0x48e1eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | sizeInObject | typedef RwInt32 sdword |
| parameter | offsetInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f378` | — | — | DATA | No | Yes |
| `0x870688` | — | — | INDIRECTION | No | Yes |
| `0x8af0c0` | — | — | DATA | No | Yes |
| `0x48e040` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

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

