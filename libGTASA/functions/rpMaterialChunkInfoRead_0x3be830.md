# Function: `_rpMaterialChunkInfoRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be830` |
| **Signature** | `RpMaterialChunkInfo * _rpMaterialChunkInfoRead(RwStream * stream, RpMaterialChunkInfo * materialChunkInfo, RwInt32 * bytesRead)` |
| **Return Type** | `RpMaterialChunkInfo *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x3be830` .. `0x3be8f3` |

## Function Metadata

**Comment:**

bamateri.cpp:947
DWARF DIE: 1b82e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be830
 * Signature: RpMaterialChunkInfo * _rpMaterialChunkInfoRead(RwStream * stream, RpMaterialChunkInfo * materialChunkInfo, RwInt32 * bytesRead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwMemFloat32ToReal @ 0x330e70 | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RpMaterialChunkInfo * | RpMaterialChunkInfo
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStream * | RwStream
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: RwInt32 * | RwInt32
 */

/* bamateri.cpp:947
   DWARF DIE: 1b82e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterialChunkInfo *
_rpMaterialChunkInfoRead(RwStream *stream,RpMaterialChunkInfo *materialChunkInfo,RwInt32 *bytesRead)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar1;
  RwBool RVar2;
  RwUInt32 size;
  RpMaterialChunkInfo *pRVar3;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwRGBA tmpCol@[???] */
  RVar2 = RwStreamFindChunk(stream,1,&local_24,(RwUInt32 *)0x0);
  if (RVar2 == 0) {
    pRVar3 = (RpMaterialChunkInfo *)0x0;
  }
  else {
    (materialChunkInfo->surfaceProps).diffuse = 0.0;
    materialChunkInfo->unused = 0;
    materialChunkInfo->textured = 0;
    (materialChunkInfo->surfaceProps).ambient = 0.0;
    (materialChunkInfo->surfaceProps).specular = 0.0;
    materialChunkInfo->flags = 0;
    materialChunkInfo->color = (RwRGBA_Base)0x0;
    size = RwStreamRead(stream,materialChunkInfo,local_24);
    pRVar3 = (RpMaterialChunkInfo *)0x0;
    if (size == local_24) {
      *bytesRead = size + 0xc;
      aVar1 = (materialChunkInfo->color).super_RwRGBA_Base.field_0;
      RwMemNative32(materialChunkInfo,size);
      (materialChunkInfo->color).super_RwRGBA_Base.field_0 = aVar1;
      pRVar3 = materialChunkInfo;
      if (local_24 < 0x11) {
        (materialChunkInfo->surfaceProps).ambient = 1.0;
        (materialChunkInfo->surfaceProps).specular = 1.0;
        (materialChunkInfo->surfaceProps).diffuse = 1.0;
      }
      else {
        RwMemFloat32ToReal(&materialChunkInfo->surfaceProps,0xc);
      }
    }
  }
  return pRVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be84c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3be858` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 2 | `0x3be858` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3be85c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3be85c` | **CBRANCH** | `` | `(ram, 0x3be8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3be860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3be860` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3be860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000035, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3be864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x3be864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x3be864` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3be864` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3be864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x3be864` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3be864` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3be864` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3be864` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3be864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x3be868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x3be868` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3be868` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3be868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x3be878` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (st...` | Direct function call |
| 23 | `0x3be878` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3be884` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3be888` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)` | Integer equality comparison (==) |
| 26 | `0x3be88c` | **CBRANCH** | `` | `(ram, 0x3be8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3be88c` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x3be890` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x3be894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x3be898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 31 | `0x3be898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3be898` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3be898` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3be8a4` | **CALL** | `` | `(ram, 0x324250, 8), (register, 0x4008, 8), (register, 0x4000, 4)` | Direct function call |
| 35 | `0x3be8a4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3be8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x3be8a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3be8a8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3be8a8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3be8b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11, 4)` | Unsigned integer less-than (<) |
| 41 | `0x3be8b4` | **CBRANCH** | `` | `(ram, 0x3be8d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3be8b4` | **COPY** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 43 | `0x3be8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 44 | `0x3be8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3be8c0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3be8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 47 | `0x3be8c4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3be8c4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3be8c4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3be8c4` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3be8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 52 | `0x3be8c8` | **BRANCH** | `` | `(ram, 0x3be8e0, 1)` | Unconditional jump to target address |
| 53 | `0x3be8cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x3be8d0` | **BRANCH** | `` | `(ram, 0x3be8e4, 1)` | Unconditional jump to target address |
| 55 | `0x3be8d0` | **COPY** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x3be8d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3be8dc` | **CALL** | `` | `(ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4)` | Direct function call |
| 58 | `0x3be8e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000125, 8), (unique, 0x1000013d...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3be8f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 334 | 334 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 58 | 335 | 277 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 68 | 336 | 268 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 107 | 336 | 229 |
| pRVar3 | (unique, 0x1000011d, 8) | ? | — | 260 | 399 | 139 |
| pRVar3 | (unique, 0x10000125, 8) | ? | — | 260 | 400 | 140 |
| pRVar3 | (unique, 0x1000013d, 8) | ? | — | 260 | 403 | 143 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 137 | 260 | 123 |
| RVar2 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |
| size | (register, 0x4000, 4) | ? | — | 58 | 90 | 32 |
| stream | (register, 0x4000, 8) | ? | — | 35 | 58 | 23 |
| aVar1 | (unique, 0x48f00, 4) | ? | — | 85 | 92 | 7 |
| materialChunkInfo | (register, 0x4008, 8) | ? | — | 58 | 403 | 345 |
| bytesRead | (register, 0x4010, 8) | ? | — | 83 | 83 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| materialChunkInfo | RpMaterialChunkInfo * | 1 |
| bytesRead | RwInt32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RpMaterialChunkInfo * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4000, 8) | 0x3be8e4 | RETURN@0x3be8f0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 45

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be830 | — |
| block_1 | BlockNode | B1 | 0x3be8cc | — |
| block_2 | BlockNode | B2 | 0x3be860 | — |
| block_3 | BlockNode | B3 | 0x3be890 | — |
| block_4 | BlockNode | B4 | 0x3be8d4 | — |
| block_5 | BlockNode | B5 | 0x3be8b8 | — |
| block_6 | BlockNode | B6 | 0x3be8e4 | — |
| stmt_0 | StmtNode | assignment | 0x3be84c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x3be858 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | assignment | 0x3be858 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be85c | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3be85c | 4 |
| expr_9 | ExprNode | None (ram, 0x3be8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3be860 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3be860 | 6 |
| expr_13 | ExprNode | (unique, 0x10000035, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be860 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000035, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3be864 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3be864 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be864 | 10 |
| expr_21 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be864 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3be864 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be864 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be864 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be864 | 15 |
| expr_31 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3be864 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | store | 0x3be864 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | store | 0x3be868 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be868 | 19 |
| expr_39 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be868 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3be868 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x3be878 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x3be878 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be884 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3be888 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3be88c | 26 |
| expr_53 | ExprNode | None (ram, 0x3be8e4, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3be88c | 27 |
| expr_55 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3be890 | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0xc, 4) | — | — |
| stmt_58 | StmtNode | store | 0x3be894 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3be898 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3be898 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3be898 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3be898 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x3be8a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x324250, 8), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3be8a4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | store | 0x3be8a8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3be8a8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3be8a8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3be8a8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3be8b4 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (stack, 0xffffffffffffffdc, 4), (const, 0x11, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3be8b4 | 41 |
| expr_83 | ExprNode | None (ram, 0x3be8d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3be8b4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3be8c0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x3f800000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3be8c0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3be8c0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000075, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3be8c4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x3f800000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3be8c4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3be8c4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3be8c4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3be8c4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3be8c4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x3f800000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3be8c8 | 52 |
| expr_105 | ExprNode | None (ram, 0x3be8e0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3be8cc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3be8d0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3be8e4, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3be8d0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3be8d4 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | call | 0x3be8dc | 57 |
| expr_115 | ExprNode | None (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3be8e4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x1000011d, 8), (unique, 0x10000125, 8), (uniq... | — | — |
| stmt_118 | StmtNode | return | 0x3be8f0 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be84c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x3be858 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 2 | 0x3be858 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 3 | 0x3be85c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3be85c | if ((unique, 0x31500, 1)) goto (ram, 0x3be8cc, 1) |  | (ram, 0x3be8cc, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3be860 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 6 | 0x3be860 | (unique, 0x10000035, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000035, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 7 | 0x3be860 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000035, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3be864 | *((unique, 0x100000bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | exact |
| 9 | 0x3be864 | *((unique, 0x100000d5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (const, 0x0, 4) | exact |
| 10 | 0x3be864 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100000bd, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 11 | 0x3be864 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 12 | 0x3be864 | *((unique, 0x100000c5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x0, 4) | exact |
| 13 | 0x3be864 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000cd, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 14 | 0x3be864 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3be864 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000dd, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3be864 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x4, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x4, 8) | inferred |
| 17 | 0x3be864 | *((unique, 0x100000e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x0, 4) | exact |
| 18 | 0x3be868 | *((unique, 0x100000ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x0, 4) | exact |
| 19 | 0x3be868 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x3be868 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100000f5, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3be868 | *((unique, 0x100000f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (const, 0x0, 4) | exact |
| 22 | 0x3be878 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 23 | 0x3be878 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x3be884 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3be888 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 26 | 0x3be88c | if ((register, 0x108, 1)) goto (ram, 0x3be8e4, 1) |  | (ram, 0x3be8e4, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3be88c | (unique, 0x1000011d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x3be890 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0xc, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0xc, 4) | exact |
| 29 | 0x3be894 | *((register, 0x4010, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x3be898 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 31 | 0x3be898 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 32 | 0x3be898 | (unique, 0x1000009d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3be898 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3be8a4 | (ram, 0x324250, 8)((register, 0x4008, 8), (register, 0x4000, 4)) |  | (ram, 0x324250, 8), (register, 0x4008, 8), (register, 0x4000, 4) | inferred |
| 35 | 0x3be8a4 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x5a, 4) | inferred |
| 36 | 0x3be8a8 | *((unique, 0x100000a5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x3be8a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 38 | 0x3be8a8 | (unique, 0x10000065, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3be8a8 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3be8b4 | (unique, 0x1d00, 1) = int_less((stack, 0xffffffffffffffdc, 4), (const, 0x11, 4)) | (unique, 0x1d00, 1) | (stack, 0xffffffffffffffdc, 4), (const, 0x11, 4) | inferred |
| 41 | 0x3be8b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3be8d4, 1) |  | (ram, 0x3be8d4, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x3be8b4 | (unique, 0x1000013d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8) | inferred |
| 43 | 0x3be8c0 | *((unique, 0x10000075, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x3f800000, 4) | exact |
| 44 | 0x3be8c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 45 | 0x3be8c0 | (unique, 0x10000075, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3be8c4 | *((unique, 0x10000105, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (const, 0x3f800000, 4) | exact |
| 47 | 0x3be8c4 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 48 | 0x3be8c4 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x4, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3be8c4 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 50 | 0x3be8c4 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3be8c4 | *((unique, 0x10000115, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x3f800000, 4) | exact |
| 52 | 0x3be8c8 | branch((ram, 0x3be8e0, 1)) |  | (ram, 0x3be8e0, 1) | inferred |
| 53 | 0x3be8cc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x3be8d0 | branch((ram, 0x3be8e4, 1)) |  | (ram, 0x3be8e4, 1) | inferred |
| 55 | 0x3be8d0 | (unique, 0x10000125, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x3be8d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 57 | 0x3be8dc | (ram, 0x330e70, 8)((unique, 0x23700, 8), (const, 0xc, 4)) |  | (ram, 0x330e70, 8), (unique, 0x23700, 8), (const, 0xc, 4) | inferred |
| 58 | 0x3be8e4 | (register, 0x4000, 8) = phi((unique, 0x1000011d, 8), (unique, 0x10000125, 8), (unique, 0x1000013d, 8), (unique, 0x1000013d, 8)) | (register, 0x4000, 8) | (unique, 0x1000011d, 8), (unique, 0x10000125, 8), (unique, 0x100001... | inferred |
| 59 | 0x3be8f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x3be830\n0x3be85c"]
    BB1["Block 1\n0x3be8cc\n0x3be8d0"]
    BB2["Block 2\n0x3be860\n0x3be88c"]
    BB3["Block 3\n0x3be890\n0x3be8b4"]
    BB4["Block 4\n0x3be8d4\n0x3be8dc"]
    BB5["Block 5\n0x3be8b8\n0x3be8c8"]
    BB6["Block 6\n0x3be8e4\n0x3be8f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be830 | 0x3be85c | 0 | 2 |
| 1 | 0x3be8cc | 0x3be8d0 | 1 | 1 |
| 2 | 0x3be860 | 0x3be88c | 1 | 2 |
| 3 | 0x3be890 | 0x3be8b4 | 1 | 2 |
| 4 | 0x3be8d4 | 0x3be8dc | 1 | 1 |
| 5 | 0x3be8b8 | 0x3be8c8 | 1 | 1 |
| 6 | 0x3be8e4 | 0x3be8f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3be830\n0x3be85f"]
    BB1["Block 1\n0x3be860\n0x3be88f"]
    BB2["Block 2\n0x3be890\n0x3be8b7"]
    BB3["Block 3\n0x3be8b8\n0x3be8cb"]
    BB4["Block 4\n0x3be8cc\n0x3be8d3"]
    BB5["Block 5\n0x3be8d4\n0x3be8df"]
    BB6["Block 6\n0x3be8e0\n0x3be8e3"]
    BB7["Block 7\n0x3be8e4\n0x3be8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be830 | 0x3be85f | 12 |
| 1 | 0x3be860 | 0x3be88f | 12 |
| 2 | 0x3be890 | 0x3be8b7 | 10 |
| 3 | 0x3be8b8 | 0x3be8cb | 5 |
| 4 | 0x3be8cc | 0x3be8d3 | 2 |
| 5 | 0x3be8d4 | 0x3be8df | 3 |
| 6 | 0x3be8e0 | 0x3be8e3 | 1 |
| 7 | 0x3be8e4 | 0x3be8f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | materialChunkInfo | RpMaterialChunkInfo * |
| parameter | bytesRead | RwInt32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0x100000e5, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| call_arg | callee: (ram, 0x330e70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialChunkInfoRead["_rpMaterialChunkInfoRead"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    _rpMaterialChunkInfoRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    _rpMaterialChunkInfoRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    _rpMaterialChunkInfoRead -->|"call"| RwMemNative32_callee
    RwMemFloat32ToReal_callee["RwMemFloat32ToReal"]
    _rpMaterialChunkInfoRead -->|"call"| RwMemFloat32ToReal_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3be858` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3be878` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3be8a4` | No | Yes | RwMemNative32 |
| `RwMemFloat32ToReal` | `—` | `0x330e70` | `0x3be8dc` | No | Yes | RwMemFloat32ToReal |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b0d8` | — | — | INDIRECTION | No | Yes |
| `0x898d98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMaterialChunkInfoRead | — | WRITE | Yes | Yes |
