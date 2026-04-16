# Function: `RpUVAnimKeyFrameInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35fb28` |
| **Signature** | `RpUVAnimKeyFrame * RpUVAnimKeyFrameInit(RtAnimAnimation * animation, RpUVAnimKeyFrame * keyFrame, RpUVAnimKeyFrame * prevFrame, RwReal time, RwMatrix * matrix)` |
| **Return Type** | `RpUVAnimKeyFrame *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x35fb28` .. `0x35fbb3` |

## Function Metadata

**Comment:**

stdkey.cpp:83
DWARF DIE: 9e498
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35fb28
 * Signature: RpUVAnimKeyFrame * RpUVAnimKeyFrameInit(RtAnimAnimation * animation, RpUVAnimKeyFrame * keyFrame, RpUVAnimKeyFrame * prevFrame, RwReal time, RwMatrix * matrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpUVAnimLinearKeyFrameDataInitFromMatrix @ 0x328850 | (global)
 * CALLEE: RpUVAnimParamKeyFrameDataInitFromMatrix @ 0x32aae0 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RpUVAnimLinearKeyFrameData * | RpUVAnimLinearKeyFrameData
 * TYPE: int | int
 * TYPE: RtAnimAnimation * | RtAnimAnimation
 * TYPE: RpUVAnimKeyFrame * | RpUVAnimKeyFrame
 */

/* stdkey.cpp:83
   DWARF DIE: 9e498
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpUVAnimKeyFrame *
RpUVAnimKeyFrameInit
          (RtAnimAnimation *animation,RpUVAnimKeyFrame *keyFrame,RpUVAnimKeyFrame *prevFrame,
          RwReal time,RwMatrix *matrix)

{
  RpUVAnimLinearKeyFrameData *pRVar1;
  int iVar2;
  
  keyFrame->prevFrame = prevFrame;
  keyFrame->time = time;
  iVar2 = animation->interpInfo->typeID;
  if (iVar2 == _rpUVAnimLinearInterpolatorInfo.typeID) {
    pRVar1 = RpUVAnimLinearKeyFrameDataInitFromMatrix(&(keyFrame->data).linear,matrix);
    if (pRVar1 != (RpUVAnimLinearKeyFrameData *)0x0) {
      return (RpUVAnimKeyFrame *)0x0;
    }
    iVar2 = animation->interpInfo->typeID;
  }
  if (iVar2 == _rpUVAnimParamInterpolatorInfo.typeID) {
    RpUVAnimParamKeyFrameDataInitFromMatrix(&(keyFrame->data).param,matrix);
  }
  return (RpUVAnimKeyFrame *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35fb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x4010, 8)` | Store value to memory address |
| 1 | `0x35fb40` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x35fb40` | **INDIRECT** | `(ram, 0x9522a8, 4)` | `(ram, 0x9522a8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35fb40` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35fb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 5 | `0x35fb44` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x35fb44` | **INDIRECT** | `(ram, 0x9522a8, 4)` | `(ram, 0x9522a8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x35fb44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x35fb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 9 | `0x35fb4c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x35fb58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 11 | `0x35fb58` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x35fb60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (ram, 0x952250, 4)` | Integer equality comparison (==) |
| 13 | `0x35fb64` | **CBRANCH** | `` | `(ram, 0x35fb80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x35fb68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x35fb70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328850, 8), (unique, 0x1000005c, 8), (register, 0x4018, 8)` | Direct function call |
| 16 | `0x35fb70` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x35fb70` | **INDIRECT** | `(ram, 0x9522a8, 4)` | `(ram, 0x9522a8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x35fb70` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x35fb74` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x35fb74` | **CBRANCH** | `` | `(ram, 0x35fba0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x35fb78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 22 | `0x35fb78` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x35fb7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 24 | `0x35fb7c` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35fb80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x35fb80` | **MULTIEQUAL** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (ram, 0x952250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35fb80` | **MULTIEQUAL** | `(ram, 0x9522a8, 4)` | `(ram, 0x9522a8, 4), (ram, 0x9522a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35fb8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (ram, 0x9522a8, 4)` | Integer equality comparison (==) |
| 29 | `0x35fb90` | **CBRANCH** | `` | `(ram, 0x35fba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x35fb94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x35fb9c` | **CALL** | `` | `(ram, 0x32aae0, 8), (unique, 0x10000064, 8), (register, 0x4018, 8)` | Direct function call |
| 32 | `0x35fb9c` | **INDIRECT** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35fb9c` | **INDIRECT** | `(ram, 0x9522a8, 4)` | `(ram, 0x9522a8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35fb9c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x35fba0` | **MULTIEQUAL** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4), (ram, 0x952250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x35fba0` | **MULTIEQUAL** | `(ram, 0x9522a8, 4)` | `(ram, 0x9522a8, 4), (ram, 0x9522a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x35fba8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x35fba8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x35fbb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x35fbb0` | **COPY** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4)` | Direct copy/assignment of a value |
| 41 | `0x35fbb0` | **COPY** | `(ram, 0x9522a8, 4)` | `(ram, 0x9522a8, 4)` | Direct copy/assignment of a value |
| 42 | `0x35fbb0` | **COPY** | `(ram, 0x952250, 4)` | `(ram, 0x952250, 4)` | Direct copy/assignment of a value |
| 43 | `0x35fbb0` | **COPY** | `(ram, 0x9522a8, 4)` | `(ram, 0x9522a8, 4)` | Direct copy/assignment of a value |
| 44 | `0x35fbb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| time | (register, 0x5000, 4) | ? | — | 27 | 27 | 0 |
| matrix | (register, 0x4018, 8) | ? | — | 60 | 94 | 34 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 60 | 61 | 1 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 35 | 209 | 174 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 66 | 209 | 143 |
| iVar2 | (register, 0x4040, 4) | ? | — | 78 | 209 | 131 |
| animation | (register, 0x4000, 8) | ? | — | 259 | 261 | 2 |
| keyFrame | (register, 0x4008, 8) | ? | — | 257 | 262 | 5 |
| prevFrame | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| time | typedef RwReal float | 1 |
| matrix | RwMatrix * | 1 |
| animation | RtAnimAnimation * | 1 |
| keyFrame | RpUVAnimKeyFrame * | 1 |
| prevFrame | RpUVAnimKeyFrame * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpUVAnimLinearKeyFrameData * | (register, 0x4000, 8) |
| animation | RtAnimAnimation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x35fb80 | INT_EQUAL@0x35fb8c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35fb28 | — |
| block_1 | BlockNode | B1 | 0x35fb68 | — |
| block_2 | BlockNode | B2 | 0x35fba0 | — |
| block_3 | BlockNode | B3 | 0x35fb78 | — |
| block_4 | BlockNode | B4 | 0x35fb80 | — |
| block_5 | BlockNode | B5 | 0x35fb94 | — |
| block_6 | BlockNode | B6 | 0x35fba0 | — |
| stmt_0 | StmtNode | store | 0x35fb40 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35fb40 | 1 |
| expr_3 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35fb40 | 2 |
| expr_5 | ExprNode | (ram, 0x9522a8, 4) (ram, 0x9522a8, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35fb40 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x35fb44 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35fb44 | 5 |
| expr_11 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35fb44 | 6 |
| expr_13 | ExprNode | (ram, 0x9522a8, 4) (ram, 0x9522a8, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35fb44 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35fb4c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35fb4c | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x35fb58 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35fb58 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35fb60 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (ram, 0x952250, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x35fb64 | 13 |
| expr_27 | ExprNode | None (ram, 0x35fb80, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x35fb68 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | call | 0x35fb70 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x328850, 8), (unique, 0x1000005c, 8), (register,... | — | — |
| stmt_32 | StmtNode | assignment | 0x35fb70 | 16 |
| expr_33 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x35fb70 | 17 |
| expr_35 | ExprNode | (ram, 0x9522a8, 4) (ram, 0x9522a8, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x35fb70 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x35fb74 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x35fb74 | 20 |
| expr_41 | ExprNode | None (ram, 0x35fba0, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x35fb78 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35fb78 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35fb7c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35fb7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35fb80 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x35fb80 | 26 |
| expr_53 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (ram, 0x952250, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35fb80 | 27 |
| expr_55 | ExprNode | (ram, 0x9522a8, 4) (ram, 0x9522a8, 4), (ram, 0x9522a8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35fb8c | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (ram, 0x9522a8, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x35fb90 | 29 |
| expr_59 | ExprNode | None (ram, 0x35fba0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x35fb94 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | call | 0x35fb9c | 31 |
| expr_63 | ExprNode | None (ram, 0x32aae0, 8), (unique, 0x10000064, 8), (register, 0x4018, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35fb9c | 32 |
| expr_65 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35fb9c | 33 |
| expr_67 | ExprNode | (ram, 0x9522a8, 4) (ram, 0x9522a8, 4), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35fb9c | 34 |
| expr_69 | ExprNode | (unique, 0x10000064, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35fba0 | 35 |
| expr_71 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4), (ram, 0x952250, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35fba0 | 36 |
| expr_73 | ExprNode | (ram, 0x9522a8, 4) (ram, 0x9522a8, 4), (ram, 0x9522a8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35fba8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x35fba8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | return | 0x35fbb0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35fbb0 | 40 |
| expr_81 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x35fbb0 | 41 |
| expr_83 | ExprNode | (ram, 0x9522a8, 4) (ram, 0x9522a8, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x35fbb0 | 42 |
| expr_85 | ExprNode | (ram, 0x952250, 4) (ram, 0x952250, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x35fbb0 | 43 |
| expr_87 | ExprNode | (ram, 0x9522a8, 4) (ram, 0x9522a8, 4) | — | — |
| stmt_88 | StmtNode | return | 0x35fbb0 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35fb40 | *((unique, 0x1000001c, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (register, 0x4010, 8) | exact |
| 1 | 0x35fb40 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x19, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x19, 4) | inferred |
| 2 | 0x35fb40 | (ram, 0x9522a8, 4) = indirect((ram, 0x9522a8, 4), (const, 0x19, 4)) | (ram, 0x9522a8, 4) | (ram, 0x9522a8, 4), (const, 0x19, 4) | inferred |
| 3 | 0x35fb40 | (unique, 0x1000001c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35fb44 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 5 | 0x35fb44 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x1b, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x35fb44 | (ram, 0x9522a8, 4) = indirect((ram, 0x9522a8, 4), (const, 0x1b, 4)) | (ram, 0x9522a8, 4) | (ram, 0x9522a8, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x35fb44 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 8 | 0x35fb4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 9 | 0x35fb4c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x35fb58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 11 | 0x35fb58 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x35fb60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (ram, 0x952250, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (ram, 0x952250, 4) | inferred |
| 13 | 0x35fb64 | if ((register, 0x108, 1)) goto (ram, 0x35fb80, 1) |  | (ram, 0x35fb80, 1), (register, 0x108, 1) | inferred |
| 14 | 0x35fb68 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 15 | 0x35fb70 | (register, 0x4000, 8) = (ram, 0x328850, 8)((unique, 0x1000005c, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x328850, 8), (unique, 0x1000005c, 8), (register, 0x4018, 8) | inferred |
| 16 | 0x35fb70 | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x3c, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x35fb70 | (ram, 0x9522a8, 4) = indirect((ram, 0x9522a8, 4), (const, 0x3c, 4)) | (ram, 0x9522a8, 4) | (ram, 0x9522a8, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x35fb70 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000005c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 19 | 0x35fb74 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x35fb74 | if ((unique, 0x31400, 1)) goto (ram, 0x35fba0, 1) |  | (ram, 0x35fba0, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x35fb78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 22 | 0x35fb78 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x35fb7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 24 | 0x35fb7c | (unique, 0x10000054, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x35fb80 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x35fb80 | (ram, 0x952250, 4) = phi((ram, 0x952250, 4), (ram, 0x952250, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (ram, 0x952250, 4) | inferred |
| 27 | 0x35fb80 | (ram, 0x9522a8, 4) = phi((ram, 0x9522a8, 4), (ram, 0x9522a8, 4)) | (ram, 0x9522a8, 4) | (ram, 0x9522a8, 4), (ram, 0x9522a8, 4) | inferred |
| 28 | 0x35fb8c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (ram, 0x9522a8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (ram, 0x9522a8, 4) | inferred |
| 29 | 0x35fb90 | if ((register, 0x108, 1)) goto (ram, 0x35fba0, 1) |  | (ram, 0x35fba0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x35fb94 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 31 | 0x35fb9c | (ram, 0x32aae0, 8)((unique, 0x10000064, 8), (register, 0x4018, 8)) |  | (ram, 0x32aae0, 8), (unique, 0x10000064, 8), (register, 0x4018, 8) | inferred |
| 32 | 0x35fb9c | (ram, 0x952250, 4) = indirect((ram, 0x952250, 4), (const, 0x5e, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x35fb9c | (ram, 0x9522a8, 4) = indirect((ram, 0x9522a8, 4), (const, 0x5e, 4)) | (ram, 0x9522a8, 4) | (ram, 0x9522a8, 4), (const, 0x5e, 4) | inferred |
| 34 | 0x35fb9c | (unique, 0x10000064, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000064, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 35 | 0x35fba0 | (ram, 0x952250, 4) = phi((ram, 0x952250, 4), (ram, 0x952250, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4), (ram, 0x952250, 4) | inferred |
| 36 | 0x35fba0 | (ram, 0x9522a8, 4) = phi((ram, 0x9522a8, 4), (ram, 0x9522a8, 4)) | (ram, 0x9522a8, 4) | (ram, 0x9522a8, 4), (ram, 0x9522a8, 4) | inferred |
| 37 | 0x35fba8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x35fba8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x35fbb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x35fbb0 | (ram, 0x952250, 4) = copy((ram, 0x952250, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4) | inferred |
| 41 | 0x35fbb0 | (ram, 0x9522a8, 4) = copy((ram, 0x9522a8, 4)) | (ram, 0x9522a8, 4) | (ram, 0x9522a8, 4) | inferred |
| 42 | 0x35fbb0 | (ram, 0x952250, 4) = copy((ram, 0x952250, 4)) | (ram, 0x952250, 4) | (ram, 0x952250, 4) | inferred |
| 43 | 0x35fbb0 | (ram, 0x9522a8, 4) = copy((ram, 0x9522a8, 4)) | (ram, 0x9522a8, 4) | (ram, 0x9522a8, 4) | inferred |
| 44 | 0x35fbb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x35fb28\n0x35fb64"]
    BB1["Block 1\n0x35fb68\n0x35fb74"]
    BB2["Block 2\n0x35fba0\n0x35fbb0"]
    BB3["Block 3\n0x35fb78\n0x35fb7c"]
    BB4["Block 4\n0x35fb80\n0x35fb90"]
    BB5["Block 5\n0x35fb94\n0x35fb9c"]
    BB6["Block 6\n0x35fba0\n0x35fbb0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35fb28 | 0x35fb64 | 0 | 2 |
| 1 | 0x35fb68 | 0x35fb74 | 1 | 2 |
| 2 | 0x35fba0 | 0x35fbb0 | 1 | 0 |
| 3 | 0x35fb78 | 0x35fb7c | 1 | 1 |
| 4 | 0x35fb80 | 0x35fb90 | 2 | 2 |
| 5 | 0x35fb94 | 0x35fb9c | 1 | 1 |
| 6 | 0x35fba0 | 0x35fbb0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35fb28\n0x35fb67"]
    BB1["Block 1\n0x35fb68\n0x35fb77"]
    BB2["Block 2\n0x35fb78\n0x35fb7f"]
    BB3["Block 3\n0x35fb80\n0x35fb93"]
    BB4["Block 4\n0x35fb94\n0x35fb9f"]
    BB5["Block 5\n0x35fba0\n0x35fbb3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35fb28 | 0x35fb67 | 16 |
| 1 | 0x35fb68 | 0x35fb77 | 4 |
| 2 | 0x35fb78 | 0x35fb7f | 2 |
| 3 | 0x35fb80 | 0x35fb93 | 5 |
| 4 | 0x35fb94 | 0x35fb9f | 3 |
| 5 | 0x35fba0 | 0x35fbb3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | time | typedef RwReal float |
| parameter | matrix | RwMatrix * |
| parameter | animation | RtAnimAnimation * |
| parameter | keyFrame | RpUVAnimKeyFrame * |
| parameter | prevFrame | RpUVAnimKeyFrame * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000001c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328850, 8) |
| call_arg | callee: (ram, 0x32aae0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpUVAnimKeyFrameInit["RpUVAnimKeyFrameInit"]
    RpUVAnimKeyFrameInit_caller["RpUVAnimKeyFrameInit"]
    RpUVAnimKeyFrameInit_caller --> RpUVAnimKeyFrameInit
    RpUVAnimLinearKeyFrameDataInitFromMatrix_callee["RpUVAnimLinearKeyFrameDataInitFromMatrix"]
    RpUVAnimKeyFrameInit -->|"call"| RpUVAnimLinearKeyFrameDataInitFromMatrix_callee
    RpUVAnimParamKeyFrameDataInitFromMatrix_callee["RpUVAnimParamKeyFrameDataInitFromMatrix"]
    RpUVAnimKeyFrameInit -->|"call"| RpUVAnimParamKeyFrameDataInitFromMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpUVAnimKeyFrameInit` | `—` | `0x31c460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpUVAnimLinearKeyFrameDataInitFromMatrix` | `—` | `0x328850` | `0x35fb70` | No | Yes | RpUVAnimLinearKeyFrameDataInitFromMatrix |
| `RpUVAnimParamKeyFrameDataInitFromMatrix` | `—` | `0x32aae0` | `0x35fb9c` | No | Yes | RpUVAnimParamKeyFrameDataInitFromMatrix |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f2e0` | — | — | DATA | No | Yes |
| `0x31c46c` | RpUVAnimKeyFrameInit | — | COMPUTED_CALL | Yes | Yes |
| `0x8681f0` | — | — | INDIRECTION | No | Yes |
| `0x88d240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpUVAnimKeyFrameInit | — | WRITE | Yes | Yes |
