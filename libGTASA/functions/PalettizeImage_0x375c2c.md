# Function: `PalettizeImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x375c2c` |
| **Signature** | `RwBool PalettizeImage(RwImage * * image, RwInt32 depth)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x375c2c` .. `0x375cef` |

## Function Metadata

**Comment:**

batextur.cpp:299
DWARF DIE: f3bbb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x375c2c
 * Signature: RwBool PalettizeImage(RwImage * * image, RwInt32 depth)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPalQuantInit @ 0x31b900 | (global)
 * CALLEE: _rwPalQuantAddImage @ 0x3225c0 | (global)
 * CALLEE: _rwPalQuantResolvePalette @ 0x31c130 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: _rwPalQuantMatchImage @ 0x321770 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: _rwPalQuantTerm @ 0x31dc30 | (global)
 * TYPE: RwImage * * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long | long
 */

/* batextur.cpp:299
   DWARF DIE: f3bbb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool PalettizeImage(RwImage **image,RwInt32 depth)

{
  RwBool RVar1;
  RwBool extraout_w0;
  RwBool RVar2;
  RwImage *image_00;
  long lVar3;
  rwPalQuant rStack_450;
  RwRGBA aRStack_430 [256];
  
                    /* Unresolved local var: RwRGBA[256] palette@[DW_OP_breg31(sp): +32]
                       Unresolved local var: rwPalQuant palQuant@[???]
                       Unresolved local var: RwImage * palImage@[???] */
  RVar1 = _rwPalQuantInit(&rStack_450);
  RVar2 = 0;
  if (RVar1 != 0) {
    _rwPalQuantAddImage(&rStack_450,*image,1.0);
    lVar3 = 1L << ((ulong)(uint)depth & 0x3f);
    _rwPalQuantResolvePalette(aRStack_430,(RwInt32)lVar3,&rStack_450);
    image_00 = RwImageCreate((*image)->width,(*image)->height,depth);
    RVar2 = 0;
    if (image_00 != (RwImage *)0x0) {
      RwImageAllocatePixels(image_00);
      _rwPalQuantMatchImage
                (image_00->cpPixels,image_00->stride,image_00->depth,0,&rStack_450,*image);
      memcpy(image_00->palette,aRStack_430,lVar3 << 2);
      RwImageDestroy(*image);
      *image = image_00;
      _rwPalQuantTerm(&rStack_450);
      RVar2 = extraout_w0;
    }
  }
  return RVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x375c3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x375c3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x375c3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x375c3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x375c3c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x375c48` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000db, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x375c48` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 7 | `0x375c4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b900, 8), (register, 0x8, 8)` | Direct function call |
