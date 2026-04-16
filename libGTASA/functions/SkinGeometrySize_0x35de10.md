# Function: `SkinGeometrySize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35de10` |
| **Signature** | `RwInt32 SkinGeometrySize(void * object, RwInt32 offset, RwInt32 bytes)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x35de10` .. `0x35de77` |

## Function Metadata

**Comment:**

rpskin.cpp:855
DWARF DIE: 93b40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35de10
 * Signature: RwInt32 SkinGeometrySize(void * object, RwInt32 offset, RwInt32 bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpSkinSplitDataStreamGetSize @ 0x324df0 | (global)
 * CALLEE: _rpSkinGeometryNativeSize @ 0x330a70 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: RpSkin * | RpSkin
 * TYPE: int | int
 */

/* rpskin.cpp:855
   DWARF DIE: 93b40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 SkinGeometrySize(void *object,RwInt32 offset,RwInt32 bytes)

{
  RwUInt32 RVar1;
  RwUInt32 RVar2;
  RwInt32 RVar3;
  int iVar4;
  RpSkin *skin;
  
                    /* Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RpSkin * skin@[???]
                       Unresolved local var: RpGeometry * geometry@[???] */
  skin = *(RpSkin **)((long)object + (long)_rpSkinGlobals.geometryOffset);
  iVar4 = 0;
  if (skin != (RpSkin *)0x0) {
    if ((*(byte *)((long)object + 0x13) & 1) != 0) {
      RVar3 = _rpSkinGeometryNativeSize(object);
      return RVar3;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 numVertices@[???] */
    iVar4 = *(int *)((long)object + 0x1c);
    RVar1 = (skin->boneData).numBones;
    RVar2 = (skin->boneData).numUsedBones;
    RVar3 = _rpSkinSplitDataStreamGetSize(skin);
    iVar4 = RVar2 + iVar4 * 0x14 + RVar1 * 0x40 + RVar3 + 4;
  }
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35de18` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9947a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35de20` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x35de20` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x35de20` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x35de20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 5 | `0x35de24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x35de24` | **CBRANCH** | `` | `(ram, 0x35de6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x35de24` | **COPY** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x35de28` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x13, 8)` | Integer addition |
| 9 | `0x35de28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x35de28` | **CAST** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x35de28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 12 | `0x35de2c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x35de2c` | **CBRANCH** | `` | `(ram, 0x35de70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x35de2c` | **INT_AND** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x35de40` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x1c, 8)` | Integer addition |
| 16 | `0x35de40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x35de40` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x35de40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 19 | `0x35de44` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 20 | `0x35de44` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 21 | `0x35de44` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x35de44` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35de44` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x35de44` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000002c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35de48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324df0, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x35de48` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35de50` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer multiplication |
| 28 | `0x35de50` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x48000, 4), (unique, 0x51200, 4)` | Integer addition |
| 29 | `0x35de54` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x47c00, 4), (const, 0x40, 4)` | Integer multiplication |
| 30 | `0x35de54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (unique, 0x7d00, 4)` | Integer addition |
| 31 | `0x35de60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer addition |
| 32 | `0x35de64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer addition |
| 33 | `0x35de6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x35de6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 35 | `0x35de6c` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |
| 36 | `0x35de6c` | **MULTIEQUAL** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (ram, 0x9947a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x35de6c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000001c, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x35de74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330a70, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x35de74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x35de74` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 41 | `0x35de74` | **INDIRECT** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x35de74` | **COPY** | `(ram, 0x9947a0, 4)` | `(ram, 0x9947a0, 4)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x47c00, 4) | ? | — | 48 | 63 | 15 |
| RVar3 | (register, 0x4000, 4) | ? | — | 103 | 163 | 60 |
| RVar3 | (register, 0x4000, 4) | ? | — | 56 | 86 | 30 |
| RVar2 | (unique, 0x48000, 4) | ? | — | 51 | 61 | 10 |
| object | (register, 0x4000, 8) | ? | — | 103 | 254 | 151 |
| skin | (register, 0x4000, 8) | ? | — | 11 | 246 | 235 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 93 | 243 | 150 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 45 | 58 | 13 |
| iVar4 | (unique, 0x1000001c, 4) | ? | — | 243 | 244 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 162 | 243 | 81 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| bytes | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| bytes | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar3 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x4000, 4) | 0x35de6c | COPY@0x35de6c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35de10 | — |
| block_1 | BlockNode | B1 | 0x35de28 | — |
| block_2 | BlockNode | B2 | 0x35de70 | — |
| block_3 | BlockNode | B3 | 0x35de30 | — |
| block_4 | BlockNode | B4 | 0x35de6c | — |
| stmt_0 | StmtNode | assignment | 0x35de18 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9947a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35de20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x35de20 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35de20 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35de20 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000054, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35de24 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x35de24 | 6 |
| expr_13 | ExprNode | None (ram, 0x35de6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x35de24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001c, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35de28 | 8 |
| expr_17 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x13, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35de28 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35de28 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35de28 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000064, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35de2c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001a, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x35de2c | 13 |
| expr_27 | ExprNode | None (ram, 0x35de70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x35de2c | 14 |
| expr_29 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x35de40 | 15 |
| expr_31 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x1c, 8) | — | — |
| stmt_32 | StmtNode | load | 0x35de40 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35de40 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35de40 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8) | — | — |
| stmt_38 | StmtNode | load | 0x35de44 | 19 |
| expr_39 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_40 | StmtNode | load | 0x35de44 | 20 |
| expr_41 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35de44 | 21 |
| expr_43 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35de44 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35de44 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35de44 | 24 |
| expr_49 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000002c, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | call | 0x35de48 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x324df0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35de48 | 26 |
| expr_53 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35de50 | 27 |
| expr_55 | ExprNode | (unique, 0x51200, 4) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35de50 | 28 |
| expr_57 | ExprNode | (unique, 0x51400, 4) (unique, 0x48000, 4), (unique, 0x51200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35de54 | 29 |
| expr_59 | ExprNode | (unique, 0x7d00, 4) (unique, 0x47c00, 4), (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35de54 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (unique, 0x51400, 4), (unique, 0x7d00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x35de60 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35de64 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | return | 0x35de6c | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35de6c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35de6c | 35 |
| expr_71 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35de6c | 36 |
| expr_73 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35de6c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (unique, 0x1000001c, 4), (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | call | 0x35de74 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (ram, 0x330a70, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x35de74 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x35de74 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35de74 | 41 |
| expr_83 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35de74 | 42 |
| expr_85 | ExprNode | (ram, 0x9947a0, 4) (ram, 0x9947a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35de18 | (register, 0x4048, 8) = int_sext((ram, 0x9947a0, 4)) | (register, 0x4048, 8) | (ram, 0x9947a0, 4) | inferred |
| 1 | 0x35de20 | (unique, 0x10000054, 8) = (unique, 0x1000004c, 8) + (register, 0x4048, 8) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (register, 0x4048, 8) | exact |
| 2 | 0x35de20 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x35de20 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x35de20 | (unique, 0xe300, 8) = cast((unique, 0x10000054, 8)) | (unique, 0xe300, 8) | (unique, 0x10000054, 8) | inferred |
| 5 | 0x35de24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35de24 | if ((unique, 0x31600, 1)) goto (ram, 0x35de6c, 1) |  | (ram, 0x35de6c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x35de24 | (unique, 0x1000001c, 4) = copy((const, 0x0, 4)) | (unique, 0x1000001c, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x35de28 | (unique, 0x10000064, 8) = (unique, 0x1000005c, 8) + (const, 0x13, 8) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x13, 8) | exact |
| 9 | 0x35de28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x35de28 | (unique, 0x1000005c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x35de28 | (unique, 0xbc00, 8) = cast((unique, 0x10000064, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000064, 8) | inferred |
| 12 | 0x35de2c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001a, 1), (const, 0x0, 1) | inferred |
| 13 | 0x35de2c | if ((unique, 0x30c00, 1)) goto (ram, 0x35de70, 1) |  | (ram, 0x35de70, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x35de2c | (unique, 0x1000001a, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 15 | 0x35de40 | (unique, 0x10000074, 8) = (unique, 0x1000006c, 8) + (const, 0x1c, 8) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x1c, 8) | exact |
| 16 | 0x35de40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x35de40 | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x35de40 | (unique, 0xc000, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8) | inferred |
| 19 | 0x35de44 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 20 | 0x35de44 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 21 | 0x35de44 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35de44 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35de44 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 24 | 0x35de44 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000002c, 8), (const, 0x4, 8) | inferred |
| 25 | 0x35de48 | (register, 0x4000, 4) = (ram, 0x324df0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x324df0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x35de48 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x38, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x38, 4) | inferred |
| 27 | 0x35de50 | (unique, 0x51200, 4) = int_mult((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x51200, 4) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 28 | 0x35de50 | (unique, 0x51400, 4) = (unique, 0x48000, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x48000, 4), (unique, 0x51200, 4) | exact |
| 29 | 0x35de54 | (unique, 0x7d00, 4) = int_mult((unique, 0x47c00, 4), (const, 0x40, 4)) | (unique, 0x7d00, 4) | (unique, 0x47c00, 4), (const, 0x40, 4) | inferred |
| 30 | 0x35de54 | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (unique, 0x7d00, 4) | exact |
| 31 | 0x35de60 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4) | exact |
| 32 | 0x35de64 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | exact |
| 33 | 0x35de6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 34 | 0x35de6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 35 | 0x35de6c | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |
| 36 | 0x35de6c | (ram, 0x9947a0, 4) = phi((ram, 0x9947a0, 4), (ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (ram, 0x9947a0, 4) | inferred |
| 37 | 0x35de6c | (register, 0x4000, 4) = phi((unique, 0x1000001c, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x1000001c, 4), (unique, 0x22f00, 4) | inferred |
| 38 | 0x35de74 | (register, 0x4000, 4) = (ram, 0x330a70, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x330a70, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x35de74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x35de74 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 41 | 0x35de74 | (ram, 0x9947a0, 4) = indirect((ram, 0x9947a0, 4), (const, 0x67, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4), (const, 0x67, 4) | inferred |
| 42 | 0x35de74 | (ram, 0x9947a0, 4) = copy((ram, 0x9947a0, 4)) | (ram, 0x9947a0, 4) | (ram, 0x9947a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35de10\n0x35de24"]
    BB1["Block 1\n0x35de28\n0x35de2c"]
    BB2["Block 2\n0x35de70\n0x35de74"]
    BB3["Block 3\n0x35de30\n0x35de68"]
    BB4["Block 4\n0x35de6c\n0x35de6c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35de10 | 0x35de24 | 0 | 2 |
| 1 | 0x35de28 | 0x35de2c | 1 | 2 |
| 2 | 0x35de70 | 0x35de74 | 1 | 0 |
| 3 | 0x35de30 | 0x35de68 | 1 | 1 |
| 4 | 0x35de6c | 0x35de6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x35de10\n0x35de27"]
    BB1["Block 1\n0x35de28\n0x35de2f"]
    BB2["Block 2\n0x35de30\n0x35de6b"]
    BB3["Block 3\n0x35de6c\n0x35de6f"]
    BB4["Block 4\n0x35de70\n0x35de77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35de10 | 0x35de27 | 6 |
| 1 | 0x35de28 | 0x35de2f | 2 |
| 2 | 0x35de30 | 0x35de6b | 15 |
| 3 | 0x35de6c | 0x35de6f | 1 |
| 4 | 0x35de70 | 0x35de77 | 2 |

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
| parameter | offset | typedef RwInt32 sdword |
| parameter | bytes | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324df0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x330a70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SkinGeometrySize["SkinGeometrySize"]
    _rpSkinSplitDataStreamGetSize_callee["_rpSkinSplitDataStreamGetSize"]
    SkinGeometrySize -->|"call"| _rpSkinSplitDataStreamGetSize_callee
    _rpSkinGeometryNativeSize_callee["_rpSkinGeometryNativeSize"]
    SkinGeometrySize -->|"call"| _rpSkinGeometryNativeSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpSkinSplitDataStreamGetSize` | `—` | `0x324df0` | `0x35de48` | No | Yes | _rpSkinSplitDataStreamGetSize |
| `_rpSkinGeometryNativeSize` | `—` | `0x330a70` | `0x35de74` | No | Yes | _rpSkinGeometryNativeSize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868040` | — | — | INDIRECTION | No | Yes |
| `0x88cc10` | — | — | DATA | No | Yes |
| `0x35d4d4` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | SkinGeometrySize | — | DATA | Yes | Yes |
