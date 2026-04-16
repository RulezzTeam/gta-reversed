# Function: `_rwFrameListStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ba4c` |
| **Signature** | `RwUInt32 _rwFrameListStreamGetSize(rwFrameList * frameList)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x36ba4c` .. `0x36bac3` |

## Function Metadata

**Comment:**

babinfrm.cpp:317
DWARF DIE: ccc21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ba4c
 * Signature: RwUInt32 _rwFrameListStreamGetSize(rwFrameList * frameList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: rwFrameList * | rwFrameList
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* babinfrm.cpp:317
   DWARF DIE: ccc21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 _rwFrameListStreamGetSize(rwFrameList *frameList)

{
  RwInt32 RVar1;
  RwUInt32 RVar2;
  long lVar3;
  
                    /* Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwUInt32 size@[???] */
                    /* Begin: inline RwUInt32 FrameListStreamGetSizeActual(rwFrameList * frameList)
                       Unresolved local var: RwUInt32 size@[???] */
  RVar2 = (frameList->numFrames * 0x38 | 4U) + 0xc;
  if (0 < frameList->numFrames) {
    lVar3 = 0;
    do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwFrame * frame@[???] */
      RVar1 = _rwPluginRegistryGetSize(&frameTKList,frameList->frames[lVar3]);
      lVar3 = lVar3 + 1;
      RVar2 = RVar2 + RVar1 + 0xc;
    } while (lVar3 < frameList->numFrames);
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36ba60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x36ba60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x36ba68` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x38, 4)` | Integer multiplication |
| 3 | `0x36ba6c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Bitwise OR |
| 4 | `0x36ba74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x59b00, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x36ba78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 6 | `0x36ba78` | **CBRANCH** | `` | `(ram, 0x36bab0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x36ba84` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x36ba88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 9 | `0x36ba88` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x36ba88` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x36ba88` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x36ba90` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x36ba90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x36ba94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x10000016, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x36ba94` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x95a628, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x36ba98` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x36ba98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x36ba98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x36ba9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | Integer addition |
| 20 | `0x36baa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x36baa4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 22 | `0x36baac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 23 | `0x36baac` | **CBRANCH** | `` | `(ram, 0x36ba88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x36bab0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x36bac0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x36bac0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| frameList | (register, 0x4000, 8) | ? | — | 258 | 260 | 2 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 82 | 222 | 140 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 82 | 261 | 179 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 58 | 222 | 164 |
| RVar1 | (register, 0x4000, 4) | ? | — | 68 | 75 | 7 |
| RVar2 | (unique, 0x22f00, 4) | ? | — | 49 | 232 | 183 |
| RVar2 | (unique, 0x22f00, 4) | ? | — | 89 | 232 | 143 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 75 | 232 | 157 |
| RVar2 | (register, 0x40a0, 4) | ? | — | 186 | 231 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| frameList | rwFrameList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x36ba88 | PTRADD@0x36ba90, INT_ADD@0x36baa0 |
| RVar2 | (register, 0x40a0, 4) | 0x36ba88 | INT_ADD@0x36ba9c |
| RVar2 | (register, 0x40a0, 4) | 0x36bab0 | COPY@0x36bac0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ba4c | — |
| block_1 | BlockNode | B1 | 0x36ba7c | — |
| block_2 | BlockNode | B2 | 0x36ba88 | — |
| block_3 | BlockNode | B3 | 0x36bab0 | — |
| stmt_0 | StmtNode | load | 0x36ba60 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36ba60 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36ba68 | 2 |
| expr_5 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36ba6c | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x36ba74 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (unique, 0x59b00, 4), (const, 0xc, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x36ba78 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x36ba78 | 6 |
| expr_13 | ExprNode | None (ram, 0x36bab0, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x36ba84 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x36ba88 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x36ba88 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36ba88 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36ba88 | 11 |
| expr_23 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x36ba90 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36ba90 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | call | 0x36ba94 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x10000016, 8), (register,... | — | — |
| stmt_30 | StmtNode | assignment | 0x36ba94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x95a628, 8) | — | — |
| stmt_32 | StmtNode | load | 0x36ba98 | 16 |
| expr_33 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36ba98 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36ba98 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36ba9c | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36baa0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36baa4 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36baac | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x36baac | 23 |
| expr_47 | ExprNode | None (ram, 0x36ba88, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x36bab0 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | return | 0x36bac0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36bac0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36ba60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x36ba60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x36ba68 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x38, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x38, 4) | inferred |
| 3 | 0x36ba6c | (unique, 0x59b00, 4) = int_or((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 4 | 0x36ba74 | (unique, 0x22f00, 4) = (unique, 0x59b00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x59b00, 4), (const, 0xc, 4) | exact |
| 5 | 0x36ba78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 6 | 0x36ba78 | if ((unique, 0x2400, 1)) goto (ram, 0x36bab0, 1) |  | (ram, 0x36bab0, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x36ba84 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x36ba88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 9 | 0x36ba88 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x36ba88 | (register, 0x40a0, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x36ba88 | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x36ba90 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x36ba90 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x36ba94 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x10000016, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x10000016, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x36ba94 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x95a628, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x95a628, 8) | inferred |
| 16 | 0x36ba98 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x36ba98 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 18 | 0x36ba98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x36ba9c | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | exact |
| 20 | 0x36baa0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 21 | 0x36baa4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 22 | 0x36baac | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x36baac | if ((unique, 0x2400, 1)) goto (ram, 0x36ba88, 1) |  | (ram, 0x36ba88, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x36bab0 | (register, 0x40a0, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x36bac0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x36bac0 | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x36ba4c\n0x36ba78"]
    BB1["Block 1\n0x36ba7c\n0x36ba84"]
    BB2["Block 2\n0x36ba88\n0x36baac"]
    BB3["Block 3\n0x36bab0\n0x36bac0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36ba4c | 0x36ba78 | 0 | 2 |
| 1 | 0x36ba7c | 0x36ba84 | 1 | 1 |
| 2 | 0x36ba88 | 0x36baac | 2 | 2 |
| 3 | 0x36bab0 | 0x36bac0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x36ba4c\n0x36ba7b"]
    BB1["Block 1\n0x36ba7c\n0x36ba87"]
    BB2["Block 2\n0x36ba88\n0x36baaf"]
    BB3["Block 3\n0x36bab0\n0x36bac3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ba4c | 0x36ba7b | 12 |
| 1 | 0x36ba7c | 0x36ba87 | 3 |
| 2 | 0x36ba88 | 0x36baaf | 10 |
| 3 | 0x36bab0 | 0x36bac3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | frameList | rwFrameList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameListStreamGetSize["_rwFrameListStreamGetSize"]
    _rwFrameListStreamGetSize_caller["_rwFrameListStreamGetSize"]
    _rwFrameListStreamGetSize_caller --> _rwFrameListStreamGetSize
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    _rwFrameListStreamGetSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameListStreamGetSize` | `—` | `0x31de50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36ba94` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ffd8` | — | — | DATA | No | Yes |
| `0x31de5c` | _rwFrameListStreamGetSize | — | COMPUTED_CALL | Yes | Yes |
| `0x868778` | — | — | INDIRECTION | No | Yes |
| `0x88e840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rwFrameListStreamGetSize | — | WRITE | Yes | Yes |
