# Function: `LoadPNG`

> **Qualified Name:** `TextureDatabaseEntry::LoadPNG`

| Property | Value |
| -------- | ----- |
| **Address** | `0x385514` |
| **Signature** | `RwTexture * LoadPNG(TextureDatabaseEntry * this, char * filename)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `TextureDatabaseEntry` |
| **Class** | `TextureDatabaseEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x385514` .. `0x3855cb` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:284
DWARF DIE: 15363f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: RwTexture * LoadPNG(TextureDatabaseEntry * this, char * filename)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x385514
 * Qualified namespace: TextureDatabaseEntry
 * Class / struct (namespace): TextureDatabaseEntry
 * Signature: RwTexture * LoadPNG(TextureDatabaseEntry * this, char * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RtPNGImageRead @ 0x31f1e0 | (global)
 * CALLEE: RwImageFindRasterFormat @ 0x330fb0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: RwTextureSetRaster @ 0x32da80 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwRaster * | RwRaster
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: RwTexture * | RwTexture
 * TYPE: char * | char
 * TYPE: RwImage * | RwImage
 */

/* batexdb_runtime.cpp:284
   DWARF DIE: 15363f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: RwTexture * LoadPNG(TextureDatabaseEntry * this, char * filename) */

RwTexture * __thiscall TextureDatabaseEntry::LoadPNG(TextureDatabaseEntry *this,char *filename)

{
  RwImage *ipImage;
  RwRaster *raster;
  RwTexture *texture;
  RwInt32 local_38;
  RwInt32 RStack_34;
  RwInt32 local_28;
  RwInt32 local_24;
  
                    /* Unresolved local var: RwImage * pImage@[???]
                       Unresolved local var: int f@[???]
                       Unresolved local var: int d@[???]
                       Unresolved local var: int h@[???]
                       Unresolved local var: int w@[???]
                       Unresolved local var: RwRaster * raster@[???] */
  ipImage = RtPNGImageRead((RwChar *)filename);
  RwImageFindRasterFormat(ipImage,4,&local_24,&local_28,&RStack_34,&local_38);
  raster = RwRasterCreate(local_24,local_28,RStack_34,local_38);
  RwRasterSetFromImage(raster,ipImage);
  raster->dbEntry = this;
  if ((this->field_12).instance == (RwTexture *)0x0) {
    texture = RwTextureCreate(raster);
    (this->field_12).instance = texture;
    RwTextureSetName(texture,(RwChar *)this->name);
  }
  else {
    RwRasterDestroy(((this->field_12).instance)->raster);
    ((this->field_12).instance)->raster = (RwRaster *)0x0;
    RwTextureSetRaster((this->field_12).instance,raster);
  }
  RwImageDestroy(ipImage);
  return (this->field_12).instance;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f1e0, 8), (unique, 0x100000c9, 8)` | Direct function call |