| 8 | `0x375c50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x375c50` | **CBRANCH** | `` | `(ram, 0x375cdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x375c50` | **COPY** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x375c54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 12 | `0x375c60` | **CALL** | `` | `(ram, 0x3225c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (const...` | Direct function call |
| 13 | `0x375c6c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 14 | `0x375c6c` | **INT_LEFT** | `(register, 0x40a0, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 15 | `0x375c70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x375c7c` | **CALL** | `` | `(ram, 0x31c130, 8), (unique, 0x23700, 8), (unique, 0x10000059, 4), (r...` | Direct function call |
| 17 | `0x375c7c` | **SUBPIECE** | `(unique, 0x10000059, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x375c80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 19 | `0x375c88` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x375c88` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 21 | `0x375c88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x375c88` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x375c8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (regi...` | Direct function call |
| 24 | `0x375c94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x375c94` | **CBRANCH** | `` | `(ram, 0x375cdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x375c94` | **COPY** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x375c9c` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x375ca0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x375ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x375ca4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 31 | `0x375ca4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 32 | `0x375ca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x375ca4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x375ca8` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 35 | `0x375cb4` | **CALL** | `` | `(ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 36 | `0x375cb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x375cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x375cbc` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Left bit shift |
| 39 | `0x375cc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x375cc4` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 41 | `0x375cc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 42 | `0x375ccc` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x375cd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8)` | Store value to memory address |
| 44 | `0x375cd8` | **CALL** | `` | `(ram, 0x31dc30, 8), (register, 0x8, 8)` | Direct function call |
| 45 | `0x375cd8` | **INDIRECT** | `(register, 0x4000, 4)` | `(const, 0x0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x375cd8` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 47 | `0x375cdc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000006b, 4), (unique, 0x10000063, 4), (unique, 0x100000d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x375cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x375cec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| image | (register, 0x4000, 8) | ? | — | 34 | 112 | 78 |
| depth | (register, 0x4008, 4) | ? | — | 70 | 482 | 412 |
| extraout_w0 | (register, 0x4000, 4) | ? | — | 466 | 481 | 15 |
| RVar1 | (register, 0x4000, 4) | ? | — | 30 | 31 | 1 |
| image_00 | (register, 0x4000, 8) | ? | — | 70 | 479 | 409 |
| RVar2 | (unique, 0x10000063, 4) | ? | — | 463 | 465 | 2 |
| RVar2 | (unique, 0x1000006b, 4) | ? | — | 465 | 467 | 2 |
| RVar2 | (unique, 0x100000d7, 4) | ? | — | 465 | 481 | 16 |
| RVar2 | (register, 0x4000, 4) | ? | — | 229 | 465 | 236 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 46 | 383 | 337 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * * | 1 |
| depth | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| extraout_w0 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | 0x375cdc | COPY@0x375cec |

### SSA Def-Use Graph

Nodes: 10 | Edges: 30

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x375c2c | — |
| block_1 | BlockNode | B1 | 0x375c54 | — |
| block_2 | BlockNode | B2 | 0x375c98 | — |
| block_3 | BlockNode | B3 | 0x375cdc | — |
| stmt_0 | StmtNode | assignment | 0x375c3c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x375c3c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x375c3c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x375c3c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x375c3c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x375c48 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000db, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x375c48 | 6 |
| expr_13 | ExprNode | (unique, 0x100000db, 4) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | call | 0x375c4c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31b900, 8), (register, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x375c50 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x375c50 | 9 |
| expr_19 | ExprNode | None (ram, 0x375cdc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x375c50 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006b, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x375c54 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x375c60 | 12 |
| expr_25 | ExprNode | None (ram, 0x3225c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x375c6c | 13 |
| expr_27 | ExprNode | (unique, 0x4f500, 8) (register, 0x40a8, 8), (const, 0x3f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x375c6c | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x375c70 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x375c7c | 16 |
| expr_33 | ExprNode | None (ram, 0x31c130, 8), (unique, 0x23700, 8), (unique, 0x10000059, 4), (regi... | — | — |
| stmt_34 | StmtNode | assignment | 0x375c7c | 17 |
| expr_35 | ExprNode | (unique, 0x10000059, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x375c80 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x375c88 | 19 |
| expr_39 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x375c88 | 20 |
| expr_41 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x375c88 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x375c88 | 22 |
| expr_45 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x375c8c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48... | — | — |
| stmt_48 | StmtNode | assignment | 0x375c94 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x375c94 | 25 |
| expr_51 | ExprNode | None (ram, 0x375cdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x375c94 | 26 |
| expr_53 | ExprNode | (unique, 0x10000063, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | call | 0x375c9c | 27 |
| expr_55 | ExprNode | None (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x375ca0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x375ca0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | load | 0x375ca4 | 30 |
| expr_61 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_62 | StmtNode | load | 0x375ca4 | 31 |
| expr_63 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x375ca4 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x375ca4 | 33 |
| expr_67 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | load | 0x375ca8 | 34 |
| expr_69 | ExprNode | (register, 0x4028, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | call | 0x375cb4 | 35 |
| expr_71 | ExprNode | None (ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (unique... | — | — |
| stmt_72 | StmtNode | load | 0x375cb8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x375cb8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x375cbc | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x375cc0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x375cc4 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_82 | StmtNode | load | 0x375cc8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | call | 0x375ccc | 42 |
| expr_85 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | store | 0x375cd4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | call | 0x375cd8 | 44 |
| expr_89 | ExprNode | None (ram, 0x31dc30, 8), (register, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x375cd8 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4), (const, 0x72, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x375cd8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d7, 4) (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x375cdc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (unique, 0x1000006b, 4), (unique, 0x10000063, 4), (uniq... | — | — |
| stmt_96 | StmtNode | return | 0x375cec | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x375cec | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x375c3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | inferred |
| 1 | 0x375c3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | inferred |
| 2 | 0x375c3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | inferred |
| 3 | 0x375c3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | inferred |
| 4 | 0x375c3c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb0, 8) | inferred |
| 5 | 0x375c48 | (register, 0x40a8, 8) = int_zext((unique, 0x100000db, 4)) | (register, 0x40a8, 8) | (unique, 0x100000db, 4) | inferred |
| 6 | 0x375c48 | (unique, 0x100000db, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000db, 4) | (register, 0x4008, 4) | inferred |
| 7 | 0x375c4c | (register, 0x4000, 4) = (ram, 0x31b900, 8)((register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x31b900, 8), (register, 0x8, 8) | inferred |
| 8 | 0x375c50 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x375c50 | if ((unique, 0x31500, 1)) goto (ram, 0x375cdc, 1) |  | (ram, 0x375cdc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x375c50 | (unique, 0x1000006b, 4) = copy((const, 0x0, 4)) | (unique, 0x1000006b, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x375c54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 12 | 0x375c60 | (ram, 0x3225c0, 8)((register, 0x8, 8), (register, 0x4008, 8), (const, 0x3f800000, 4)) |  | (ram, 0x3225c0, 8), (register, 0x8, 8), (register, 0x4008, 8), (con... | inferred |
| 13 | 0x375c6c | (unique, 0x4f500, 8) = int_and((register, 0x40a8, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40a8, 8), (const, 0x3f, 8) | inferred |
| 14 | 0x375c6c | (register, 0x40a0, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 15 | 0x375c70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 16 | 0x375c7c | (ram, 0x31c130, 8)((unique, 0x23700, 8), (unique, 0x10000059, 4), (register, 0x8, 8)) |  | (ram, 0x31c130, 8), (unique, 0x23700, 8), (unique, 0x10000059, 4), ... | inferred |
| 17 | 0x375c7c | (unique, 0x10000059, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000059, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 18 | 0x375c80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 19 | 0x375c88 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x375c88 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 21 | 0x375c88 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 22 | 0x375c88 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x375c8c | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (re... | inferred |
| 24 | 0x375c94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x375c94 | if ((unique, 0x31600, 1)) goto (ram, 0x375cdc, 1) |  | (ram, 0x375cdc, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x375c94 | (unique, 0x10000063, 4) = copy((const, 0x0, 4)) | (unique, 0x10000063, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x375c9c | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x375ca0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x375ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x375ca4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 31 | 0x375ca4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 32 | 0x375ca4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 33 | 0x375ca4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x375ca8 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 35 | 0x375cb4 | (ram, 0x321770, 8)((register, 0x4000, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (const, 0x0, 4), (register, 0x8, 8), (register, 0x4028, 8)) |  | (ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (u... | inferred |
| 36 | 0x375cb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x375cb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 38 | 0x375cbc | (register, 0x4010, 8) = int_left((register, 0x40a0, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | inferred |
| 39 | 0x375cc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbd0, 8) | inferred |
| 40 | 0x375cc4 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 41 | 0x375cc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 42 | 0x375ccc | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x375cd4 | *((register, 0x4000, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 44 | 0x375cd8 | (ram, 0x31dc30, 8)((register, 0x8, 8)) |  | (ram, 0x31dc30, 8), (register, 0x8, 8) | inferred |
| 45 | 0x375cd8 | (register, 0x4000, 4) = indirect((const, 0x0, 4), (const, 0x72, 4)) | (register, 0x4000, 4) | (const, 0x0, 4), (const, 0x72, 4) | inferred |
| 46 | 0x375cd8 | (unique, 0x100000d7, 4) = copy((register, 0x4000, 4)) | (unique, 0x100000d7, 4) | (register, 0x4000, 4) | inferred |
| 47 | 0x375cdc | (register, 0x4000, 4) = phi((unique, 0x1000006b, 4), (unique, 0x10000063, 4), (unique, 0x100000d7, 4)) | (register, 0x4000, 4) | (unique, 0x1000006b, 4), (unique, 0x10000063, 4), (unique, 0x100000... | inferred |
| 48 | 0x375cec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x375cec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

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
    BB0["Block 0\n0x375c2c\n0x375c50"]
    BB1["Block 1\n0x375c54\n0x375c94"]
    BB2["Block 2\n0x375c98\n0x375cd8"]
    BB3["Block 3\n0x375cdc\n0x375cec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x375c2c | 0x375c50 | 0 | 2 |
| 1 | 0x375c54 | 0x375c94 | 1 | 2 |
| 2 | 0x375c98 | 0x375cd8 | 1 | 1 |
| 3 | 0x375cdc | 0x375cec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x375c2c\n0x375c53"]
    BB1["Block 1\n0x375c54\n0x375c97"]
    BB2["Block 2\n0x375c98\n0x375cdb"]
    BB3["Block 3\n0x375cdc\n0x375cef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x375c2c | 0x375c53 | 10 |
| 1 | 0x375c54 | 0x375c97 | 17 |
| 2 | 0x375c98 | 0x375cdb | 17 |
| 3 | 0x375cdc | 0x375cef | 5 |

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
| parameter | image | RwImage * * |
| parameter | depth | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b900, 8) |
| call_arg | callee: (ram, 0x3225c0, 8) |
| call_arg | callee: (ram, 0x31c130, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x321770, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31dc30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PalettizeImage["PalettizeImage"]
    TextureImageReadAndSize_caller["TextureImageReadAndSize"]
    TextureImageReadAndSize_caller --> PalettizeImage
    _rwPalQuantInit_callee["_rwPalQuantInit"]
    PalettizeImage -->|"call"| _rwPalQuantInit_callee
    _rwPalQuantAddImage_callee["_rwPalQuantAddImage"]
    PalettizeImage -->|"call"| _rwPalQuantAddImage_callee
    _rwPalQuantResolvePalette_callee["_rwPalQuantResolvePalette"]
    PalettizeImage -->|"call"| _rwPalQuantResolvePalette_callee
    RwImageCreate_callee["RwImageCreate"]
    PalettizeImage -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    PalettizeImage -->|"call"| RwImageAllocatePixels_callee
    _rwPalQuantMatchImage_callee["_rwPalQuantMatchImage"]
    PalettizeImage -->|"call"| _rwPalQuantMatchImage_callee
    memcpy_callee["memcpy"]
    PalettizeImage -->|"call"| memcpy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    PalettizeImage -->|"call"| RwImageDestroy_callee
    _rwPalQuantTerm_callee["_rwPalQuantTerm"]
    PalettizeImage -->|"call"| _rwPalQuantTerm_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TextureImageReadAndSize` | `—` | `0x375748` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPalQuantInit` | `—` | `0x31b900` | `0x375c4c` | No | Yes | _rwPalQuantInit |
| `_rwPalQuantAddImage` | `—` | `0x3225c0` | `0x375c60` | No | Yes | _rwPalQuantAddImage |
| `_rwPalQuantResolvePalette` | `—` | `0x31c130` | `0x375c7c` | No | Yes | _rwPalQuantResolvePalette |
| `RwImageCreate` | `—` | `0x3193a0` | `0x375c8c` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x375c9c` | No | Yes | RwImageAllocatePixels |
| `_rwPalQuantMatchImage` | `—` | `0x321770` | `0x375cb4` | No | Yes | _rwPalQuantMatchImage |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x375cc4` | No | Yes | memcpy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x375ccc` | No | Yes | RwImageDestroy |
| `_rwPalQuantTerm` | `—` | `0x31dc30` | `0x375cd8` | No | Yes | _rwPalQuantTerm |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868eb8` | — | — | INDIRECTION | No | Yes |
| `0x8904e8` | — | — | DATA | No | Yes |
| `0x375a28` | TextureImageReadAndSize | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | PalettizeImage | — | WRITE | Yes | Yes |
