# Function: `RenderLineNoClipping`

> **Qualified Name:** `CLines::RenderLineNoClipping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2a10` |
| **Signature** | `void RenderLineNoClipping(float StartX, float StartY, float StartZ, float EndX, float EndY, float EndZ, UInt32 Colour1, UInt32 Colour2)` |
| **Return Type** | `void` |
| **Namespace** | `CLines` |
| **Class** | `CLines` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7d2a10` .. `0x7d2a83` |

## Function Metadata

**Comment:**

Lines.cpp:27
DWARF DIE: 1242c9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2a10
 * Qualified namespace: CLines
 * Class / struct (namespace): CLines
 * Signature: void RenderLineNoClipping(float StartX, float StartY, float StartZ, float EndX, float EndY, float EndZ, UInt32 Colour1, UInt32 Colour2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderLine @ 0x31d210 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* Lines.cpp:27
   DWARF DIE: 1242c9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLines::RenderLineNoClipping
               (float StartX,float StartY,float StartZ,float EndX,float EndY,float EndZ,
               UInt32 Colour1,UInt32 Colour2)

{
  uint uVar1;
  void *pvVar2;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  uVar1 = (Colour1 & 0xff00ff00) >> 8 | (Colour1 & 0xff00ff) << 8;
  ::v[0].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(uVar1 >> 0x10 | uVar1 << 0x10);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
  uVar1 = (Colour2 & 0xff00ff00) >> 8 | (Colour2 & 0xff00ff) << 8;
  ::v[1].color.super_RwRGBA_Base.field_0 = (RwRGBA_Base)(uVar1 >> 0x10 | uVar1 << 0x10);
  ::v[0].position.x = StartX;
  ::v[0].position.y = StartY;
  ::v[0].position.z = StartZ;
  ::v[1].position.x = EndX;
  ::v[1].position.y = EndY;
  ::v[1].position.z = EndZ;
                    /* Begin: lexical_block_2
                       Unresolved local var: RwV3d tempV3d@[???] */
                    /* Begin: lexical_block_3
                       Unresolved local var: RwV3d tempV3d@[???] */
  LittleTest();
  pvVar2 = RwIm3DTransform(::v,2,(RwMatrix *)0x0,0);
  if (pvVar2 != (void *)0x0) {
    RwIm3DRenderLine(0,1);
    RwIm3DEnd();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2a24` | **INT_AND** | `(unique, 0x5f200, 4)` | `(register, 0x4000, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 1 | `0x7d2a24` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x7d2a24` | **INT_AND** | `(unique, 0x5f400, 4)` | `(register, 0x4000, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 3 | `0x7d2a24` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 4 | `0x7d2a24` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 5 | `0x7d2a24` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x7d2a24` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 7 | `0x7d2a24` | **INT_OR** | `(unique, 0x10000045, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 8 | `0x7d2a24` | **CAST** | `(unique, 0x5f100, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| 9 | `0x7d2a28` | **INT_AND** | `(unique, 0x5f200, 4)` | `(register, 0x4008, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 10 | `0x7d2a28` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7d2a28` | **INT_AND** | `(unique, 0x5f400, 4)` | `(register, 0x4008, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 12 | `0x7d2a28` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 13 | `0x7d2a28` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 14 | `0x7d2a28` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x7d2a28` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 16 | `0x7d2a28` | **INT_OR** | `(unique, 0x10000049, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 17 | `0x7d2a28` | **CAST** | `(unique, 0x5f100, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| 18 | `0x7d2a44` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 19 | `0x7d2a44` | **INDIRECT** | `(ram, 0xde3e68, 4)` | `(unique, 0x1000002d, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d2a44` | **INDIRECT** | `(ram, 0xde3e6c, 4)` | `(unique, 0x10000031, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d2a44` | **INDIRECT** | `(ram, 0xde3e70, 4)` | `(unique, 0x10000035, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d2a44` | **INDIRECT** | `(ram, 0xde3e80, 4)` | `(unique, 0x5f100, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d2a44` | **INDIRECT** | `(ram, 0xde3e8c, 4)` | `(unique, 0x10000039, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d2a44` | **INDIRECT** | `(ram, 0xde3e90, 4)` | `(unique, 0x1000003d, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d2a44` | **INDIRECT** | `(ram, 0xde3e94, 4)` | `(unique, 0x10000041, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d2a44` | **INDIRECT** | `(ram, 0xde3ea4, 4)` | `(unique, 0x5f100, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d2a44` | **COPY** | `(unique, 0x1000002d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 28 | `0x7d2a44` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 29 | `0x7d2a44` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 30 | `0x7d2a44` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 31 | `0x7d2a44` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 32 | `0x7d2a44` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 33 | `0x7d2a58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x10000025, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 34 | `0x7d2a58` | **INDIRECT** | `(ram, 0xde3e68, 4)` | `(ram, 0xde3e68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d2a58` | **INDIRECT** | `(ram, 0xde3e6c, 4)` | `(ram, 0xde3e6c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d2a58` | **INDIRECT** | `(ram, 0xde3e70, 4)` | `(ram, 0xde3e70, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d2a58` | **INDIRECT** | `(ram, 0xde3e80, 4)` | `(ram, 0xde3e80, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d2a58` | **INDIRECT** | `(ram, 0xde3e8c, 4)` | `(ram, 0xde3e8c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d2a58` | **INDIRECT** | `(ram, 0xde3e90, 4)` | `(ram, 0xde3e90, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d2a58` | **INDIRECT** | `(ram, 0xde3e94, 4)` | `(ram, 0xde3e94, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d2a58` | **INDIRECT** | `(ram, 0xde3ea4, 4)` | `(ram, 0xde3ea4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d2a58` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xde3e68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7d2a5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x7d2a5c` | **CBRANCH** | `` | `(ram, 0x7d2a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7d2a68` | **CALL** | `` | `(ram, 0x31d210, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 46 | `0x7d2a68` | **INDIRECT** | `(ram, 0xde3e68, 4)` | `(ram, 0xde3e68, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d2a68` | **INDIRECT** | `(ram, 0xde3e6c, 4)` | `(ram, 0xde3e6c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d2a68` | **INDIRECT** | `(ram, 0xde3e70, 4)` | `(ram, 0xde3e70, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d2a68` | **INDIRECT** | `(ram, 0xde3e80, 4)` | `(ram, 0xde3e80, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d2a68` | **INDIRECT** | `(ram, 0xde3e8c, 4)` | `(ram, 0xde3e8c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d2a68` | **INDIRECT** | `(ram, 0xde3e90, 4)` | `(ram, 0xde3e90, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d2a68` | **INDIRECT** | `(ram, 0xde3e94, 4)` | `(ram, 0xde3e94, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d2a68` | **INDIRECT** | `(ram, 0xde3ea4, 4)` | `(ram, 0xde3ea4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d2a74` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 55 | `0x7d2a74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x7d2a74` | **INDIRECT** | `(ram, 0xde3e68, 4)` | `(ram, 0xde3e68, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d2a74` | **COPY** | `(ram, 0xde3e68, 4)` | `(ram, 0xde3e68, 4)` | Direct copy/assignment of a value |
| 58 | `0x7d2a74` | **INDIRECT** | `(ram, 0xde3e6c, 4)` | `(ram, 0xde3e6c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d2a74` | **COPY** | `(ram, 0xde3e6c, 4)` | `(ram, 0xde3e6c, 4)` | Direct copy/assignment of a value |
| 60 | `0x7d2a74` | **INDIRECT** | `(ram, 0xde3e70, 4)` | `(ram, 0xde3e70, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d2a74` | **COPY** | `(ram, 0xde3e70, 4)` | `(ram, 0xde3e70, 4)` | Direct copy/assignment of a value |
| 62 | `0x7d2a74` | **INDIRECT** | `(ram, 0xde3e80, 4)` | `(ram, 0xde3e80, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d2a74` | **COPY** | `(ram, 0xde3e80, 4)` | `(ram, 0xde3e80, 4)` | Direct copy/assignment of a value |
| 64 | `0x7d2a74` | **INDIRECT** | `(ram, 0xde3e8c, 4)` | `(ram, 0xde3e8c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d2a74` | **COPY** | `(ram, 0xde3e8c, 4)` | `(ram, 0xde3e8c, 4)` | Direct copy/assignment of a value |
| 66 | `0x7d2a74` | **INDIRECT** | `(ram, 0xde3e90, 4)` | `(ram, 0xde3e90, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d2a74` | **COPY** | `(ram, 0xde3e90, 4)` | `(ram, 0xde3e90, 4)` | Direct copy/assignment of a value |
| 68 | `0x7d2a74` | **INDIRECT** | `(ram, 0xde3e94, 4)` | `(ram, 0xde3e94, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d2a74` | **COPY** | `(ram, 0xde3e94, 4)` | `(ram, 0xde3e94, 4)` | Direct copy/assignment of a value |
| 70 | `0x7d2a74` | **INDIRECT** | `(ram, 0xde3ea4, 4)` | `(ram, 0xde3ea4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d2a74` | **COPY** | `(ram, 0xde3ea4, 4)` | `(ram, 0xde3ea4, 4)` | Direct copy/assignment of a value |
| 72 | `0x7d2a80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x7d2a80` | **COPY** | `(ram, 0xde3e68, 4)` | `(ram, 0xde3e68, 4)` | Direct copy/assignment of a value |
| 74 | `0x7d2a80` | **COPY** | `(ram, 0xde3e6c, 4)` | `(ram, 0xde3e6c, 4)` | Direct copy/assignment of a value |
| 75 | `0x7d2a80` | **COPY** | `(ram, 0xde3e70, 4)` | `(ram, 0xde3e70, 4)` | Direct copy/assignment of a value |
| 76 | `0x7d2a80` | **COPY** | `(ram, 0xde3e80, 4)` | `(ram, 0xde3e80, 4)` | Direct copy/assignment of a value |
| 77 | `0x7d2a80` | **COPY** | `(ram, 0xde3e8c, 4)` | `(ram, 0xde3e8c, 4)` | Direct copy/assignment of a value |
| 78 | `0x7d2a80` | **COPY** | `(ram, 0xde3e90, 4)` | `(ram, 0xde3e90, 4)` | Direct copy/assignment of a value |
| 79 | `0x7d2a80` | **COPY** | `(ram, 0xde3e94, 4)` | `(ram, 0xde3e94, 4)` | Direct copy/assignment of a value |
| 80 | `0x7d2a80` | **COPY** | `(ram, 0xde3ea4, 4)` | `(ram, 0xde3ea4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| EndY | (register, 0x5080, 4) | ? | — | 260 | 260 | 0 |
| EndX | (register, 0x5060, 4) | ? | — | 259 | 259 | 0 |
| Colour1 | (register, 0x4000, 4) | ? | — | 20 | 22 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 24 | 26 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 34 | 36 | 2 |
| EndZ | (register, 0x50a0, 4) | ? | — | 261 | 261 | 0 |
| Colour2 | (register, 0x4008, 4) | ? | — | 30 | 32 | 2 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 63 | 64 | 1 |
| StartX | (register, 0x5000, 4) | ? | — | 256 | 256 | 0 |
| StartZ | (register, 0x5040, 4) | ? | — | 258 | 258 | 0 |
| StartY | (register, 0x5020, 4) | ? | — | 257 | 257 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| EndY | float | 1 |
| EndX | float | 1 |
| Colour1 | typedef UInt32 dword | 1 |
| EndZ | float | 1 |
| Colour2 | typedef UInt32 dword | 1 |
| StartX | float | 1 |
| StartZ | float | 1 |
| StartY | float | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 18

## Decompiler AST

Nodes: 166 | Edges: 165

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2a10 | — |
| block_1 | BlockNode | B1 | 0x7d2a78 | — |
| block_2 | BlockNode | B2 | 0x7d2a60 | — |
| stmt_0 | StmtNode | assignment | 0x7d2a24 | 0 |
| expr_1 | ExprNode | (unique, 0x5f200, 4) (register, 0x4000, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2a24 | 1 |
| expr_3 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d2a24 | 2 |
| expr_5 | ExprNode | (unique, 0x5f400, 4) (register, 0x4000, 4), (const, 0xff00ff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d2a24 | 3 |
| expr_7 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d2a24 | 4 |
| expr_9 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2a24 | 5 |
| expr_11 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d2a24 | 6 |
| expr_13 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d2a24 | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d2a24 | 8 |
| expr_17 | ExprNode | (unique, 0x5f100, 4) (unique, 0x10000045, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d2a28 | 9 |
| expr_19 | ExprNode | (unique, 0x5f200, 4) (register, 0x4008, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d2a28 | 10 |
| expr_21 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d2a28 | 11 |
| expr_23 | ExprNode | (unique, 0x5f400, 4) (register, 0x4008, 4), (const, 0xff00ff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2a28 | 12 |
| expr_25 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d2a28 | 13 |
| expr_27 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2a28 | 14 |
| expr_29 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d2a28 | 15 |
| expr_31 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d2a28 | 16 |
| expr_33 | ExprNode | (unique, 0x10000049, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2a28 | 17 |
| expr_35 | ExprNode | (unique, 0x5f100, 4) (unique, 0x10000049, 4) | — | — |
| stmt_36 | StmtNode | call | 0x7d2a44 | 18 |
| expr_37 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d2a44 | 19 |
| expr_39 | ExprNode | (ram, 0xde3e68, 4) (unique, 0x1000002d, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d2a44 | 20 |
| expr_41 | ExprNode | (ram, 0xde3e6c, 4) (unique, 0x10000031, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d2a44 | 21 |
| expr_43 | ExprNode | (ram, 0xde3e70, 4) (unique, 0x10000035, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d2a44 | 22 |
| expr_45 | ExprNode | (ram, 0xde3e80, 4) (unique, 0x5f100, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d2a44 | 23 |
| expr_47 | ExprNode | (ram, 0xde3e8c, 4) (unique, 0x10000039, 4), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d2a44 | 24 |
| expr_49 | ExprNode | (ram, 0xde3e90, 4) (unique, 0x1000003d, 4), (const, 0x38, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d2a44 | 25 |
| expr_51 | ExprNode | (ram, 0xde3e94, 4) (unique, 0x10000041, 4), (const, 0x38, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d2a44 | 26 |
| expr_53 | ExprNode | (ram, 0xde3ea4, 4) (unique, 0x5f100, 4), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d2a44 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002d, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d2a44 | 28 |
| expr_57 | ExprNode | (unique, 0x10000031, 4) (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d2a44 | 29 |
| expr_59 | ExprNode | (unique, 0x10000035, 4) (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d2a44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000039, 4) (register, 0x5060, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d2a44 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003d, 4) (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d2a44 | 32 |
| expr_65 | ExprNode | (unique, 0x10000041, 4) (register, 0x50a0, 4) | — | — |
| stmt_66 | StmtNode | call | 0x7d2a58 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x10000025, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x7d2a58 | 34 |
| expr_69 | ExprNode | (ram, 0xde3e68, 4) (ram, 0xde3e68, 4), (const, 0x3f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d2a58 | 35 |
| expr_71 | ExprNode | (ram, 0xde3e6c, 4) (ram, 0xde3e6c, 4), (const, 0x3f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d2a58 | 36 |
| expr_73 | ExprNode | (ram, 0xde3e70, 4) (ram, 0xde3e70, 4), (const, 0x3f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d2a58 | 37 |
| expr_75 | ExprNode | (ram, 0xde3e80, 4) (ram, 0xde3e80, 4), (const, 0x3f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d2a58 | 38 |
| expr_77 | ExprNode | (ram, 0xde3e8c, 4) (ram, 0xde3e8c, 4), (const, 0x3f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d2a58 | 39 |
| expr_79 | ExprNode | (ram, 0xde3e90, 4) (ram, 0xde3e90, 4), (const, 0x3f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d2a58 | 40 |
| expr_81 | ExprNode | (ram, 0xde3e94, 4) (ram, 0xde3e94, 4), (const, 0x3f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d2a58 | 41 |
| expr_83 | ExprNode | (ram, 0xde3ea4, 4) (ram, 0xde3ea4, 4), (const, 0x3f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d2a58 | 42 |
| expr_85 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xde3e68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d2a5c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x7d2a5c | 44 |
| expr_89 | ExprNode | None (ram, 0x7d2a78, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x7d2a68 | 45 |
| expr_91 | ExprNode | None (ram, 0x31d210, 8), (const, 0x0, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d2a68 | 46 |
| expr_93 | ExprNode | (ram, 0xde3e68, 4) (ram, 0xde3e68, 4), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d2a68 | 47 |
| expr_95 | ExprNode | (ram, 0xde3e6c, 4) (ram, 0xde3e6c, 4), (const, 0x46, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d2a68 | 48 |
| expr_97 | ExprNode | (ram, 0xde3e70, 4) (ram, 0xde3e70, 4), (const, 0x46, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d2a68 | 49 |
| expr_99 | ExprNode | (ram, 0xde3e80, 4) (ram, 0xde3e80, 4), (const, 0x46, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d2a68 | 50 |
| expr_101 | ExprNode | (ram, 0xde3e8c, 4) (ram, 0xde3e8c, 4), (const, 0x46, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d2a68 | 51 |
| expr_103 | ExprNode | (ram, 0xde3e90, 4) (ram, 0xde3e90, 4), (const, 0x46, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d2a68 | 52 |
| expr_105 | ExprNode | (ram, 0xde3e94, 4) (ram, 0xde3e94, 4), (const, 0x46, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d2a68 | 53 |
| expr_107 | ExprNode | (ram, 0xde3ea4, 4) (ram, 0xde3ea4, 4), (const, 0x46, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7d2a74 | 54 |
| expr_109 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x7d2a74 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d2a74 | 56 |
| expr_113 | ExprNode | (ram, 0xde3e68, 4) (ram, 0xde3e68, 4), (const, 0x50, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d2a74 | 57 |
| expr_115 | ExprNode | (ram, 0xde3e68, 4) (ram, 0xde3e68, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d2a74 | 58 |
| expr_117 | ExprNode | (ram, 0xde3e6c, 4) (ram, 0xde3e6c, 4), (const, 0x50, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d2a74 | 59 |
| expr_119 | ExprNode | (ram, 0xde3e6c, 4) (ram, 0xde3e6c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d2a74 | 60 |
| expr_121 | ExprNode | (ram, 0xde3e70, 4) (ram, 0xde3e70, 4), (const, 0x50, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d2a74 | 61 |
| expr_123 | ExprNode | (ram, 0xde3e70, 4) (ram, 0xde3e70, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d2a74 | 62 |
| expr_125 | ExprNode | (ram, 0xde3e80, 4) (ram, 0xde3e80, 4), (const, 0x50, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d2a74 | 63 |
| expr_127 | ExprNode | (ram, 0xde3e80, 4) (ram, 0xde3e80, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d2a74 | 64 |
| expr_129 | ExprNode | (ram, 0xde3e8c, 4) (ram, 0xde3e8c, 4), (const, 0x50, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d2a74 | 65 |
| expr_131 | ExprNode | (ram, 0xde3e8c, 4) (ram, 0xde3e8c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d2a74 | 66 |
| expr_133 | ExprNode | (ram, 0xde3e90, 4) (ram, 0xde3e90, 4), (const, 0x50, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d2a74 | 67 |
| expr_135 | ExprNode | (ram, 0xde3e90, 4) (ram, 0xde3e90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d2a74 | 68 |
| expr_137 | ExprNode | (ram, 0xde3e94, 4) (ram, 0xde3e94, 4), (const, 0x50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d2a74 | 69 |
| expr_139 | ExprNode | (ram, 0xde3e94, 4) (ram, 0xde3e94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d2a74 | 70 |
| expr_141 | ExprNode | (ram, 0xde3ea4, 4) (ram, 0xde3ea4, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d2a74 | 71 |
| expr_143 | ExprNode | (ram, 0xde3ea4, 4) (ram, 0xde3ea4, 4) | — | — |
| stmt_144 | StmtNode | return | 0x7d2a80 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d2a80 | 73 |
| expr_147 | ExprNode | (ram, 0xde3e68, 4) (ram, 0xde3e68, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d2a80 | 74 |
| expr_149 | ExprNode | (ram, 0xde3e6c, 4) (ram, 0xde3e6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d2a80 | 75 |
| expr_151 | ExprNode | (ram, 0xde3e70, 4) (ram, 0xde3e70, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d2a80 | 76 |
| expr_153 | ExprNode | (ram, 0xde3e80, 4) (ram, 0xde3e80, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d2a80 | 77 |
| expr_155 | ExprNode | (ram, 0xde3e8c, 4) (ram, 0xde3e8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d2a80 | 78 |
| expr_157 | ExprNode | (ram, 0xde3e90, 4) (ram, 0xde3e90, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d2a80 | 79 |
| expr_159 | ExprNode | (ram, 0xde3e94, 4) (ram, 0xde3e94, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d2a80 | 80 |
| expr_161 | ExprNode | (ram, 0xde3ea4, 4) (ram, 0xde3ea4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2a24 | (unique, 0x5f200, 4) = int_and((register, 0x4000, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (register, 0x4000, 4), (const, 0xff00ff00, 4) | inferred |
| 1 | 0x7d2a24 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 2 | 0x7d2a24 | (unique, 0x5f400, 4) = int_and((register, 0x4000, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (register, 0x4000, 4), (const, 0xff00ff, 4) | inferred |
| 3 | 0x7d2a24 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 4 | 0x7d2a24 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 5 | 0x7d2a24 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 6 | 0x7d2a24 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 7 | 0x7d2a24 | (unique, 0x10000045, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x10000045, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 8 | 0x7d2a24 | (unique, 0x5f100, 4) = cast((unique, 0x10000045, 4)) | (unique, 0x5f100, 4) | (unique, 0x10000045, 4) | inferred |
| 9 | 0x7d2a28 | (unique, 0x5f200, 4) = int_and((register, 0x4008, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (register, 0x4008, 4), (const, 0xff00ff00, 4) | inferred |
| 10 | 0x7d2a28 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 11 | 0x7d2a28 | (unique, 0x5f400, 4) = int_and((register, 0x4008, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (register, 0x4008, 4), (const, 0xff00ff, 4) | inferred |
| 12 | 0x7d2a28 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 13 | 0x7d2a28 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 14 | 0x7d2a28 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 15 | 0x7d2a28 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 16 | 0x7d2a28 | (unique, 0x10000049, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x10000049, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 17 | 0x7d2a28 | (unique, 0x5f100, 4) = cast((unique, 0x10000049, 4)) | (unique, 0x5f100, 4) | (unique, 0x10000049, 4) | inferred |
| 18 | 0x7d2a44 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 19 | 0x7d2a44 | (ram, 0xde3e68, 4) = indirect((unique, 0x1000002d, 4), (const, 0x38, 4)) | (ram, 0xde3e68, 4) | (unique, 0x1000002d, 4), (const, 0x38, 4) | inferred |
| 20 | 0x7d2a44 | (ram, 0xde3e6c, 4) = indirect((unique, 0x10000031, 4), (const, 0x38, 4)) | (ram, 0xde3e6c, 4) | (unique, 0x10000031, 4), (const, 0x38, 4) | inferred |
| 21 | 0x7d2a44 | (ram, 0xde3e70, 4) = indirect((unique, 0x10000035, 4), (const, 0x38, 4)) | (ram, 0xde3e70, 4) | (unique, 0x10000035, 4), (const, 0x38, 4) | inferred |
| 22 | 0x7d2a44 | (ram, 0xde3e80, 4) = indirect((unique, 0x5f100, 4), (const, 0x38, 4)) | (ram, 0xde3e80, 4) | (unique, 0x5f100, 4), (const, 0x38, 4) | inferred |
| 23 | 0x7d2a44 | (ram, 0xde3e8c, 4) = indirect((unique, 0x10000039, 4), (const, 0x38, 4)) | (ram, 0xde3e8c, 4) | (unique, 0x10000039, 4), (const, 0x38, 4) | inferred |
| 24 | 0x7d2a44 | (ram, 0xde3e90, 4) = indirect((unique, 0x1000003d, 4), (const, 0x38, 4)) | (ram, 0xde3e90, 4) | (unique, 0x1000003d, 4), (const, 0x38, 4) | inferred |
| 25 | 0x7d2a44 | (ram, 0xde3e94, 4) = indirect((unique, 0x10000041, 4), (const, 0x38, 4)) | (ram, 0xde3e94, 4) | (unique, 0x10000041, 4), (const, 0x38, 4) | inferred |
| 26 | 0x7d2a44 | (ram, 0xde3ea4, 4) = indirect((unique, 0x5f100, 4), (const, 0x38, 4)) | (ram, 0xde3ea4, 4) | (unique, 0x5f100, 4), (const, 0x38, 4) | inferred |
| 27 | 0x7d2a44 | (unique, 0x1000002d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000002d, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x7d2a44 | (unique, 0x10000031, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000031, 4) | (register, 0x5020, 4) | inferred |
| 29 | 0x7d2a44 | (unique, 0x10000035, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000035, 4) | (register, 0x5040, 4) | inferred |
| 30 | 0x7d2a44 | (unique, 0x10000039, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000039, 4) | (register, 0x5060, 4) | inferred |
| 31 | 0x7d2a44 | (unique, 0x1000003d, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000003d, 4) | (register, 0x5080, 4) | inferred |
| 32 | 0x7d2a44 | (unique, 0x10000041, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000041, 4) | (register, 0x50a0, 4) | inferred |
| 33 | 0x7d2a58 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x10000025, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x10000025, 8), (const, 0x2, 4), (cons... | inferred |
| 34 | 0x7d2a58 | (ram, 0xde3e68, 4) = indirect((ram, 0xde3e68, 4), (const, 0x3f, 4)) | (ram, 0xde3e68, 4) | (ram, 0xde3e68, 4), (const, 0x3f, 4) | inferred |
| 35 | 0x7d2a58 | (ram, 0xde3e6c, 4) = indirect((ram, 0xde3e6c, 4), (const, 0x3f, 4)) | (ram, 0xde3e6c, 4) | (ram, 0xde3e6c, 4), (const, 0x3f, 4) | inferred |
| 36 | 0x7d2a58 | (ram, 0xde3e70, 4) = indirect((ram, 0xde3e70, 4), (const, 0x3f, 4)) | (ram, 0xde3e70, 4) | (ram, 0xde3e70, 4), (const, 0x3f, 4) | inferred |
| 37 | 0x7d2a58 | (ram, 0xde3e80, 4) = indirect((ram, 0xde3e80, 4), (const, 0x3f, 4)) | (ram, 0xde3e80, 4) | (ram, 0xde3e80, 4), (const, 0x3f, 4) | inferred |
| 38 | 0x7d2a58 | (ram, 0xde3e8c, 4) = indirect((ram, 0xde3e8c, 4), (const, 0x3f, 4)) | (ram, 0xde3e8c, 4) | (ram, 0xde3e8c, 4), (const, 0x3f, 4) | inferred |
| 39 | 0x7d2a58 | (ram, 0xde3e90, 4) = indirect((ram, 0xde3e90, 4), (const, 0x3f, 4)) | (ram, 0xde3e90, 4) | (ram, 0xde3e90, 4), (const, 0x3f, 4) | inferred |
| 40 | 0x7d2a58 | (ram, 0xde3e94, 4) = indirect((ram, 0xde3e94, 4), (const, 0x3f, 4)) | (ram, 0xde3e94, 4) | (ram, 0xde3e94, 4), (const, 0x3f, 4) | inferred |
| 41 | 0x7d2a58 | (ram, 0xde3ea4, 4) = indirect((ram, 0xde3ea4, 4), (const, 0x3f, 4)) | (ram, 0xde3ea4, 4) | (ram, 0xde3ea4, 4), (const, 0x3f, 4) | inferred |
| 42 | 0x7d2a58 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xde3e68, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xde3e68, 8) | inferred |
| 43 | 0x7d2a5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7d2a5c | if ((unique, 0x31600, 1)) goto (ram, 0x7d2a78, 1) |  | (ram, 0x7d2a78, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x7d2a68 | (ram, 0x31d210, 8)((const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x31d210, 8), (const, 0x0, 4), (const, 0x1, 4) | inferred |
| 46 | 0x7d2a68 | (ram, 0xde3e68, 4) = indirect((ram, 0xde3e68, 4), (const, 0x46, 4)) | (ram, 0xde3e68, 4) | (ram, 0xde3e68, 4), (const, 0x46, 4) | inferred |
| 47 | 0x7d2a68 | (ram, 0xde3e6c, 4) = indirect((ram, 0xde3e6c, 4), (const, 0x46, 4)) | (ram, 0xde3e6c, 4) | (ram, 0xde3e6c, 4), (const, 0x46, 4) | inferred |
| 48 | 0x7d2a68 | (ram, 0xde3e70, 4) = indirect((ram, 0xde3e70, 4), (const, 0x46, 4)) | (ram, 0xde3e70, 4) | (ram, 0xde3e70, 4), (const, 0x46, 4) | inferred |
| 49 | 0x7d2a68 | (ram, 0xde3e80, 4) = indirect((ram, 0xde3e80, 4), (const, 0x46, 4)) | (ram, 0xde3e80, 4) | (ram, 0xde3e80, 4), (const, 0x46, 4) | inferred |
| 50 | 0x7d2a68 | (ram, 0xde3e8c, 4) = indirect((ram, 0xde3e8c, 4), (const, 0x46, 4)) | (ram, 0xde3e8c, 4) | (ram, 0xde3e8c, 4), (const, 0x46, 4) | inferred |
| 51 | 0x7d2a68 | (ram, 0xde3e90, 4) = indirect((ram, 0xde3e90, 4), (const, 0x46, 4)) | (ram, 0xde3e90, 4) | (ram, 0xde3e90, 4), (const, 0x46, 4) | inferred |
| 52 | 0x7d2a68 | (ram, 0xde3e94, 4) = indirect((ram, 0xde3e94, 4), (const, 0x46, 4)) | (ram, 0xde3e94, 4) | (ram, 0xde3e94, 4), (const, 0x46, 4) | inferred |
| 53 | 0x7d2a68 | (ram, 0xde3ea4, 4) = indirect((ram, 0xde3ea4, 4), (const, 0x46, 4)) | (ram, 0xde3ea4, 4) | (ram, 0xde3ea4, 4), (const, 0x46, 4) | inferred |
| 54 | 0x7d2a74 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 55 | 0x7d2a74 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x7d2a74 | (ram, 0xde3e68, 4) = indirect((ram, 0xde3e68, 4), (const, 0x50, 4)) | (ram, 0xde3e68, 4) | (ram, 0xde3e68, 4), (const, 0x50, 4) | inferred |
| 57 | 0x7d2a74 | (ram, 0xde3e68, 4) = copy((ram, 0xde3e68, 4)) | (ram, 0xde3e68, 4) | (ram, 0xde3e68, 4) | inferred |
| 58 | 0x7d2a74 | (ram, 0xde3e6c, 4) = indirect((ram, 0xde3e6c, 4), (const, 0x50, 4)) | (ram, 0xde3e6c, 4) | (ram, 0xde3e6c, 4), (const, 0x50, 4) | inferred |
| 59 | 0x7d2a74 | (ram, 0xde3e6c, 4) = copy((ram, 0xde3e6c, 4)) | (ram, 0xde3e6c, 4) | (ram, 0xde3e6c, 4) | inferred |
| 60 | 0x7d2a74 | (ram, 0xde3e70, 4) = indirect((ram, 0xde3e70, 4), (const, 0x50, 4)) | (ram, 0xde3e70, 4) | (ram, 0xde3e70, 4), (const, 0x50, 4) | inferred |
| 61 | 0x7d2a74 | (ram, 0xde3e70, 4) = copy((ram, 0xde3e70, 4)) | (ram, 0xde3e70, 4) | (ram, 0xde3e70, 4) | inferred |
| 62 | 0x7d2a74 | (ram, 0xde3e80, 4) = indirect((ram, 0xde3e80, 4), (const, 0x50, 4)) | (ram, 0xde3e80, 4) | (ram, 0xde3e80, 4), (const, 0x50, 4) | inferred |
| 63 | 0x7d2a74 | (ram, 0xde3e80, 4) = copy((ram, 0xde3e80, 4)) | (ram, 0xde3e80, 4) | (ram, 0xde3e80, 4) | inferred |
| 64 | 0x7d2a74 | (ram, 0xde3e8c, 4) = indirect((ram, 0xde3e8c, 4), (const, 0x50, 4)) | (ram, 0xde3e8c, 4) | (ram, 0xde3e8c, 4), (const, 0x50, 4) | inferred |
| 65 | 0x7d2a74 | (ram, 0xde3e8c, 4) = copy((ram, 0xde3e8c, 4)) | (ram, 0xde3e8c, 4) | (ram, 0xde3e8c, 4) | inferred |
| 66 | 0x7d2a74 | (ram, 0xde3e90, 4) = indirect((ram, 0xde3e90, 4), (const, 0x50, 4)) | (ram, 0xde3e90, 4) | (ram, 0xde3e90, 4), (const, 0x50, 4) | inferred |
| 67 | 0x7d2a74 | (ram, 0xde3e90, 4) = copy((ram, 0xde3e90, 4)) | (ram, 0xde3e90, 4) | (ram, 0xde3e90, 4) | inferred |
| 68 | 0x7d2a74 | (ram, 0xde3e94, 4) = indirect((ram, 0xde3e94, 4), (const, 0x50, 4)) | (ram, 0xde3e94, 4) | (ram, 0xde3e94, 4), (const, 0x50, 4) | inferred |
| 69 | 0x7d2a74 | (ram, 0xde3e94, 4) = copy((ram, 0xde3e94, 4)) | (ram, 0xde3e94, 4) | (ram, 0xde3e94, 4) | inferred |
| 70 | 0x7d2a74 | (ram, 0xde3ea4, 4) = indirect((ram, 0xde3ea4, 4), (const, 0x50, 4)) | (ram, 0xde3ea4, 4) | (ram, 0xde3ea4, 4), (const, 0x50, 4) | inferred |
| 71 | 0x7d2a74 | (ram, 0xde3ea4, 4) = copy((ram, 0xde3ea4, 4)) | (ram, 0xde3ea4, 4) | (ram, 0xde3ea4, 4) | inferred |
| 72 | 0x7d2a80 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x7d2a80 | (ram, 0xde3e68, 4) = copy((ram, 0xde3e68, 4)) | (ram, 0xde3e68, 4) | (ram, 0xde3e68, 4) | inferred |
| 74 | 0x7d2a80 | (ram, 0xde3e6c, 4) = copy((ram, 0xde3e6c, 4)) | (ram, 0xde3e6c, 4) | (ram, 0xde3e6c, 4) | inferred |
| 75 | 0x7d2a80 | (ram, 0xde3e70, 4) = copy((ram, 0xde3e70, 4)) | (ram, 0xde3e70, 4) | (ram, 0xde3e70, 4) | inferred |
| 76 | 0x7d2a80 | (ram, 0xde3e80, 4) = copy((ram, 0xde3e80, 4)) | (ram, 0xde3e80, 4) | (ram, 0xde3e80, 4) | inferred |
| 77 | 0x7d2a80 | (ram, 0xde3e8c, 4) = copy((ram, 0xde3e8c, 4)) | (ram, 0xde3e8c, 4) | (ram, 0xde3e8c, 4) | inferred |
| 78 | 0x7d2a80 | (ram, 0xde3e90, 4) = copy((ram, 0xde3e90, 4)) | (ram, 0xde3e90, 4) | (ram, 0xde3e90, 4) | inferred |
| 79 | 0x7d2a80 | (ram, 0xde3e94, 4) = copy((ram, 0xde3e94, 4)) | (ram, 0xde3e94, 4) | (ram, 0xde3e94, 4) | inferred |
| 80 | 0x7d2a80 | (ram, 0xde3ea4, 4) = copy((ram, 0xde3ea4, 4)) | (ram, 0xde3ea4, 4) | (ram, 0xde3ea4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2a10\n0x7d2a5c"]
    BB1["Block 1\n0x7d2a78\n0x7d2a80"]
    BB2["Block 2\n0x7d2a60\n0x7d2a74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2a10 | 0x7d2a5c | 0 | 2 |
| 1 | 0x7d2a78 | 0x7d2a80 | 1 | 0 |
| 2 | 0x7d2a60 | 0x7d2a74 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2a10\n0x7d2a5f"]
    BB1["Block 1\n0x7d2a60\n0x7d2a77"]
    BB2["Block 2\n0x7d2a78\n0x7d2a83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2a10 | 0x7d2a5f | 20 |
| 1 | 0x7d2a60 | 0x7d2a77 | 6 |
| 2 | 0x7d2a78 | 0x7d2a83 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | EndY | float |
| parameter | EndX | float |
| parameter | Colour1 | typedef UInt32 dword |
| parameter | EndZ | float |
| parameter | Colour2 | typedef UInt32 dword |
| parameter | StartX | float |
| parameter | StartZ | float |
| parameter | StartY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x31d210, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderLineNoClipping["RenderLineNoClipping"]
    LittleTest_callee["LittleTest"]
    RenderLineNoClipping -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderLineNoClipping -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderLine_callee["RwIm3DRenderLine"]
    RenderLineNoClipping -->|"call"| RwIm3DRenderLine_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderLineNoClipping -->|"call"| RwIm3DEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x31e480` | `0x7d2a44` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7d2a58` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderLine` | `—` | `0x31d210` | `0x7d2a68` | No | Yes | RwIm3DRenderLine |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7d2a74` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8865f0` | — | — | INDIRECTION | No | Yes |
| `0x90a790` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLines::RenderLineNoClipping | CLines | WRITE | Yes | Yes |

## Class Context: `CLines`

```mermaid
classDiagram
    class CLines {
        undefined ?
        RenderLineNoClipping()
        RenderLineWithClipping()
        ImmediateLine2D()
    }
    note "No inheritance relations found"
```