| 1 | `0x385530` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x385530` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x385530` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x385530` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x385530` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x385538` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x38553c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x385540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x385544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x38554c` | **CALL** | `` | `(ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 11 | `0x38554c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x38554c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x38554c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x38554c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x38555c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xfffffff...` | Direct function call |
| 16 | `0x385568` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x38556c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 18 | `0x38556c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x385570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 20 | `0x385570` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x385570` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x385574` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x385574` | **CBRANCH** | `` | `(ram, 0x385598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x385578` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 25 | `0x385578` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x38557c` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x385580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e9, 8)` | Load value from memory address |
| 28 | `0x385580` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x385580` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x385588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x385588` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x38558c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8)` | Load value from memory address |
| 33 | `0x38558c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x38558c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x385590` | **CALL** | `` | `(ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x385594` | **BRANCH** | `` | `(ram, 0x3855ac, 1)` | Unconditional jump to target address |
| 37 | `0x38559c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x3855a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 39 | `0x3855a0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3855a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 41 | `0x3855a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3855a4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x3855a8` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 44 | `0x3855a8` | **CAST** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 45 | `0x3855b0` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 46 | `0x3855b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 47 | `0x3855b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3855b4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x3855c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 328 | 328 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 328 | 329 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 67 | 329 | 262 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 318 | 318 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 318 | 319 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 67 | 319 | 252 |
| raster | (register, 0x4000, 8) | ? | — | 67 | 382 | 315 |
| this | (register, 0x4000, 8) | ? | — | 73 | 390 | 317 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 288 | 288 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 288 | 289 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 67 | 289 | 222 |
| texture | (register, 0x4000, 8) | ? | — | 123 | 130 | 7 |
| filename | (register, 0x4008, 8) | ? | — | 391 | 391 | 0 |
| ipImage | (register, 0x4000, 8) | ? | — | 25 | 95 | 70 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 298 | 298 | 0 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 298 | 299 | 1 |
| RStack_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 67 | 299 | 232 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseEntry * | 1 |
| filename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |
| this | TextureDatabaseEntry * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| ipImage | RwImage * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 17 | Edges: 40

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x385514 | — |
| block_1 | BlockNode | B1 | 0x385598 | — |
| block_2 | BlockNode | B2 | 0x385578 | — |
| block_3 | BlockNode | B3 | 0x3855ac | — |
| stmt_0 | StmtNode | call | 0x385530 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f1e0, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x385530 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x385530 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x385530 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x385530 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x385530 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x385538 | 6 |
| expr_13 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38553c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x385540 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x385544 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x38554c | 10 |
| expr_21 | ExprNode | None (ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x38554c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38554c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38554c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38554c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | call | 0x38555c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (stack, 0xffffffffffffffdc, 4), (st... | — | — |
| stmt_32 | StmtNode | call | 0x385568 | 16 |
| expr_33 | ExprNode | None (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x38556c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38556c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_38 | StmtNode | load | 0x385570 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x385570 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x385570 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x385574 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x385574 | 23 |
| expr_47 | ExprNode | None (ram, 0x385598, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x385578 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x385578 | 25 |
| expr_51 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x38557c | 26 |
| expr_53 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x385580 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e9, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x385580 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x385580 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e9, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x385588 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x385588 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x38558c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000f1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38558c | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38558c | 34 |
| expr_69 | ExprNode | (unique, 0x100000f1, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x385590 | 35 |
| expr_71 | ExprNode | None (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x385594 | 36 |
| expr_73 | ExprNode | None (ram, 0x3855ac, 1) | — | — |
| stmt_74 | StmtNode | call | 0x38559c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x31f950, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3855a0 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3855a0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x3855a4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3855a4 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3855a4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d9, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3855a8 | 43 |
| expr_87 | ExprNode | None (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3855a8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8) | — | — |
| stmt_90 | StmtNode | call | 0x3855b0 | 45 |
| expr_91 | ExprNode | None (ram, 0x32edd0, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3855b4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3855b4 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3855b4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | return | 0x3855c8 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385530 | (register, 0x4000, 8) = (ram, 0x31f1e0, 8)((unique, 0x100000c9, 8)) | (register, 0x4000, 8) | (ram, 0x31f1e0, 8), (unique, 0x100000c9, 8) | inferred |
| 1 | 0x385530 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x19, 4) | inferred |
| 2 | 0x385530 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x19, 4) | inferred |
| 3 | 0x385530 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x19, 4) | inferred |
| 4 | 0x385530 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x19, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x19, 4) | inferred |
| 5 | 0x385530 | (unique, 0x100000c9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c9, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x385538 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 7 | 0x38553c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 8 | 0x385540 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 9 | 0x385544 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 10 | 0x38554c | (ram, 0x330fb0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x330fb0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 11 | 0x38554c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x33, 4) | inferred |
| 12 | 0x38554c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x33, 4) | inferred |
| 13 | 0x38554c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x33, 4) | inferred |
| 14 | 0x38554c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x33, 4) | inferred |
| 15 | 0x38555c | (register, 0x4000, 8) = (ram, 0x31a980, 8)((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (stack, 0xffffffffffffffdc, 4), (stack, 0xfffff... | inferred |
| 16 | 0x385568 | (ram, 0x325080, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x38556c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 18 | 0x38556c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 19 | 0x385570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 20 | 0x385570 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 21 | 0x385570 | (unique, 0x100000d1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100000d1, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 22 | 0x385574 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x385574 | if ((unique, 0x31600, 1)) goto (ram, 0x385598, 1) |  | (ram, 0x385598, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x385578 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 25 | 0x385578 | (unique, 0x10000091, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x38557c | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x385580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e9, 8) | exact |
| 28 | 0x385580 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 29 | 0x385580 | (unique, 0x100000e9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100000e9, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 30 | 0x385588 | *((unique, 0x100000a1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8) | exact |
| 31 | 0x385588 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x38558c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f1, 8) | exact |
| 33 | 0x38558c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 34 | 0x38558c | (unique, 0x100000f1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100000f1, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 35 | 0x385590 | (ram, 0x32da80, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x385594 | branch((ram, 0x3855ac, 1)) |  | (ram, 0x3855ac, 1) | inferred |
| 37 | 0x38559c | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x3855a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 39 | 0x3855a0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3855a4 | *((unique, 0x100000d9, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (register, 0x4000, 8) | exact |
| 41 | 0x3855a4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 42 | 0x3855a4 | (unique, 0x100000d9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100000d9, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 43 | 0x3855a8 | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x100000e1, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100000e1, 8) | inferred |
| 44 | 0x3855a8 | (unique, 0x100000e1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8) | inferred |
| 45 | 0x3855b0 | (ram, 0x32edd0, 8)((register, 0x4000, 8)) |  | (ram, 0x32edd0, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x3855b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 47 | 0x3855b4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 48 | 0x3855b4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x100000f9, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 49 | 0x3855c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x385514\n0x385574"]
    BB1["Block 1\n0x385598\n0x3855a8"]
    BB2["Block 2\n0x385578\n0x385594"]
    BB3["Block 3\n0x3855ac\n0x3855c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x385514 | 0x385574 | 0 | 2 |
| 1 | 0x385598 | 0x3855a8 | 1 | 1 |
| 2 | 0x385578 | 0x385594 | 1 | 1 |
| 3 | 0x3855ac | 0x3855c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x385514\n0x385577"]
    BB1["Block 1\n0x385578\n0x385597"]
    BB2["Block 2\n0x385598\n0x3855ab"]
    BB3["Block 3\n0x3855ac\n0x3855cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x385514 | 0x385577 | 25 |
| 1 | 0x385578 | 0x385597 | 8 |
| 2 | 0x385598 | 0x3855ab | 5 |
| 3 | 0x3855ac | 0x3855cb | 8 |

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
| parameter | this | TextureDatabaseEntry * |
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f1e0, 8) |
| call_arg | callee: (ram, 0x330fb0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| call_arg | callee: (ram, 0x32da80, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| call_arg | callee: (ram, 0x325fc0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadPNG["LoadPNG"]
    LoadFullTexture_caller["LoadFullTexture"]
    LoadFullTexture_caller --> LoadPNG
    RtPNGImageRead_callee["RtPNGImageRead"]
    LoadPNG -->|"call"| RtPNGImageRead_callee
    RwImageFindRasterFormat_callee["RwImageFindRasterFormat"]
    LoadPNG -->|"call"| RwImageFindRasterFormat_callee
    RwRasterCreate_callee["RwRasterCreate"]
    LoadPNG -->|"call"| RwRasterCreate_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    LoadPNG -->|"call"| RwRasterSetFromImage_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    LoadPNG -->|"call"| RwRasterDestroy_callee
    RwTextureSetRaster_callee["RwTextureSetRaster"]
    LoadPNG -->|"call"| RwTextureSetRaster_callee
    RwTextureCreate_callee["RwTextureCreate"]
    LoadPNG -->|"call"| RwTextureCreate_callee
    RwTextureSetName_callee["RwTextureSetName"]
    LoadPNG -->|"call"| RwTextureSetName_callee
    RwImageDestroy_callee["RwImageDestroy"]
    LoadPNG -->|"call"| RwImageDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RtPNGImageRead` | `—` | `0x31f1e0` | `0x385530` | No | Yes | RtPNGImageRead |
| `RwImageFindRasterFormat` | `—` | `0x330fb0` | `0x38554c` | No | Yes | RwImageFindRasterFormat |
| `RwRasterCreate` | `—` | `0x31a980` | `0x38555c` | No | Yes | RwRasterCreate |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x385568` | No | Yes | RwRasterSetFromImage |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x38557c` | No | Yes | RwRasterDestroy |
| `RwTextureSetRaster` | `—` | `0x32da80` | `0x385590` | No | Yes | RwTextureSetRaster |
| `RwTextureCreate` | `—` | `0x31f950` | `0x38559c` | No | Yes | RwTextureCreate |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x3855a8` | No | Yes | RwTextureSetName |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3855b0` | No | Yes | RwImageDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869858` | — | — | INDIRECTION | No | Yes |
| `0x892a10` | — | — | DATA | No | Yes |
| `0x385998` | TextureDatabaseRuntime::LoadFullTexture | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `TextureDatabaseEntry`

```mermaid
classDiagram
    class TextureDatabaseEntry {
        char * name
        uint nameHash
        unsigned short:4 format
        unsigned short:4 alphaFormat
        unsigned short:4 streamMode
        operator==()
        LoadInstance()
        LoadPNG()
        Delete()
    }
    note "No inheritance relations found"
```

