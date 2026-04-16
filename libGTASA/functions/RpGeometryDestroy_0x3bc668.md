# Function: `RpGeometryDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bc668` |
| **Signature** | `RwBool RpGeometryDestroy(RpGeometry * geometry)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x3bc668` .. `0x3bc73f` |

## Function Metadata

**Comment:**

bageomet.cpp:2225
DWARF DIE: 1b0d2d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bc668
 * Signature: RwBool RpGeometryDestroy(RpGeometry * geometry)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwResourcesFreeResEntry @ 0x31a6e0 | (global)
 * CALLEE: _rpMeshDestroy @ 0x32fb30 | (global)
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rpMaterialListDeinitialize @ 0x328530 | (global)
 * CALLEE: emu_ArraysDelete @ 0x320250 | (global)
 * TYPE: typedef RwInt16 sword | typedef RwInt16 sword
 * TYPE: RpGeometry * | RpGeometry
 */

/* bageomet.cpp:2225
   DWARF DIE: 1b0d2d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpGeometryDestroy(RpGeometry *geometry)

{
  RwInt16 RVar1;
  
                    /* Unresolved local var: RwBool result@[???] */
  RVar1 = geometry->refCount + -1;
  geometry->refCount = RVar1;
  if (RVar1 < 1) {
    if (geometry->repEntry != (RwResEntry *)0x0) {
      RwResourcesFreeResEntry(geometry->repEntry);
      RVar1 = geometry->refCount;
    }
                    /* Begin: inline RwBool GeometryAnnihilate(RpGeometry * geometry)
                       Begin: inline RpGeometry * RpGeometryLock(RpGeometry * geometry, RwInt32
                       lockMode) */
    geometry->refCount = RVar1 + 1;
    geometry->lockedSinceLastInst = geometry->lockedSinceLastInst | 0xfff;
    if (geometry->mesh != (RpMeshHeader *)0x0) {
      _rpMeshDestroy(geometry->mesh);
      geometry->mesh = (RpMeshHeader *)0x0;
    }
    _rwPluginRegistryDeInitObject(&geometryTKList,geometry);
    if (geometry->morphTarget != (RpMorphTarget *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      geometry->morphTarget = (RpMorphTarget *)0x0;
    }
    _rpMaterialListDeinitialize(&geometry->matList);
    if (geometry->vertexBuffer != 0) {
      emu_ArraysDelete(geometry->vertexBuffer);
      geometry->vertexBuffer = 0;
    }
    geometry->refCount = geometry->refCount + -1;
    (**(code **)((long)RwEngineInstance + 0x250))(geometry);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bc678` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3bc678` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bc67c` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 3 | `0x3bc688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2)` | Store value to memory address |
| 4 | `0x3bc688` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3bc688` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3bc68c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7c800, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 7 | `0x3bc68c` | **CBRANCH** | `` | `(ram, 0x3bc730, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3bc690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3bc690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3bc694` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x3bc694` | **CBRANCH** | `` | `(ram, 0x3bc6a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3bc698` | **CALL** | `` | `(ram, 0x31a6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x3bc698` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3bc69c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x3bc69c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3bc6a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x3bc6a0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x7c800, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3bc6a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3bc6a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3bc6a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3bc6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3bc6a8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 23 | `0x3bc6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 24 | `0x3bc6ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3bc6ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3bc6b0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0xfff, 2)` | Bitwise OR |
| 27 | `0x3bc6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 28 | `0x3bc6b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3bc6b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3bc6b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x3bc6b8` | **CBRANCH** | `` | `(ram, 0x3bc6c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3bc6bc` | **CALL** | `` | `(ram, 0x32fb30, 8), (register, 0x4000, 8)` | Direct function call |
| 33 | `0x3bc6bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3bc6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x3bc6c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3bc6c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3bc6c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3bc6d0` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x1000005c, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x3bc6d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3bc6d0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0x95bec0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3bc6d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3bc6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3bc6d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3bc6d8` | **CBRANCH** | `` | `(ram, 0x3bc6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3bc6e8` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x250, 8)` | Integer addition |
| 46 | `0x3bc6e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x3bc6e8` | **CAST** | `(unique, 0x100000e4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 48 | `0x3bc6e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 49 | `0x3bc6ec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x3bc6ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3bc6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 52 | `0x3bc6f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3bc6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3bc6f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3bc6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3bc6f8` | **CALL** | `` | `(ram, 0x328530, 8), (unique, 0x23700, 8)` | Direct function call |
| 57 | `0x3bc6f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3bc6fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x3bc6fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3bc700` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x3bc700` | **CBRANCH** | `` | `(ram, 0x3bc70c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3bc704` | **CALL** | `` | `(ram, 0x320250, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x3bc704` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3bc708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x3bc708` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3bc708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3bc70c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x3bc70c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3bc70c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3bc714` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 71 | `0x3bc718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 72 | `0x3bc718` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3bc718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3bc728` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x250, 8)` | Integer addition |
| 75 | `0x3bc728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x3bc728` | **CAST** | `(unique, 0x100000f4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 77 | `0x3bc728` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 78 | `0x3bc72c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x3bc72c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3bc730` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3bc73c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x3bc73c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x3bc73c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x4a500, 2) | ? | — | 49 | 400 | 351 |
| RVar1 | (unique, 0x7c800, 2) | ? | — | 20 | 400 | 380 |
| RVar1 | (register, 0x4040, 2) | ? | — | 59 | 400 | 341 |
| geometry | (register, 0x4000, 8) | ? | — | 88 | 482 | 394 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4040, 2) | 0x3bc6a0 | INT_ADD@0x3bc6a8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 26

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bc668 | — |
| block_1 | BlockNode | B1 | 0x3bc690 | — |
| block_2 | BlockNode | B2 | 0x3bc698 | — |
| block_3 | BlockNode | B3 | 0x3bc6a0 | — |
| block_4 | BlockNode | B4 | 0x3bc6bc | — |
| block_5 | BlockNode | B5 | 0x3bc6c4 | — |
| block_6 | BlockNode | B6 | 0x3bc6dc | — |
| block_7 | BlockNode | B7 | 0x3bc6f4 | — |
| block_8 | BlockNode | B8 | 0x3bc704 | — |
| block_9 | BlockNode | B9 | 0x3bc70c | — |
| block_10 | BlockNode | B10 | 0x3bc730 | — |
| stmt_0 | StmtNode | load | 0x3bc678 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bc678 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bc67c | 2 |
| expr_5 | ExprNode | (unique, 0x7c800, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_6 | StmtNode | store | 0x3bc688 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bc688 | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3bc688 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bc68c | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (unique, 0x7c800, 2), (const, 0x1, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x3bc68c | 7 |
| expr_15 | ExprNode | None (ram, 0x3bc730, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3bc690 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bc690 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bc694 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3bc694 | 11 |
| expr_23 | ExprNode | None (ram, 0x3bc6a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x3bc698 | 12 |
| expr_25 | ExprNode | None (ram, 0x31a6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3bc698 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | load | 0x3bc69c | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3bc69c | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3bc6a0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3bc6a0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 2) (unique, 0x7c800, 2), (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x3bc6a0 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3bc6a0 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3bc6a4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3bc6a4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3bc6a8 | 22 |
| expr_45 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | store | 0x3bc6ac | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bc6ac | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bc6ac | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3bc6b0 | 26 |
| expr_53 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0xfff, 2) | — | — |
| stmt_54 | StmtNode | store | 0x3bc6b4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bc6b4 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3bc6b4 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bc6b8 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3bc6b8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3bc6c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | call | 0x3bc6bc | 32 |
| expr_65 | ExprNode | None (ram, 0x32fb30, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bc6bc | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | store | 0x3bc6c0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bc6c0 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bc6c0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bc6c4 | 37 |
| expr_75 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | call | 0x3bc6d0 | 38 |
| expr_77 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x1000005c, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3bc6d0 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bc6d0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0x95bec0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3bc6d4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bc6d4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3bc6d8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3bc6d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x3bc6f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3bc6e8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x250, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3bc6e8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3bc6e8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3bc6e8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3bc6ec | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3bc6ec | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | store | 0x3bc6f0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3bc6f0 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3bc6f0 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3bc6f4 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3bc6f4 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | call | 0x3bc6f8 | 56 |
| expr_113 | ExprNode | None (ram, 0x328530, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3bc6f8 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_116 | StmtNode | load | 0x3bc6fc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3bc6fc | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3bc700 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3bc700 | 61 |
| expr_123 | ExprNode | None (ram, 0x3bc70c, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | call | 0x3bc704 | 62 |
| expr_125 | ExprNode | None (ram, 0x320250, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3bc704 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_128 | StmtNode | store | 0x3bc708 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3bc708 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3bc708 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3bc70c | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3bc70c | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3bc70c | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3bc714 | 70 |
| expr_141 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_142 | StmtNode | store | 0x3bc718 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x3bc718 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x84, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3bc718 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3bc728 | 74 |
| expr_149 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x250, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3bc728 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3bc728 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3bc728 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_156 | StmtNode | call | 0x3bc72c | 78 |
| expr_157 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3bc72c | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3bc730 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_162 | StmtNode | return | 0x3bc73c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3bc73c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3bc73c | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bc678 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3bc678 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 2 | 0x3bc67c | (unique, 0x7c800, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x7c800, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 3 | 0x3bc688 | *((unique, 0xbe00, 8)) = (unique, 0x7c800, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x7c800, 2) | exact |
| 4 | 0x3bc688 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 5 | 0x3bc688 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 6 | 0x3bc68c | (unique, 0x2800, 1) = int_sless((unique, 0x7c800, 2), (const, 0x1, 2)) | (unique, 0x2800, 1) | (unique, 0x7c800, 2), (const, 0x1, 2) | inferred |
| 7 | 0x3bc68c | if ((unique, 0x2800, 1)) goto (ram, 0x3bc730, 1) |  | (ram, 0x3bc730, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x3bc690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3bc690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 10 | 0x3bc694 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3bc694 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc6a0, 1) |  | (ram, 0x3bc6a0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3bc698 | (ram, 0x31a6e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a6e0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3bc698 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x3bc69c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x3bc69c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 16 | 0x3bc6a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x3bc6a0 | (register, 0x4040, 2) = phi((unique, 0x7c800, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x7c800, 2), (unique, 0x4a500, 2) | inferred |
| 18 | 0x3bc6a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 19 | 0x3bc6a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 20 | 0x3bc6a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3bc6a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 22 | 0x3bc6a8 | (unique, 0x74a00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 23 | 0x3bc6ac | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 24 | 0x3bc6ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 25 | 0x3bc6ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 26 | 0x3bc6b0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0xfff, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0xfff, 2) | inferred |
| 27 | 0x3bc6b4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 28 | 0x3bc6b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 29 | 0x3bc6b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 30 | 0x3bc6b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3bc6b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc6c4, 1) |  | (ram, 0x3bc6c4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x3bc6bc | (ram, 0x32fb30, 8)((register, 0x4000, 8)) |  | (ram, 0x32fb30, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3bc6bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x3bc6c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x3bc6c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4d, 4) | inferred |
| 36 | 0x3bc6c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 37 | 0x3bc6c4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 38 | 0x3bc6d0 | (ram, 0x3299a0, 8)((unique, 0x1000005c, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x1000005c, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x3bc6d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 40 | 0x3bc6d0 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0x95bec0, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0x95bec0, 8) | inferred |
| 41 | 0x3bc6d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3bc6d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 43 | 0x3bc6d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3bc6d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc6f4, 1) |  | (ram, 0x3bc6f4, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x3bc6e8 | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (const, 0x250, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x250, 8) | exact |
| 46 | 0x3bc6e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x3bc6e8 | (unique, 0x100000e4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e4, 8) | (ram, 0x99a358, 8) | inferred |
| 48 | 0x3bc6e8 | (unique, 0xc200, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8) | inferred |
| 49 | 0x3bc6ec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 50 | 0x3bc6ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x66, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x66, 4) | inferred |
| 51 | 0x3bc6f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 52 | 0x3bc6f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 53 | 0x3bc6f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 54 | 0x3bc6f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 55 | 0x3bc6f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 56 | 0x3bc6f8 | (ram, 0x328530, 8)((unique, 0x23700, 8)) |  | (ram, 0x328530, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x3bc6f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 58 | 0x3bc6fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x3bc6fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 60 | 0x3bc700 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3bc700 | if ((unique, 0x31600, 1)) goto (ram, 0x3bc70c, 1) |  | (ram, 0x3bc70c, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x3bc704 | (ram, 0x320250, 8)((register, 0x4000, 8)) |  | (ram, 0x320250, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x3bc704 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 64 | 0x3bc708 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x3bc708 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 66 | 0x3bc708 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 67 | 0x3bc70c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x3bc70c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 69 | 0x3bc70c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 70 | 0x3bc714 | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0xffff, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xffff, 2) | exact |
| 71 | 0x3bc718 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 72 | 0x3bc718 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x84, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x84, 4) | inferred |
| 73 | 0x3bc718 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 74 | 0x3bc728 | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (const, 0x250, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x250, 8) | exact |
| 75 | 0x3bc728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x3bc728 | (unique, 0x100000f4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f4, 8) | (ram, 0x99a358, 8) | inferred |
| 77 | 0x3bc728 | (unique, 0xc200, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8) | inferred |
| 78 | 0x3bc72c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x3bc72c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8e, 4) | inferred |
| 80 | 0x3bc730 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 81 | 0x3bc73c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x3bc73c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x3bc73c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc668\n0x3bc68c"]
    BB1["Block 1\n0x3bc690\n0x3bc694"]
    BB2["Block 2\n0x3bc698\n0x3bc69c"]
    BB3["Block 3\n0x3bc6a0\n0x3bc6b8"]
    BB4["Block 4\n0x3bc6bc\n0x3bc6c0"]
    BB5["Block 5\n0x3bc6c4\n0x3bc6d8"]
    BB6["Block 6\n0x3bc6dc\n0x3bc6f0"]
    BB7["Block 7\n0x3bc6f4\n0x3bc700"]
    BB8["Block 8\n0x3bc704\n0x3bc708"]
    BB9["Block 9\n0x3bc70c\n0x3bc72c"]
    BB10["Block 10\n0x3bc730\n0x3bc73c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bc668 | 0x3bc68c | 0 | 2 |
| 1 | 0x3bc690 | 0x3bc694 | 1 | 2 |
| 2 | 0x3bc698 | 0x3bc69c | 1 | 1 |
| 3 | 0x3bc6a0 | 0x3bc6b8 | 2 | 2 |
| 4 | 0x3bc6bc | 0x3bc6c0 | 1 | 1 |
| 5 | 0x3bc6c4 | 0x3bc6d8 | 2 | 2 |
| 6 | 0x3bc6dc | 0x3bc6f0 | 1 | 1 |
| 7 | 0x3bc6f4 | 0x3bc700 | 2 | 2 |
| 8 | 0x3bc704 | 0x3bc708 | 1 | 1 |
| 9 | 0x3bc70c | 0x3bc72c | 2 | 1 |
| 10 | 0x3bc730 | 0x3bc73c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3bc668\n0x3bc68f"]
    BB1["Block 1\n0x3bc690\n0x3bc697"]
    BB2["Block 2\n0x3bc698\n0x3bc69f"]
    BB3["Block 3\n0x3bc6a0\n0x3bc6bb"]
    BB4["Block 4\n0x3bc6bc\n0x3bc6c3"]
    BB5["Block 5\n0x3bc6c4\n0x3bc6db"]
    BB6["Block 6\n0x3bc6dc\n0x3bc6f3"]
    BB7["Block 7\n0x3bc6f4\n0x3bc703"]
    BB8["Block 8\n0x3bc704\n0x3bc70b"]
    BB9["Block 9\n0x3bc70c\n0x3bc72f"]
    BB10["Block 10\n0x3bc730\n0x3bc73f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bc668 | 0x3bc68f | 10 |
| 1 | 0x3bc690 | 0x3bc697 | 2 |
| 2 | 0x3bc698 | 0x3bc69f | 2 |
| 3 | 0x3bc6a0 | 0x3bc6bb | 7 |
| 4 | 0x3bc6bc | 0x3bc6c3 | 2 |
| 5 | 0x3bc6c4 | 0x3bc6db | 6 |
| 6 | 0x3bc6dc | 0x3bc6f3 | 6 |
| 7 | 0x3bc6f4 | 0x3bc703 | 4 |
| 8 | 0x3bc704 | 0x3bc70b | 2 |
| 9 | 0x3bc70c | 0x3bc72f | 9 |
| 10 | 0x3bc730 | 0x3bc73f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31a6e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32fb30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328530, 8) |
| call_arg | callee: (ram, 0x320250, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryDestroy["RpGeometryDestroy"]
    RpGeometryStreamRead_caller["RpGeometryStreamRead"]
    RpGeometryStreamRead_caller --> RpGeometryDestroy
    RpGeometryDestroy_caller["RpGeometryDestroy"]
    RpGeometryDestroy_caller --> RpGeometryDestroy
    RpGeometryTransform_caller["RpGeometryTransform"]
    RpGeometryTransform_caller --> RpGeometryDestroy
    RpGeometryCreateSpace_caller["RpGeometryCreateSpace"]
    RpGeometryCreateSpace_caller --> RpGeometryDestroy
    RwResourcesFreeResEntry_callee["RwResourcesFreeResEntry"]
    RpGeometryDestroy -->|"call"| RwResourcesFreeResEntry_callee
    _rpMeshDestroy_callee["_rpMeshDestroy"]
    RpGeometryDestroy -->|"call"| _rpMeshDestroy_callee
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpGeometryDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    None_callee[""]
    RpGeometryDestroy --->|"indirect"| None_callee
    _rpMaterialListDeinitialize_callee["_rpMaterialListDeinitialize"]
    RpGeometryDestroy -->|"call"| _rpMaterialListDeinitialize_callee
    emu_ArraysDelete_callee["emu_ArraysDelete"]
    RpGeometryDestroy -->|"call"| emu_ArraysDelete_callee
    None_callee[""]
    RpGeometryDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryStreamRead` | `—` | `0x3bd4f8` |
| `RpGeometryDestroy` | `—` | `0x3191f0` |
| `RpGeometryTransform` | `—` | `0x3bc2d4` |
| `RpGeometryCreateSpace` | `—` | `0x3bc740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwResourcesFreeResEntry` | `—` | `0x31a6e0` | `0x3bc698` | No | Yes | RwResourcesFreeResEntry |
| `_rpMeshDestroy` | `—` | `0x32fb30` | `0x3bc6bc` | No | Yes | _rpMeshDestroy |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3bc6d0` | No | Yes | _rwPluginRegistryDeInitObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bc6ec` | Yes | No |  |
| `_rpMaterialListDeinitialize` | `—` | `0x328530` | `0x3bc6f8` | No | Yes | _rpMaterialListDeinitialize |
| `emu_ArraysDelete` | `—` | `0x320250` | `0x3bc704` | No | Yes | emu_ArraysDelete |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bc72c` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d9a8` | — | — | DATA | No | Yes |
| `0x3191fc` | RpGeometryDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86af18` | — | — | INDIRECTION | No | Yes |
| `0x898708` | — | — | DATA | No | Yes |
| `0x3bc39c` | RpGeometryTransform | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bc78c` | RpGeometryCreateSpace | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd7fc` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bd868` | RpGeometryStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpGeometryDestroy | — | WRITE | Yes | Yes |
