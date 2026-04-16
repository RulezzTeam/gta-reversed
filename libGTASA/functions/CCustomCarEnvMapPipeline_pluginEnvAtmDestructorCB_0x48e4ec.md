# Function: `pluginEnvAtmDestructorCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginEnvAtmDestructorCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e4ec` |
| **Signature** | `void * pluginEnvAtmDestructorCB(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x48e4ec` .. `0x48e543` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1280
DWARF DIE: 45ccbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e4ec
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void * pluginEnvAtmDestructorCB(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: long | long
 * TYPE: CustomEnvMapPipeAtomicDataPool * | CustomEnvMapPipeAtomicDataPool
 * TYPE: int | int
 */

/* CustomCarEnvMapPipeline.cpp:1280
   DWARF DIE: 45ccbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CCustomCarEnvMapPipeline::pluginEnvAtmDestructorCB
                 (void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  CustomEnvMapPipeAtomicDataPool *pCVar1;
  int iVar2;
  long lVar3;
  
  pCVar1 = m_gEnvMapPipeAtmDataPool;
                    /* Unresolved local var: CustomEnvMapPipeAtomicData * pData@[???]
                       Unresolved local var: CustomEnvMapPipeAtomicData * * ppData@[???] */
  lVar3 = *(long *)((long)object + (long)offsetInObject);
  if (lVar3 != 0) {
                    /* Begin: inline void
                       Delete(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> * this,
                       CustomEnvMapPipeAtomicData * pT)
                       Unresolved local var: int32 index@[???] */
    iVar2 = (int)(lVar3 - (long)m_gEnvMapPipeAtmDataPool->m_aStorage >> 2) * -0x55555555;
                    /* Begin: inline void
                       SetIsFree(CPool<CustomEnvMapPipeAtomicData,_CustomEnvMapPipeAtomicData> *
                       this, int32 index, bool bIsFree) */
    m_gEnvMapPipeAtmDataPool->m_aFlags[iVar2] = m_gEnvMapPipeAtmDataPool->m_aFlags[iVar2] | 0x80;
    if (iVar2 < pCVar1->m_nFreeIndex) {
      pCVar1->m_nFreeIndex = iVar2;
    }
    *(undefined8 *)((long)object + (long)offsetInObject) = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e4ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48e4ec` | **COPY** | `(unique, 0x1000003e, 8)` | `(ram, 0x9eac18, 8)` | Direct copy/assignment of a value |
| 2 | `0x48e4f0` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x10000046, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x48e4f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x48e4f0` | **CAST** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x48e4f0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 6 | `0x48e4f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48e4f4` | **CBRANCH** | `` | `(ram, 0x48e540, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48e504` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001e, 8)` | Load value from memory address |
| 9 | `0x48e504` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 10 | `0x48e504` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(ram, 0x9eac18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48e504` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0x9eac18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x48e508` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10000056, 8)` | Integer subtraction |
| 13 | `0x48e508` | **CAST** | `(unique, 0x10000056, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 14 | `0x48e510` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 15 | `0x48e518` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x1000000c, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 16 | `0x48e51c` | **SUBPIECE** | `(unique, 0x1000000c, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x48e51c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x48e51c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x48e520` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x48e520` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x48e524` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 22 | `0x48e528` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x48e528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 24 | `0x48e528` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x48e52c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x48e52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x48e534` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 28 | `0x48e534` | **CBRANCH** | `` | `(ram, 0x48e53c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x48e538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 30 | `0x48e538` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48e538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48e53c` | **INT_ADD** | `(unique, 0x10000066, 8)` | `(unique, 0x1000005e, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x48e53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x48e53c` | **INDIRECT** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x48e53c` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x48e53c` | **CAST** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x48e53c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000066, 8)` | Type cast without changing bit representation |
| 38 | `0x48e540` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x48e540` | **COPY** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8)` | Direct copy/assignment of a value |
| 40 | `0x48e540` | **MULTIEQUAL** | `(ram, 0x9eac18, 8)` | `(ram, 0x9eac18, 8), (ram, 0x9eac18, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 66 | 150 | 84 |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |
| offsetInObject | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| lVar3 | (register, 0x4050, 8) | ? | — | 5 | 19 | 14 |
| pCVar1 | (unique, 0x1000003e, 8) | ? | — | 142 | 146 | 4 |
| iVar2 | (register, 0x4050, 4) | ? | — | 25 | 145 | 120 |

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

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e4ec | — |
| block_1 | BlockNode | B1 | 0x48e4f8 | — |
| block_2 | BlockNode | B2 | 0x48e538 | — |
| block_3 | BlockNode | B3 | 0x48e53c | — |
| block_4 | BlockNode | B4 | 0x48e540 | — |
| stmt_0 | StmtNode | assignment | 0x48e4ec | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e4ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (ram, 0x9eac18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48e4f0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x10000046, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | load | 0x48e4f0 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e4f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e4f0 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48e4f4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48e4f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x48e540, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x48e504 | 8 |
| expr_17 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000001e, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48e504 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48e504 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x9eac18, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48e504 | 11 |
| expr_23 | ExprNode | (unique, 0x48500, 8) (ram, 0x9eac18, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48e508 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x10000056, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48e508 | 13 |
| expr_27 | ExprNode | (unique, 0x10000056, 8) (unique, 0x48400, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48e510 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48e518 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (unique, 0x1000000c, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48e51c | 16 |
| expr_33 | ExprNode | (unique, 0x1000000c, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48e51c | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48e51c | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48e520 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x48e520 | 20 |
| expr_41 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48e524 | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x48e528 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x48e528 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x48e528 | 24 |
| expr_49 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x28, 4) | — | — |
| stmt_50 | StmtNode | load | 0x48e52c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48e52c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x14, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48e534 | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x48e534 | 28 |
| expr_57 | ExprNode | None (ram, 0x48e53c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | store | 0x48e538 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48e538 | 30 |
| expr_61 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48e538 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48e53c | 32 |
| expr_65 | ExprNode | (unique, 0x10000066, 8) (unique, 0x1000005e, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | store | 0x48e53c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48e53c | 34 |
| expr_69 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48e53c | 35 |
| expr_71 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48e53c | 36 |
| expr_73 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x48e53c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000066, 8) | — | — |
| stmt_76 | StmtNode | return | 0x48e540 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48e540 | 39 |
| expr_79 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48e540 | 40 |
| expr_81 | ExprNode | (ram, 0x9eac18, 8) (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e4ec | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x48e4ec | (unique, 0x1000003e, 8) = copy((ram, 0x9eac18, 8)) | (unique, 0x1000003e, 8) | (ram, 0x9eac18, 8) | inferred |
| 2 | 0x48e4f0 | (unique, 0x1000004e, 8) = (unique, 0x10000046, 8) + (register, 0x4040, 8) | (unique, 0x1000004e, 8) | (unique, 0x10000046, 8), (register, 0x4040, 8) | exact |
| 3 | 0x48e4f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x48e4f0 | (unique, 0x10000046, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x48e4f0 | (unique, 0xe300, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004e, 8) | inferred |
| 6 | 0x48e4f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48e4f4 | if ((unique, 0x31600, 1)) goto (ram, 0x48e540, 1) |  | (ram, 0x48e540, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48e504 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000001e, 8) | exact |
| 9 | 0x48e504 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 10 | 0x48e504 | (unique, 0x1000001e, 8) = ptrsub((ram, 0x9eac18, 8), (const, 0x0, 8)) | (unique, 0x1000001e, 8) | (ram, 0x9eac18, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48e504 | (unique, 0x48500, 8) = ptrsub((ram, 0x9eac18, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0x9eac18, 8), (const, 0x8, 8) | inferred |
| 12 | 0x48e508 | (register, 0x4050, 8) = (register, 0x4050, 8) - (unique, 0x10000056, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x10000056, 8) | exact |
| 13 | 0x48e508 | (unique, 0x10000056, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000056, 8) | (unique, 0x48400, 8) | inferred |
| 14 | 0x48e510 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 15 | 0x48e518 | (register, 0x4050, 4) = int_mult((unique, 0x1000000c, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4050, 4) | (unique, 0x1000000c, 4), (const, 0xaaaaaaab, 4) | inferred |
| 16 | 0x48e51c | (unique, 0x1000000c, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x1000000c, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 17 | 0x48e51c | (register, 0x4058, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 18 | 0x48e51c | (register, 0x4058, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 19 | 0x48e520 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 20 | 0x48e520 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x48e524 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 22 | 0x48e528 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 23 | 0x48e528 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 24 | 0x48e528 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x28, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x28, 4) | inferred |
| 25 | 0x48e52c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x48e52c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x14, 8) | inferred |
| 27 | 0x48e534 | (unique, 0x2b00, 1) = int_sless((register, 0x4050, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x48e534 | if ((unique, 0x2b00, 1)) goto (ram, 0x48e53c, 1) |  | (ram, 0x48e53c, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x48e538 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 30 | 0x48e538 | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x39, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x39, 4) | inferred |
| 31 | 0x48e538 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8), (const, 0x14, 8) | inferred |
| 32 | 0x48e53c | (unique, 0x10000066, 8) = (unique, 0x1000005e, 8) + (register, 0x4040, 8) | (unique, 0x10000066, 8) | (unique, 0x1000005e, 8), (register, 0x4040, 8) | exact |
| 33 | 0x48e53c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 34 | 0x48e53c | (ram, 0x9eac18, 8) = indirect((ram, 0x9eac18, 8), (const, 0x40, 4)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (const, 0x40, 4) | inferred |
| 35 | 0x48e53c | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |
| 36 | 0x48e53c | (unique, 0x1000005e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x48e53c | (unique, 0xe300, 8) = cast((unique, 0x10000066, 8)) | (unique, 0xe300, 8) | (unique, 0x10000066, 8) | inferred |
| 38 | 0x48e540 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x48e540 | (ram, 0x9eac18, 8) = copy((ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8) | inferred |
| 40 | 0x48e540 | (ram, 0x9eac18, 8) = phi((ram, 0x9eac18, 8), (ram, 0x9eac18, 8)) | (ram, 0x9eac18, 8) | (ram, 0x9eac18, 8), (ram, 0x9eac18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48e4ec\n0x48e4f4"]
    BB1["Block 1\n0x48e4f8\n0x48e534"]
    BB2["Block 2\n0x48e538\n0x48e538"]
    BB3["Block 3\n0x48e53c\n0x48e53c"]
    BB4["Block 4\n0x48e540\n0x48e540"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e4ec | 0x48e4f4 | 0 | 2 |
| 1 | 0x48e4f8 | 0x48e534 | 1 | 2 |
| 2 | 0x48e538 | 0x48e538 | 1 | 1 |
| 3 | 0x48e53c | 0x48e53c | 2 | 1 |
| 4 | 0x48e540 | 0x48e540 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48e4ec\n0x48e4f7"]
    BB1["Block 1\n0x48e4f8\n0x48e537"]
    BB2["Block 2\n0x48e538\n0x48e53b"]
    BB3["Block 3\n0x48e53c\n0x48e53f"]
    BB4["Block 4\n0x48e540\n0x48e543"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e4ec | 0x48e4f7 | 3 |
| 1 | 0x48e4f8 | 0x48e537 | 16 |
| 2 | 0x48e538 | 0x48e53b | 1 |
| 3 | 0x48e53c | 0x48e53f | 1 |
| 4 | 0x48e540 | 0x48e543 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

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
| `0x950718` | — | — | DATA | No | Yes |
| `0x8706c0` | — | — | INDIRECTION | No | Yes |
| `0x8af188` | — | — | DATA | No | Yes |
| `0x48e0c0` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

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

