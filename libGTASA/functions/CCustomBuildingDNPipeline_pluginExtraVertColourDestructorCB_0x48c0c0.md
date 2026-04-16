# Function: `pluginExtraVertColourDestructorCB`

> **Qualified Name:** `CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c0c0` |
| **Signature** | `void * pluginExtraVertColourDestructorCB(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x48c0c0` .. `0x48c11b` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:419
DWARF DIE: 450a79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c0c0
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: void * pluginExtraVertColourDestructorCB(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* CustomBuildingDNPipeline.cpp:419
   DWARF DIE: 450a79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB
                 (void *object,RwInt32 offset,RwInt32 size)

{
  void *pMem;
  int32 iVar1;
  
                    /* Unresolved local var: RwRGBA * pTable@[???]
                       Unresolved local var: RpGeometry * pGeom@[???] */
  iVar1 = ms_extraVertColourPluginOffset;
  if (*(void **)((long)object + (long)ms_extraVertColourPluginOffset) != (void *)0x0) {
    CMemoryMgr::Free(*(void **)((long)object + (long)ms_extraVertColourPluginOffset));
    iVar1 = ms_extraVertColourPluginOffset;
    *(undefined8 *)((long)object + (long)ms_extraVertColourPluginOffset) = 0;
  }
  pMem = *(void **)((long)object + (long)iVar1 + 8);
  if (pMem != (void *)0x0) {
    CMemoryMgr::Free(pMem);
    *(undefined8 *)((long)object + (long)ms_extraVertColourPluginOffset + 8) = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c0d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48c0dc` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x48c0dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x48c0dc` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x48c0dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 5 | `0x48c0e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x48c0e0` | **CBRANCH** | `` | `(ram, 0x48c0f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x48c0e0` | **COPY** | `(unique, 0x10000028, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 8 | `0x48c0e4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x48c0e4` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48c0e4` | **COPY** | `(unique, 0x10000024, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 11 | `0x48c0e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x48c0ec` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (register, 0x4040, 8)` | Integer addition |
| 13 | `0x48c0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x48c0ec` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48c0ec` | **CAST** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x48c0ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 17 | `0x48c0f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x48c0f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48c0f0` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x48c0f4` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (unique, 0x10000014, 8)` | Integer addition |
| 21 | `0x48c0f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x48c0f4` | **INT_ADD** | `(unique, 0x10000014, 8)` | `(unique, 0xb700, 8), (const, 0x8, 8)` | Integer addition |
| 23 | `0x48c0f4` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x48c0f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 25 | `0x48c0f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x48c0f8` | **CBRANCH** | `` | `(ram, 0x48c10c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x48c0fc` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x48c0fc` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x48c100` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x48c108` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (unique, 0x1000001c, 8)` | Integer addition |
| 31 | `0x48c108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x48c108` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x48c108` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x48c108` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x48c108` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 36 | `0x48c10c` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x48c110` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x48c118` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x48c118` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4000, 8) | ? | — | 80 | 188 | 108 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| iVar1 | (unique, 0x10000024, 4) | ? | — | 152 | 180 | 28 |
| iVar1 | (unique, 0x10000028, 4) | ? | — | 152 | 181 | 29 |
| iVar1 | (register, 0x4040, 4) | ? | — | 45 | 152 | 107 |
| pMem | (register, 0x4000, 8) | ? | — | 56 | 60 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offset | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |
| pMem | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x48c0f0 | INT_SEXT@0x48c0f0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 14

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c0c0 | — |
| block_1 | BlockNode | B1 | 0x48c0e4 | — |
| block_2 | BlockNode | B2 | 0x48c0f0 | — |
| block_3 | BlockNode | B3 | 0x48c0fc | — |
| block_4 | BlockNode | B4 | 0x48c10c | — |
| stmt_0 | StmtNode | assignment | 0x48c0d8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c0dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x48c0dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c0dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c0dc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000034, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c0e0 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x48c0e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x48c0f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x48c0e0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_16 | StmtNode | call | 0x48c0e4 | 8 |
| expr_17 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c0e4 | 9 |
| expr_19 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c0e4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c0e8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48c0ec | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | store | 0x48c0ec | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48c0ec | 14 |
| expr_29 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c0ec | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c0ec | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48c0f0 | 17 |
| expr_35 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48c0f0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x10000028, 4), (unique, 0x10000024, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48c0f0 | 19 |
| expr_39 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48c0f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (unique, 0x10000014, 8) | — | — |
| stmt_42 | StmtNode | load | 0x48c0f4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48c0f4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000014, 8) (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48c0f4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48c0f4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48c0f8 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x48c0f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x48c10c, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | call | 0x48c0fc | 27 |
| expr_55 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48c0fc | 28 |
| expr_57 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48c100 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48c108 | 30 |
| expr_61 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x48c108 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48c108 | 32 |
| expr_65 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48c108 | 33 |
| expr_67 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48c108 | 34 |
| expr_69 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48c108 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000064, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48c10c | 36 |
| expr_73 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48c110 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x48c118 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48c118 | 39 |
| expr_79 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c0d8 | (register, 0x4040, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebb8, 4) | inferred |
| 1 | 0x48c0dc | (unique, 0x10000034, 8) = (unique, 0x1000002c, 8) + (register, 0x4040, 8) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8) | exact |
| 2 | 0x48c0dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x48c0dc | (unique, 0x1000002c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x48c0dc | (unique, 0xe300, 8) = cast((unique, 0x10000034, 8)) | (unique, 0xe300, 8) | (unique, 0x10000034, 8) | inferred |
| 5 | 0x48c0e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x48c0e0 | if ((unique, 0x31600, 1)) goto (ram, 0x48c0f0, 1) |  | (ram, 0x48c0f0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x48c0e0 | (unique, 0x10000028, 4) = copy((ram, 0x95ebb8, 4)) | (unique, 0x10000028, 4) | (ram, 0x95ebb8, 4) | inferred |
| 8 | 0x48c0e4 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x48c0e4 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x22, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x22, 4) | inferred |
| 10 | 0x48c0e4 | (unique, 0x10000024, 4) = copy((ram, 0x95ebb8, 4)) | (unique, 0x10000024, 4) | (ram, 0x95ebb8, 4) | inferred |
| 11 | 0x48c0e8 | (register, 0x4040, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebb8, 4) | inferred |
| 12 | 0x48c0ec | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (register, 0x4040, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (register, 0x4040, 8) | exact |
| 13 | 0x48c0ec | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 14 | 0x48c0ec | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x2c, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x48c0ec | (unique, 0x1000003c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x48c0ec | (unique, 0xe300, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8) | inferred |
| 17 | 0x48c0f0 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 18 | 0x48c0f0 | (register, 0x4040, 4) = phi((unique, 0x10000028, 4), (unique, 0x10000024, 4)) | (register, 0x4040, 4) | (unique, 0x10000028, 4), (unique, 0x10000024, 4) | inferred |
| 19 | 0x48c0f0 | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 20 | 0x48c0f4 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (unique, 0x10000014, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (unique, 0x10000014, 8) | exact |
| 21 | 0x48c0f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x48c0f4 | (unique, 0x10000014, 8) = (unique, 0xb700, 8) + (const, 0x8, 8) | (unique, 0x10000014, 8) | (unique, 0xb700, 8), (const, 0x8, 8) | exact |
| 23 | 0x48c0f4 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x48c0f4 | (unique, 0xc200, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8) | inferred |
| 25 | 0x48c0f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x48c0f8 | if ((unique, 0x31600, 1)) goto (ram, 0x48c10c, 1) |  | (ram, 0x48c10c, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x48c0fc | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x48c0fc | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x3c, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x3c, 4) | inferred |
| 29 | 0x48c100 | (register, 0x4040, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebb8, 4) | inferred |
| 30 | 0x48c108 | (unique, 0x10000064, 8) = (unique, 0x1000005c, 8) + (unique, 0x1000001c, 8) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (unique, 0x1000001c, 8) | exact |
| 31 | 0x48c108 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x48c108 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x49, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x49, 4) | inferred |
| 33 | 0x48c108 | (unique, 0x1000001c, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000001c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 34 | 0x48c108 | (unique, 0x1000005c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x48c108 | (unique, 0xc200, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xc200, 8) | (unique, 0x10000064, 8) | inferred |
| 36 | 0x48c10c | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |
| 37 | 0x48c110 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x48c118 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x48c118 | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48c0c0\n0x48c0e0"]
    BB1["Block 1\n0x48c0e4\n0x48c0ec"]
    BB2["Block 2\n0x48c0f0\n0x48c0f8"]
    BB3["Block 3\n0x48c0fc\n0x48c108"]
    BB4["Block 4\n0x48c10c\n0x48c118"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c0c0 | 0x48c0e0 | 0 | 2 |
| 1 | 0x48c0e4 | 0x48c0ec | 1 | 1 |
| 2 | 0x48c0f0 | 0x48c0f8 | 2 | 2 |
| 3 | 0x48c0fc | 0x48c108 | 1 | 1 |
| 4 | 0x48c10c | 0x48c118 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x48c0c0\n0x48c0e3"]
    BB1["Block 1\n0x48c0e4\n0x48c0ef"]
    BB2["Block 2\n0x48c0f0\n0x48c0fb"]
    BB3["Block 3\n0x48c0fc\n0x48c10b"]
    BB4["Block 4\n0x48c10c\n0x48c11b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c0c0 | 0x48c0e3 | 9 |
| 1 | 0x48c0e4 | 0x48c0ef | 3 |
| 2 | 0x48c0f0 | 0x48c0fb | 3 |
| 3 | 0x48c0fc | 0x48c10b | 4 |
| 4 | 0x48c10c | 0x48c11b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offset | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pluginExtraVertColourDestructorCB["pluginExtraVertColourDestructorCB"]
    Free_callee["Free"]
    pluginExtraVertColourDestructorCB -->|"call"| Free_callee
    Free_callee["Free"]
    pluginExtraVertColourDestructorCB -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Free` | `CMemoryMgr` | `0x323480` | `0x48c0e4` | No | Yes | Free |
| `Free` | `CMemoryMgr` | `0x323480` | `0x48c0fc` | No | Yes | Free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cdd0` | — | — | DATA | No | Yes |
| `0x8704a0` | — | — | INDIRECTION | No | Yes |
| `0x8ae9c0` | — | — | DATA | No | Yes |
| `0x48c020` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingDNPipeline::pluginExtraVertColourDestructorCB | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

