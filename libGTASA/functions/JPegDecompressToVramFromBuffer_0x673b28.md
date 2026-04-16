# Function: `JPegDecompressToVramFromBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673b28` |
| **Signature** | `bool8 JPegDecompressToVramFromBuffer(RwRaster * pRaster, char * * buffer)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x673b28` .. `0x673bcb` |

## Function Metadata

**Comment:**

jpeg.cpp:440
DWARF DIE: cb1896
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x673b28
 * Signature: bool8 JPegDecompressToVramFromBuffer(RwRaster * pRaster, char * * buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: JPegDecompressToRaster @ 0x673bcc | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: char * * | char
 * TYPE: /DWARF/JPEGLIB.H/jpeg_source_mgr
pack()
Structure jpeg_source_mgr {
   0   JOCTET *   8   next_input | /DWARF/JPEGLIB.H/jpeg_source_mgr
pack()
Structure jpeg_source_mgr {
   0   JOCTET *   8   next_input_byte   ""
   8   size_t   8   bytes_in_buffer   ""
   16   _func_void_j_decompress_ptr *   8   init_source   ""
   24   _func_boolean_j_decompress_ptr *   8   fill_input_buffer   ""
   32   _func_void_j_decompress_ptr_long *   8   skip_input_data   ""
   40   _func_boolean_j_decompress_ptr_int *   8   resync_to_restart   ""
   48   _func_void_j_decompress_ptr *   8   term_source   ""
}
Length: 56 Alignment: 8
 */

/* jpeg.cpp:440
   DWARF DIE: cb1896
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 JPegDecompressToVramFromBuffer(RwRaster *pRaster,char **buffer)

{
  jpeg_source_mgr local_58;
  
                    /* Unresolved local var: int32 bytes@[???]
                       Unresolved local var: jpeg_source_mgr src_mgr@[???] */
  if (buffer != (char **)0x0) {
    gBufferId = 0;
    memcpy(jpegBuffer,FrontEndMenuManager.gallery_image_buffer,0x32000);
    local_58.init_source = InitSource;
    local_58.fill_input_buffer = BufferFillInputBuffer;
    local_58.skip_input_data = BufferSkipInputData;
    local_58.resync_to_restart = jpeg_resync_to_restart;
    local_58.term_source = TermSource;
    local_58.next_input_byte = jpegBuffer;
    JPegDecompressToRaster(pRaster,&local_58);
  }
  return buffer != (char **)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673b3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x673b3c` | **CBRANCH** | `` | `(ram, 0x673bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x673b64` | **COPY** | `(ram, 0xd87ba8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x673b68` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000001b, 8), (ram, 0xd1dea0, 8), (con...` | Direct function call |
| 4 | `0x673b68` | **INDIRECT** | `(ram, 0xd87ba8, 4)` | `(ram, 0xd87ba8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x673b68` | **INDIRECT** | `(ram, 0xd1dea0, 8)` | `(ram, 0xd1dea0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x673b68` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x673b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x673b9c` | **PTRSUB** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8), (const, 0x6737b8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x673b9c` | **PTRSUB** | `(stack, 0xffffffffffffffc0, 8)` | `(const, 0x0, 8), (const, 0x673aa4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x673ba0` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 8)` | `(const, 0x0, 8), (const, 0x673b24, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x673ba0` | **PTRSUB** | `(stack, 0xffffffffffffffd0, 8)` | `(const, 0x0, 8), (const, 0x66e880, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x673ba4` | **PTRSUB** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8), (const, 0x6737bc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x673ba8` | **PTRSUB** | `(stack, 0xffffffffffffffa8, 8)` | `(const, 0x0, 8), (const, 0xd55ba8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x673bac` | **CALL** | `` | `(ram, 0x673bcc, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 15 | `0x673bac` | **INDIRECT** | `(ram, 0xd87ba8, 4)` | `(ram, 0xd87ba8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x673bac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x673bac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x673bac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x673bac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x673bac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x673bac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x673bac` | **INDIRECT** | `(ram, 0xd1dea0, 8)` | `(ram, 0xd1dea0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x673bb4` | **BRANCH** | `` | `(ram, 0x673bbc, 1)` | Unconditional jump to target address |
| 24 | `0x673bbc` | **MULTIEQUAL** | `(ram, 0xd87ba8, 4)` | `(ram, 0xd87ba8, 4), (ram, 0xd87ba8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x673bbc` | **MULTIEQUAL** | `(ram, 0xd1dea0, 8)` | `(ram, 0xd1dea0, 8), (ram, 0xd1dea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x673bc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x673bc8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31600, 1)` | Direct copy/assignment of a value |
| 28 | `0x673bc8` | **COPY** | `(ram, 0xd87ba8, 4)` | `(ram, 0xd87ba8, 4)` | Direct copy/assignment of a value |
| 29 | `0x673bc8` | **COPY** | `(ram, 0xd1dea0, 8)` | `(ram, 0xd1dea0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRaster | (register, 0x4000, 8) | ? | — | 87 | 87 | 0 |
| buffer | (register, 0x4008, 8) | ? | — | 21 | 21 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 85 | 184 | 99 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 184 | 184 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRaster | RwRaster * | 1 |
| buffer | char * * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x673b28 | — |
| block_1 | BlockNode | B1 | 0x673b40 | — |
| block_2 | BlockNode | B2 | 0x673bbc | — |
| stmt_0 | StmtNode | assignment | 0x673b3c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x673b3c | 1 |
| expr_3 | ExprNode | None (ram, 0x673bb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x673b64 | 2 |
| expr_5 | ExprNode | (ram, 0xd87ba8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x673b68 | 3 |
| expr_7 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000001b, 8), (ram, 0xd1dea0, 8), (const,... | — | — |
| stmt_8 | StmtNode | assignment | 0x673b68 | 4 |
| expr_9 | ExprNode | (ram, 0xd87ba8, 4) (ram, 0xd87ba8, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x673b68 | 5 |
| expr_11 | ExprNode | (ram, 0xd1dea0, 8) (ram, 0xd1dea0, 8), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x673b68 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x673b94 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x673b9c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8), (const, 0x6737b8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x673b9c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffc0, 8) (const, 0x0, 8), (const, 0x673aa4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x673ba0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 8) (const, 0x0, 8), (const, 0x673b24, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x673ba0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 8) (const, 0x0, 8), (const, 0x66e880, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x673ba4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8), (const, 0x6737bc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x673ba8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa8, 8) (const, 0x0, 8), (const, 0xd55ba8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x673bac | 14 |
| expr_29 | ExprNode | None (ram, 0x673bcc, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x673bac | 15 |
| expr_31 | ExprNode | (ram, 0xd87ba8, 4) (ram, 0xd87ba8, 4), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x673bac | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x673bac | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x673bac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x57, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x673bac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x673bac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x57, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x673bac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x673bac | 22 |
| expr_45 | ExprNode | (ram, 0xd1dea0, 8) (ram, 0xd1dea0, 8), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x673bb4 | 23 |
| expr_47 | ExprNode | None (ram, 0x673bbc, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x673bbc | 24 |
| expr_49 | ExprNode | (ram, 0xd87ba8, 4) (ram, 0xd87ba8, 4), (ram, 0xd87ba8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x673bbc | 25 |
| expr_51 | ExprNode | (ram, 0xd1dea0, 8) (ram, 0xd1dea0, 8), (ram, 0xd1dea0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x673bc8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x673bc8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x673bc8 | 28 |
| expr_57 | ExprNode | (ram, 0xd87ba8, 4) (ram, 0xd87ba8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x673bc8 | 29 |
| expr_59 | ExprNode | (ram, 0xd1dea0, 8) (ram, 0xd1dea0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x673b3c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x673b3c | if ((unique, 0x31600, 1)) goto (ram, 0x673bb8, 1) |  | (ram, 0x673bb8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x673b64 | (ram, 0xd87ba8, 4) = copy((const, 0x0, 4)) | (ram, 0xd87ba8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x673b68 | (ram, 0x31bd80, 8)((unique, 0x1000001b, 8), (ram, 0xd1dea0, 8), (const, 0x32000, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000001b, 8), (ram, 0xd1dea0, 8), (c... | inferred |
| 4 | 0x673b68 | (ram, 0xd87ba8, 4) = indirect((ram, 0xd87ba8, 4), (const, 0x2e, 4)) | (ram, 0xd87ba8, 4) | (ram, 0xd87ba8, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x673b68 | (ram, 0xd1dea0, 8) = indirect((ram, 0xd1dea0, 8), (const, 0x2e, 4)) | (ram, 0xd1dea0, 8) | (ram, 0xd1dea0, 8), (const, 0x2e, 4) | inferred |
| 6 | 0x673b68 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 7 | 0x673b94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 8 | 0x673b9c | (stack, 0xffffffffffffffb8, 8) = ptrsub((const, 0x0, 8), (const, 0x6737b8, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8), (const, 0x6737b8, 8) | inferred |
| 9 | 0x673b9c | (stack, 0xffffffffffffffc0, 8) = ptrsub((const, 0x0, 8), (const, 0x673aa4, 8)) | (stack, 0xffffffffffffffc0, 8) | (const, 0x0, 8), (const, 0x673aa4, 8) | inferred |
| 10 | 0x673ba0 | (stack, 0xffffffffffffffc8, 8) = ptrsub((const, 0x0, 8), (const, 0x673b24, 8)) | (stack, 0xffffffffffffffc8, 8) | (const, 0x0, 8), (const, 0x673b24, 8) | inferred |
| 11 | 0x673ba0 | (stack, 0xffffffffffffffd0, 8) = ptrsub((const, 0x0, 8), (const, 0x66e880, 8)) | (stack, 0xffffffffffffffd0, 8) | (const, 0x0, 8), (const, 0x66e880, 8) | inferred |
| 12 | 0x673ba4 | (stack, 0xffffffffffffffd8, 8) = ptrsub((const, 0x0, 8), (const, 0x6737bc, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8), (const, 0x6737bc, 8) | inferred |
| 13 | 0x673ba8 | (stack, 0xffffffffffffffa8, 8) = ptrsub((const, 0x0, 8), (const, 0xd55ba8, 8)) | (stack, 0xffffffffffffffa8, 8) | (const, 0x0, 8), (const, 0xd55ba8, 8) | inferred |
| 14 | 0x673bac | (ram, 0x673bcc, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x673bcc, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x673bac | (ram, 0xd87ba8, 4) = indirect((ram, 0xd87ba8, 4), (const, 0x57, 4)) | (ram, 0xd87ba8, 4) | (ram, 0xd87ba8, 4), (const, 0x57, 4) | inferred |
| 16 | 0x673bac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x57, 4) | inferred |
| 17 | 0x673bac | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x57, 4) | inferred |
| 18 | 0x673bac | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x57, 4) | inferred |
| 19 | 0x673bac | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x57, 4) | inferred |
| 20 | 0x673bac | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x57, 4) | inferred |
| 21 | 0x673bac | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x57, 4) | inferred |
| 22 | 0x673bac | (ram, 0xd1dea0, 8) = indirect((ram, 0xd1dea0, 8), (const, 0x57, 4)) | (ram, 0xd1dea0, 8) | (ram, 0xd1dea0, 8), (const, 0x57, 4) | inferred |
| 23 | 0x673bb4 | branch((ram, 0x673bbc, 1)) |  | (ram, 0x673bbc, 1) | inferred |
| 24 | 0x673bbc | (ram, 0xd87ba8, 4) = phi((ram, 0xd87ba8, 4), (ram, 0xd87ba8, 4)) | (ram, 0xd87ba8, 4) | (ram, 0xd87ba8, 4), (ram, 0xd87ba8, 4) | inferred |
| 25 | 0x673bbc | (ram, 0xd1dea0, 8) = phi((ram, 0xd1dea0, 8), (ram, 0xd1dea0, 8)) | (ram, 0xd1dea0, 8) | (ram, 0xd1dea0, 8), (ram, 0xd1dea0, 8) | inferred |
| 26 | 0x673bc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x673bc8 | (register, 0x4000, 1) = copy((unique, 0x31600, 1)) | (register, 0x4000, 1) | (unique, 0x31600, 1) | inferred |
| 28 | 0x673bc8 | (ram, 0xd87ba8, 4) = copy((ram, 0xd87ba8, 4)) | (ram, 0xd87ba8, 4) | (ram, 0xd87ba8, 4) | inferred |
| 29 | 0x673bc8 | (ram, 0xd1dea0, 8) = copy((ram, 0xd1dea0, 8)) | (ram, 0xd1dea0, 8) | (ram, 0xd1dea0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x673b28\n0x673b3c"]
    BB1["Block 1\n0x673b40\n0x673bb4"]
    BB2["Block 2\n0x673bbc\n0x673bc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673b28 | 0x673b3c | 0 | 2 |
| 1 | 0x673b40 | 0x673bb4 | 1 | 1 |
| 2 | 0x673bbc | 0x673bc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x673b28\n0x673b3f"]
    BB1["Block 1\n0x673b40\n0x673bb7"]
    BB2["Block 2\n0x673bb8\n0x673bbb"]
    BB3["Block 3\n0x673bbc\n0x673bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x673b28 | 0x673b3f | 6 |
| 1 | 0x673b40 | 0x673bb7 | 30 |
| 2 | 0x673bb8 | 0x673bbb | 1 |
| 3 | 0x673bbc | 0x673bcb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pRaster | RwRaster * |
| parameter | buffer | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x673bcc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    JPegDecompressToVramFromBuffer["JPegDecompressToVramFromBuffer"]
    memcpy_callee["memcpy"]
    JPegDecompressToVramFromBuffer -->|"call"| memcpy_callee
    JPegDecompressToRaster_callee["JPegDecompressToRaster"]
    JPegDecompressToVramFromBuffer -->|"call"| JPegDecompressToRaster_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x673b68` | No | Yes | memcpy |
| `JPegDecompressToRaster` | `—` | `0x673bcc` | `0x673bac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bd98` | — | — | INDIRECTION | No | Yes |
| `0x8de888` | — | — | DATA | No | Yes |
