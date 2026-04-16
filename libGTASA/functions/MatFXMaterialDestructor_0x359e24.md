# Function: `MatFXMaterialDestructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x359e24` |
| **Signature** | `void * MatFXMaterialDestructor(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x359e24` .. `0x359e93` |

## Function Metadata

**Comment:**

rpmatfx.cpp:482
DWARF DIE: 80914
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x359e24
 * Signature: void * MatFXMaterialDestructor(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MatFXMaterialDataClean @ 0x35ace4 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: rpMatFXMaterialData * | rpMatFXMaterialData
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* rpmatfx.cpp:482
   DWARF DIE: 80914
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * MatFXMaterialDestructor(void *object,RwInt32 offset,RwInt32 size)

{
  rpMatFXMaterialData *materialData;
  
                    /* Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  materialData = *(rpMatFXMaterialData **)((long)object + (long)MatFXMaterialDataOffset);
  if (materialData != (rpMatFXMaterialData *)0x0) {
    MatFXMaterialDataClean(materialData);
    (**(code **)((long)RwEngineInstance + 0x270))(MatFXInfo.MaterialData,materialData);
    *(undefined8 *)((long)object + (long)MatFXMaterialDataOffset) = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359e40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x359e44` | **INT_ADD** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000013, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x359e44` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x359e44` | **CAST** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4 | `0x359e44` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 5 | `0x359e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x359e48` | **CBRANCH** | `` | `(ram, 0x359e80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x359e50` | **CALL** | `` | `(ram, 0x35ace4, 8), (register, 0x40a0, 8)` | Direct function call |
| 8 | `0x359e50` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x359e50` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x359e50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x359e6c` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x270, 8)` | Integer addition |
| 12 | `0x359e6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x359e6c` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x359e6c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 15 | `0x359e74` | **CALLIND** | `` | `(register, 0x4040, 8), (ram, 0x994750, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x359e74` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x359e74` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x359e74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x359e78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x359e7c` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (register, 0x4040, 8)` | Integer addition |
| 21 | `0x359e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x359e7c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x359e7c` | **INDIRECT** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x359e7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x359e7c` | **CAST** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x359e7c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 27 | `0x359e80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x359e80` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x359e80` | **MULTIEQUAL** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8), (ram, 0x994750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x359e80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x359e90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x359e90` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 33 | `0x359e90` | **COPY** | `(ram, 0x994750, 8)` | `(ram, 0x994750, 8)` | Direct copy/assignment of a value |
| 34 | `0x359e90` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| materialData | (register, 0x40a0, 8) | ? | — | 33 | 54 | 21 |
| object | (register, 0x4000, 8) | ? | — | 65 | 165 | 100 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x359e24 | — |
| block_1 | BlockNode | B1 | 0x359e4c | — |
| block_2 | BlockNode | B2 | 0x359e80 | — |
| stmt_0 | StmtNode | assignment | 0x359e40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x359e44 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000013, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x359e44 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x359e44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x359e44 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x359e48 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x359e48 | 6 |
| expr_13 | ExprNode | None (ram, 0x359e80, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x359e50 | 7 |
| expr_15 | ExprNode | None (ram, 0x35ace4, 8), (register, 0x40a0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x359e50 | 8 |
| expr_17 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x359e50 | 9 |
| expr_19 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x359e50 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x359e6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x270, 8) | — | — |
| stmt_24 | StmtNode | load | 0x359e6c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x359e6c | 13 |
| expr_27 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x359e6c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_30 | StmtNode | call | 0x359e74 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (ram, 0x994750, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x359e74 | 16 |
| expr_33 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x359e74 | 17 |
| expr_35 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x359e74 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x359e78 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x359e7c | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | store | 0x359e7c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x359e7c | 22 |
| expr_45 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x359e7c | 23 |
| expr_47 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x359e7c | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x359e7c | 25 |
| expr_51 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x359e7c | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x359e80 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x359e80 | 28 |
| expr_57 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x359e80 | 29 |
| expr_59 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8), (ram, 0x994750, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x359e80 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | return | 0x359e90 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x359e90 | 32 |
| expr_65 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x359e90 | 33 |
| expr_67 | ExprNode | (ram, 0x994750, 8) (ram, 0x994750, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x359e90 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359e40 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x359e44 | (unique, 0x1000001b, 8) = (unique, 0x10000013, 8) + (register, 0x4040, 8) | (unique, 0x1000001b, 8) | (unique, 0x10000013, 8), (register, 0x4040, 8) | exact |
| 2 | 0x359e44 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x359e44 | (unique, 0x10000013, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x359e44 | (unique, 0xe300, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8) | inferred |
| 5 | 0x359e48 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x359e48 | if ((unique, 0x31600, 1)) goto (ram, 0x359e80, 1) |  | (ram, 0x359e80, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x359e50 | (ram, 0x35ace4, 8)((register, 0x40a0, 8)) |  | (ram, 0x35ace4, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x359e50 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x26, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x26, 4) | inferred |
| 9 | 0x359e50 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x26, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x26, 4) | inferred |
| 10 | 0x359e50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 11 | 0x359e6c | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x270, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x270, 8) | exact |
| 12 | 0x359e6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x359e6c | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x359e6c | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 15 | 0x359e74 | (register, 0x4040, 8)((ram, 0x994750, 8), (register, 0x40a0, 8)) |  | (register, 0x4040, 8), (ram, 0x994750, 8), (register, 0x40a0, 8) | inferred |
| 16 | 0x359e74 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x36, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x36, 4) | inferred |
| 17 | 0x359e74 | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x36, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x36, 4) | inferred |
| 18 | 0x359e74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x36, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x36, 4) | inferred |
| 19 | 0x359e78 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 20 | 0x359e7c | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (register, 0x4040, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (register, 0x4040, 8) | exact |
| 21 | 0x359e7c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 22 | 0x359e7c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x40, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x40, 4) | inferred |
| 23 | 0x359e7c | (ram, 0x994750, 8) = indirect((ram, 0x994750, 8), (const, 0x40, 4)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (const, 0x40, 4) | inferred |
| 24 | 0x359e7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x40, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x40, 4) | inferred |
| 25 | 0x359e7c | (unique, 0x10000033, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x359e7c | (unique, 0xe300, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8) | inferred |
| 27 | 0x359e80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x359e80 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 29 | 0x359e80 | (ram, 0x994750, 8) = phi((ram, 0x994750, 8), (ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8), (ram, 0x994750, 8) | inferred |
| 30 | 0x359e80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 31 | 0x359e90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x359e90 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 33 | 0x359e90 | (ram, 0x994750, 8) = copy((ram, 0x994750, 8)) | (ram, 0x994750, 8) | (ram, 0x994750, 8) | inferred |
| 34 | 0x359e90 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x359e24\n0x359e48"]
    BB1["Block 1\n0x359e4c\n0x359e7c"]
    BB2["Block 2\n0x359e80\n0x359e90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x359e24 | 0x359e48 | 0 | 2 |
| 1 | 0x359e4c | 0x359e7c | 1 | 1 |
| 2 | 0x359e80 | 0x359e90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x359e24\n0x359e4b"]
    BB1["Block 1\n0x359e4c\n0x359e7f"]
    BB2["Block 2\n0x359e80\n0x359e93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x359e24 | 0x359e4b | 10 |
| 1 | 0x359e4c | 0x359e7f | 13 |
| 2 | 0x359e80 | 0x359e93 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x35ace4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXMaterialDestructor["MatFXMaterialDestructor"]
    MatFXMaterialDataClean_callee["MatFXMaterialDataClean"]
    MatFXMaterialDestructor -->|"call"| MatFXMaterialDataClean_callee
    None_callee[""]
    MatFXMaterialDestructor --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MatFXMaterialDataClean` | `—` | `0x35ace4` | `0x359e50` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359e74` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867d58` | — | — | INDIRECTION | No | Yes |
| `0x88c130` | — | — | DATA | No | Yes |
| `0x359bf8` | RpMatFXPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MatFXMaterialDestructor | — | WRITE | Yes | Yes |
