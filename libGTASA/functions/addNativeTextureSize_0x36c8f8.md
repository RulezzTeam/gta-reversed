# Function: `addNativeTextureSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c8f8` |
| **Signature** | `RwTexture * addNativeTextureSize(RwTexture * texture, void * data)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x36c8f8` .. `0x36c987` |

## Function Metadata

**Comment:**

babintex.cpp:846
DWARF DIE: d049c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c8f8
 * Signature: RwTexture * addNativeTextureSize(RwTexture * texture, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwPluginRegistryGetSize @ 0x31a3c0 | (global)
 * TYPE: int | int
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwTexture * | RwTexture
 * TYPE: void * | void
 */

/* babintex.cpp:846
   DWARF DIE: d049c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * addNativeTextureSize(RwTexture *texture,void *data)

{
  int iVar1;
  RwInt32 RVar2;
  int local_24;
  
                    /* Unresolved local var: nativeTextureWriteInfo * info@[???]
                       Unresolved local var: RwUInt32 length@[???] */
  iVar1 = (**(code **)((long)RwEngineInstance + 0x148))(&local_24,texture,0);
  if (iVar1 == 0) {
    texture = (RwTexture *)0x0;
    *(undefined4 *)((long)data + 8) = 0;
  }
  else {
    *(int *)data = local_24 + *(int *)data + 0xc;
    RVar2 = _rwPluginRegistryGetSize(&textureTKList,texture);
    *(RwInt32 *)data = RVar2 + *(int *)data + 0xc;
  }
  return texture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36c928` | **INT_ADD** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x148, 8)` | Integer addition |
| 2 | `0x36c928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36c928` | **CAST** | `(unique, 0x1000002a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x36c928` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 5 | `0x36c92c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 6 | `0x36c92c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36c92c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36c930` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x36c930` | **CBRANCH** | `` | `(ram, 0x36c96c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36c938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 11 | `0x36c938` | **CAST** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x36c944` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x48f00, 4)` | Integer addition |
| 13 | `0x36c948` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x36c94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 15 | `0x36c94c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36c94c` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x36c954` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a3c0, 8), (unique, 0x1000001a, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x36c954` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36c954` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36c958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 21 | `0x36c958` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 22 | `0x36c95c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer addition |
| 23 | `0x36c960` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Integer addition |
| 24 | `0x36c964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x36c964` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36c964` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x36c968` | **BRANCH** | `` | `(ram, 0x36c974, 1)` | Unconditional jump to target address |
| 28 | `0x36c96c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x36c970` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Integer addition |
| 30 | `0x36c970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x36c970` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36c970` | **CAST** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x36c970` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 34 | `0x36c974` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 35 | `0x36c974` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x36c974` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x36c984` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 38 | `0x36c984` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 195 | 195 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 55 | 195 | 140 |
| RVar2 | (register, 0x4000, 4) | ? | — | 71 | 78 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 41 | 42 | 1 |
| texture | (register, 0x4000, 8) | ? | — | 41 | 182 | 141 |
| texture | (register, 0x4098, 8) | ? | — | 92 | 182 | 90 |
| texture | (register, 0x4098, 8) | ? | — | 114 | 182 | 68 |
| data | (register, 0x4008, 8) | ? | — | 221 | 226 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 3 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| texture | (register, 0x4098, 8) | 0x36c974 | COPY@0x36c974 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c8f8 | — |
| block_1 | BlockNode | B1 | 0x36c96c | — |
| block_2 | BlockNode | B2 | 0x36c934 | — |
| block_3 | BlockNode | B3 | 0x36c974 | — |
| stmt_0 | StmtNode | assignment | 0x36c918 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c928 | 1 |
| expr_3 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x148, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36c928 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c928 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36c928 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8) | — | — |
| stmt_10 | StmtNode | call | 0x36c92c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x36c92c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36c92c | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36c930 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36c930 | 9 |
| expr_19 | ExprNode | None (ram, 0x36c96c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x36c938 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36c938 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36c944 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (stack, 0xffffffffffffffdc, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36c948 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_28 | StmtNode | store | 0x36c94c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36c94c | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c94c | 16 |
| expr_33 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | call | 0x36c954 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31a3c0, 8), (unique, 0x1000001a, 8), (register,... | — | — |
| stmt_36 | StmtNode | assignment | 0x36c954 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36c954 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x36c958 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36c958 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x36c95c | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36c960 | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_48 | StmtNode | store | 0x36c964 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36c964 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36c964 | 26 |
| expr_53 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x36c968 | 27 |
| expr_55 | ExprNode | None (ram, 0x36c974, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x36c96c | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x36c970 | 29 |
| expr_59 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x36c970 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36c970 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36c970 | 32 |
| expr_65 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x36c970 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000042, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36c974 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x36c974 | 35 |
| expr_71 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x36c974 | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | return | 0x36c984 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x36c984 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c918 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x36c928 | (unique, 0x10000032, 8) = (unique, 0x1000002a, 8) + (const, 0x148, 8) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x148, 8) | exact |
| 2 | 0x36c928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36c928 | (unique, 0x1000002a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002a, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x36c928 | (unique, 0xc200, 8) = cast((unique, 0x10000032, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8) | inferred |
| 5 | 0x36c92c | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 6 | 0x36c92c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x29, 4) | inferred |
| 7 | 0x36c92c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 8 | 0x36c930 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x36c930 | if ((unique, 0x31500, 1)) goto (ram, 0x36c96c, 1) |  | (ram, 0x36c96c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x36c938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 11 | 0x36c938 | (unique, 0x1000004a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x36c944 | (unique, 0x23d00, 4) = (stack, 0xffffffffffffffdc, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (stack, 0xffffffffffffffdc, 4), (unique, 0x48f00, 4) | exact |
| 13 | 0x36c948 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 14 | 0x36c94c | *((unique, 0x10000052, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (unique, 0x22f00, 4) | exact |
| 15 | 0x36c94c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x43, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x43, 4) | inferred |
| 16 | 0x36c94c | (unique, 0x10000052, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x36c954 | (register, 0x4000, 4) = (ram, 0x31a3c0, 8)((unique, 0x1000001a, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31a3c0, 8), (unique, 0x1000001a, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x36c954 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 19 | 0x36c954 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 20 | 0x36c958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 21 | 0x36c958 | (unique, 0x1000005a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000005a, 8) | (register, 0x4008, 8) | inferred |
| 22 | 0x36c95c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | exact |
| 23 | 0x36c960 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xc, 4) | exact |
| 24 | 0x36c964 | *((unique, 0x10000062, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x36c964 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 26 | 0x36c964 | (unique, 0x10000062, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x36c968 | branch((ram, 0x36c974, 1)) |  | (ram, 0x36c974, 1) | inferred |
| 28 | 0x36c96c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x36c970 | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (const, 0x8, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | exact |
| 30 | 0x36c970 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x36c970 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x75, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x75, 4) | inferred |
| 32 | 0x36c970 | (unique, 0x1000003a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x36c970 | (unique, 0xc000, 8) = cast((unique, 0x10000042, 8)) | (unique, 0xc000, 8) | (unique, 0x10000042, 8) | inferred |
| 34 | 0x36c974 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 35 | 0x36c974 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 36 | 0x36c974 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 37 | 0x36c984 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x36c984 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36c8f8\n0x36c930"]
    BB1["Block 1\n0x36c96c\n0x36c970"]
    BB2["Block 2\n0x36c934\n0x36c968"]
    BB3["Block 3\n0x36c974\n0x36c984"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c8f8 | 0x36c930 | 0 | 2 |
| 1 | 0x36c96c | 0x36c970 | 1 | 1 |
| 2 | 0x36c934 | 0x36c968 | 1 | 1 |
| 3 | 0x36c974 | 0x36c984 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x36c8f8\n0x36c933"]
    BB1["Block 1\n0x36c934\n0x36c96b"]
    BB2["Block 2\n0x36c96c\n0x36c973"]
    BB3["Block 3\n0x36c974\n0x36c987"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c8f8 | 0x36c933 | 15 |
| 1 | 0x36c934 | 0x36c96b | 14 |
| 2 | 0x36c96c | 0x36c973 | 2 |
| 3 | 0x36c974 | 0x36c987 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| call_arg | callee: (ram, 0x31a3c0, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    addNativeTextureSize["addNativeTextureSize"]
    None_callee[""]
    addNativeTextureSize --->|"indirect"| None_callee
    _rwPluginRegistryGetSize_callee["_rwPluginRegistryGetSize"]
    addNativeTextureSize -->|"call"| _rwPluginRegistryGetSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36c92c` | Yes | No |  |
| `_rwPluginRegistryGetSize` | `—` | `0x31a3c0` | `0x36c954` | No | Yes | _rwPluginRegistryGetSize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8687f0` | — | — | INDIRECTION | No | Yes |
| `0x88ea48` | — | — | DATA | No | Yes |
| `0x36c8a0` | RwTexDictionaryStreamGetSize | — | PARAM | No | Yes |
| `0x36c9a8` | RwTexDictionaryStreamWrite | — | PARAM | No | Yes |
