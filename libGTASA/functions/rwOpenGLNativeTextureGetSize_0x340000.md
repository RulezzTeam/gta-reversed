# Function: `_rwOpenGLNativeTextureGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x340000` |
| **Signature** | `RwBool _rwOpenGLNativeTextureGetSize(void * inSize, void * inTexture, RwInt32 unusedNumber)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x340000` .. `0x340093` |

## Function Metadata

**Comment:**

bantexgl.cpp:152
DWARF DIE: 196b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x340000
 * Signature: RwBool _rwOpenGLNativeTextureGetSize(void * inSize, void * inTexture, RwInt32 unusedNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterGetNumLevels @ 0x321d20 | (global)
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwRaster * | RwRaster
 */

/* bantexgl.cpp:152
   DWARF DIE: 196b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLNativeTextureGetSize(void *inSize,void *inTexture,RwInt32 unusedNumber)

{
  RwInt32 RVar1;
  int iVar2;
  RwRaster *raster;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
                    /* Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  raster = *(RwRaster **)inTexture;
  if (raster == (RwRaster *)0x0) {
    iVar2 = 0x6c;
  }
  else {
                    /* Begin: inline RwInt32 OpenGLRasterStreamGetSize(RwRaster * raster)
                       Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: RwInt32 stride@[???]
                       Unresolved local var: RwInt32 mipLevel@[???]
                       Unresolved local var: RwInt32 height@[???] */
    iVar3 = raster->stride;
    iVar4 = raster->height;
    RVar1 = RwRasterGetNumLevels(raster);
    if (RVar1 < 1) {
      iVar2 = 0x78;
    }
    else {
      iVar5 = 0;
      iVar6 = 0xc;
      do {
        iVar2 = iVar6 + iVar3 * iVar4;
        iVar3 = iVar3 >> 1;
        iVar4 = iVar4 >> 1;
        iVar6 = iVar2 + 4;
        iVar5 = iVar5 + 1;
        RVar1 = RwRasterGetNumLevels(raster);
      } while (iVar5 < RVar1);
      iVar2 = iVar2 + 0x70;
    }
  }
  *(int *)inSize = iVar2;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x340014` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 1 | `0x340014` | **CAST** | `(unique, 0x1000002a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x34001c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x34001c` | **CBRANCH** | `` | `(ram, 0x34006c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x340020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x340020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x340024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x340024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x34002c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321d20, 8), (register, 0x40a0, 8)` | Direct function call |
| 9 | `0x340034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 10 | `0x340034` | **CBRANCH** | `` | `(ram, 0x340074, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x340038` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x34003c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 13 | `0x340040` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40a8, 4), (register, 0x40b0, 4)` | Integer multiplication |
| 14 | `0x340040` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x40c0, 4), (unique, 0x51200, 4)` | Integer addition |
| 15 | `0x340040` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x340040` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x340040` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x340040` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x340048` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 20 | `0x34004c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x340050` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x340054` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x340058` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321d20, 8), (register, 0x40a0, 8)` | Direct function call |
| 24 | `0x340060` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 25 | `0x340060` | **CBRANCH** | `` | `(ram, 0x340040, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x340064` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x70, 4)` | Integer addition |
| 27 | `0x340068` | **BRANCH** | `` | `(ram, 0x340078, 1)` | Unconditional jump to target address |
| 28 | `0x34006c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6c, 4)` | Direct copy/assignment of a value |
| 29 | `0x340070` | **BRANCH** | `` | `(ram, 0x340078, 1)` | Unconditional jump to target address |
| 30 | `0x340074` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| 31 | `0x340078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4040, 4)` | Store value to memory address |
| 32 | `0x340078` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x340078` | **CAST** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x340090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 35 | `0x340090` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inSize | (register, 0x4000, 8) | ? | — | 324 | 324 | 0 |
| inTexture | (register, 0x4008, 8) | ? | — | 323 | 323 | 0 |
| unusedNumber | (register, 0x4010, 4) | ? | — | — | — | — |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 75 | 279 | 204 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 65 | 279 | 214 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 278 | 279 | 1 |
| iVar4 | (unique, 0x26500, 4) | ? | — | 70 | 270 | 200 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 40 | 270 | 230 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 62 | 270 | 208 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 82 | 276 | 194 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 82 | 276 | 194 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 275 | 276 | 1 |
| raster | (register, 0x40a0, 8) | ? | — | 32 | 322 | 290 |
| iVar3 | (unique, 0x26500, 4) | ? | — | 68 | 267 | 199 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 37 | 267 | 230 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 62 | 267 | 205 |
| RVar1 | (register, 0x4000, 4) | ? | — | 44 | 55 | 11 |
| RVar1 | (register, 0x4000, 4) | ? | — | 87 | 97 | 10 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 102 | 286 | 184 |
| iVar2 | (unique, 0x51400, 4) | ? | — | 65 | 102 | 37 |
| iVar2 | (register, 0x4040, 4) | ? | — | 108 | 286 | 178 |
| iVar2 | (register, 0x4040, 4) | ? | — | 286 | 288 | 2 |
| iVar2 | (register, 0x4040, 4) | ? | — | 286 | 287 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inSize | void * | 1 |
| inTexture | void * | 1 |
| unusedNumber | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x40c0, 4) | 0x340040 | INT_ADD@0x340040 |
| iVar4 | (register, 0x40b0, 4) | 0x340040 | INT_MULT@0x340040, INT_SRIGHT@0x34004c |
| iVar5 | (register, 0x40b8, 4) | 0x340040 | INT_ADD@0x340054 |
| iVar3 | (register, 0x40a8, 4) | 0x340040 | INT_MULT@0x340040, INT_SRIGHT@0x340048 |
| iVar2 | (register, 0x4040, 4) | 0x340078 | STORE@0x340078 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 50

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x340000 | — |
| block_1 | BlockNode | B1 | 0x34006c | — |
| block_2 | BlockNode | B2 | 0x340020 | — |
| block_3 | BlockNode | B3 | 0x340074 | — |
| block_4 | BlockNode | B4 | 0x340038 | — |
| block_5 | BlockNode | B5 | 0x340040 | — |
| block_6 | BlockNode | B6 | 0x340064 | — |
| block_7 | BlockNode | B7 | 0x340078 | — |
| stmt_0 | StmtNode | load | 0x340014 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x340014 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34001c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x34001c | 3 |
| expr_7 | ExprNode | None (ram, 0x34006c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x340020 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x340020 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x24, 8) | — | — |
| stmt_12 | StmtNode | load | 0x340024 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x340024 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | call | 0x34002c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x321d20, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x340034 | 9 |
| expr_19 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x340034 | 10 |
| expr_21 | ExprNode | None (ram, 0x340074, 1), (unique, 0x2400, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x340038 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34003c | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 4) (const, 0xc, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x340040 | 13 |
| expr_27 | ExprNode | (unique, 0x51200, 4) (register, 0x40a8, 4), (register, 0x40b0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x340040 | 14 |
| expr_29 | ExprNode | (unique, 0x51400, 4) (register, 0x40c0, 4), (unique, 0x51200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x340040 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x26500, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x340040 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x26500, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x340040 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x340040 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x340048 | 19 |
| expr_39 | ExprNode | (unique, 0x26500, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34004c | 20 |
| expr_41 | ExprNode | (unique, 0x26500, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x340050 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x340054 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | call | 0x340058 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x321d20, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x340060 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x340060 | 25 |
| expr_51 | ExprNode | None (ram, 0x340040, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x340064 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x70, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x340068 | 27 |
| expr_55 | ExprNode | None (ram, 0x340078, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x34006c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x6c, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x340070 | 29 |
| expr_59 | ExprNode | None (ram, 0x340078, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x340074 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x78, 4) | — | — |
| stmt_62 | StmtNode | store | 0x340078 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x340078 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (register, 0x4040, 4), (register,... | — | — |
| stmt_66 | StmtNode | assignment | 0x340078 | 33 |
| expr_67 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x340090 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x340090 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x340014 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 1 | 0x340014 | (unique, 0x1000002a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002a, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x34001c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x34001c | if ((unique, 0x31600, 1)) goto (ram, 0x34006c, 1) |  | (ram, 0x34006c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x340020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x340020 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x24, 8) | inferred |
| 6 | 0x340024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x340024 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x34002c | (register, 0x4000, 4) = (ram, 0x321d20, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x321d20, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x340034 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 10 | 0x340034 | if ((unique, 0x2400, 1)) goto (ram, 0x340074, 1) |  | (ram, 0x340074, 1), (unique, 0x2400, 1) | inferred |
| 11 | 0x340038 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x34003c | (register, 0x40c0, 4) = copy((const, 0xc, 4)) | (register, 0x40c0, 4) | (const, 0xc, 4) | inferred |
| 13 | 0x340040 | (unique, 0x51200, 4) = int_mult((register, 0x40a8, 4), (register, 0x40b0, 4)) | (unique, 0x51200, 4) | (register, 0x40a8, 4), (register, 0x40b0, 4) | inferred |
| 14 | 0x340040 | (unique, 0x51400, 4) = (register, 0x40c0, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x40c0, 4), (unique, 0x51200, 4) | exact |
| 15 | 0x340040 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x26500, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x26500, 4) | inferred |
| 16 | 0x340040 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x26500, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x26500, 4) | inferred |
| 17 | 0x340040 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x340040 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x340048 | (unique, 0x26500, 4) = int_sright((register, 0x40a8, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 20 | 0x34004c | (unique, 0x26500, 4) = int_sright((register, 0x40b0, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 21 | 0x340050 | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x4, 4) | exact |
| 22 | 0x340054 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 23 | 0x340058 | (register, 0x4000, 4) = (ram, 0x321d20, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x321d20, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x340060 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x340060 | if ((unique, 0x2400, 1)) goto (ram, 0x340040, 1) |  | (ram, 0x340040, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x340064 | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x70, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x70, 4) | exact |
| 27 | 0x340068 | branch((ram, 0x340078, 1)) |  | (ram, 0x340078, 1) | inferred |
| 28 | 0x34006c | (register, 0x4040, 4) = copy((const, 0x6c, 4)) | (register, 0x4040, 4) | (const, 0x6c, 4) | inferred |
| 29 | 0x340070 | branch((ram, 0x340078, 1)) |  | (ram, 0x340078, 1) | inferred |
| 30 | 0x340074 | (register, 0x4040, 4) = copy((const, 0x78, 4)) | (register, 0x4040, 4) | (const, 0x78, 4) | inferred |
| 31 | 0x340078 | *((unique, 0x10000032, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (register, 0x4040, 4) | exact |
| 32 | 0x340078 | (register, 0x4040, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 33 | 0x340078 | (unique, 0x10000032, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x340090 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x340090 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x340000\n0x34001c"]
    BB1["Block 1\n0x34006c\n0x340070"]
    BB2["Block 2\n0x340020\n0x340034"]
    BB3["Block 3\n0x340074\n0x340074"]
    BB4["Block 4\n0x340038\n0x34003c"]
    BB5["Block 5\n0x340040\n0x340060"]
    BB6["Block 6\n0x340064\n0x340068"]
    BB7["Block 7\n0x340078\n0x340090"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x340000 | 0x34001c | 0 | 2 |
| 1 | 0x34006c | 0x340070 | 1 | 1 |
| 2 | 0x340020 | 0x340034 | 1 | 2 |
| 3 | 0x340074 | 0x340074 | 1 | 1 |
| 4 | 0x340038 | 0x34003c | 1 | 1 |
| 5 | 0x340040 | 0x340060 | 2 | 2 |
| 6 | 0x340064 | 0x340068 | 1 | 1 |
| 7 | 0x340078 | 0x340090 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x340000\n0x34001f"]
    BB1["Block 1\n0x340020\n0x340037"]
    BB2["Block 2\n0x340038\n0x34003f"]
    BB3["Block 3\n0x340040\n0x340063"]
    BB4["Block 4\n0x340064\n0x34006b"]
    BB5["Block 5\n0x34006c\n0x340073"]
    BB6["Block 6\n0x340074\n0x340077"]
    BB7["Block 7\n0x340078\n0x340093"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x340000 | 0x34001f | 8 |
| 1 | 0x340020 | 0x340037 | 6 |
| 2 | 0x340038 | 0x34003f | 2 |
| 3 | 0x340040 | 0x340063 | 9 |
| 4 | 0x340064 | 0x34006b | 2 |
| 5 | 0x34006c | 0x340073 | 2 |
| 6 | 0x340074 | 0x340077 | 1 |
| 7 | 0x340078 | 0x340093 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inSize | void * |
| parameter | inTexture | void * |
| parameter | unusedNumber | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321d20, 8) |
| call_arg | callee: (ram, 0x321d20, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLNativeTextureGetSize["_rwOpenGLNativeTextureGetSize"]
    RwRasterGetNumLevels_callee["RwRasterGetNumLevels"]
    _rwOpenGLNativeTextureGetSize -->|"call"| RwRasterGetNumLevels_callee
    RwRasterGetNumLevels_callee["RwRasterGetNumLevels"]
    _rwOpenGLNativeTextureGetSize -->|"call"| RwRasterGetNumLevels_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterGetNumLevels` | `—` | `0x321d20` | `0x34002c` | No | Yes | RwRasterGetNumLevels |
| `RwRasterGetNumLevels` | `—` | `0x321d20` | `0x340058` | No | Yes | RwRasterGetNumLevels |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922098` | — | — | DATA | No | Yes |
| `0x866f68` | — | — | INDIRECTION | No | Yes |
| `0x888760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rwOpenGLNativeTextureGetSize | — | WRITE | Yes | Yes |
