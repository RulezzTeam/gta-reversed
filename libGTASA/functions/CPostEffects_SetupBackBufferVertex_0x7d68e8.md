# Function: `SetupBackBufferVertex`

> **Qualified Name:** `CPostEffects::SetupBackBufferVertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d68e8` |
| **Signature** | `void SetupBackBufferVertex(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x7d68e8` .. `0x7d6a3b` |

## Function Metadata

**Comment:**

PostEffects.cpp:516
DWARF DIE: 125ad04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d68e8
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void SetupBackBufferVertex(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwIm2DGetNearScreenZ @ 0x320300 | (global)
 * CALLEE: ImmediateModeFilterStuffInitialize @ 0x7d6a3c | CPostEffects
 * CALLEE: HeatHazeFXInit @ 0x7d6bc8 | CPostEffects
 */

/* PostEffects.cpp:516
   DWARF DIE: 125ad04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::SetupBackBufferVertex(void)

{
                    /* Unresolved local var: RwRect rect@[???]
                       Unresolved local var: RwReal w@[???]
                       Unresolved local var: RwReal h@[???]
                       Unresolved local var: RwReal zero@[???]
                       Unresolved local var: RwReal V@[???]
                       Unresolved local var: RwReal v@[???]
                       Unresolved local var: RwReal U@[???]
                       Unresolved local var: RwReal u@[???]
                       Unresolved local var: RwInt32 logWidth@[???]
                       Unresolved local var: RwInt32 logHeight@[???] */
  if (pRasterFrontBuffer != (RwRaster *)0x0) {
    if ((pRasterFrontBuffer->width == 0x40) && (pRasterFrontBuffer->height == 0x40))
    goto LAB_007d6960;
    RwRasterDestroy(pRasterFrontBuffer);
    pRasterFrontBuffer = (RwRaster *)0x0;
  }
                    /* Begin: inline RwRaster * RasterCreatePostEffects(RwRect rect) */
  pRasterFrontBuffer = RwRasterCreate(0x40,0x40,(Scene.camera)->frameBuffer->depth,5);
  if (pRasterFrontBuffer == (RwRaster *)0x0) {
    RwRasterDestroy((RwRaster *)0x0);
    pRasterFrontBuffer = (RwRaster *)0x0;
  }
LAB_007d6960:
  pe_vertex[0].x = 0.0;
  pe_vertex[0].y = 0.0;
  pe_vertex[0].z = RwIm2DGetNearScreenZ();
  pe_vertex[0].rhw = 1.0 / (Scene.camera)->nearPlane;
  pe_vertex[1].x = 0.0;
  pe_vertex[1].y = 64.0;
  pe_vertex[0].s = 0.0078125;
  pe_vertex[0].t = 0.0078125;
  pe_vertex[1].z = RwIm2DGetNearScreenZ();
  pe_vertex[1].rhw = 1.0 / (Scene.camera)->nearPlane;
  pe_vertex[2].x = 64.0;
  pe_vertex[2].y = 64.0;
  pe_vertex[1].s = 0.0078125;
  pe_vertex[1].t = 1.0078125;
  pe_vertex[2].z = RwIm2DGetNearScreenZ();
  pe_vertex[2].rhw = 1.0 / (Scene.camera)->nearPlane;
  pe_vertex[3].x = 64.0;
  pe_vertex[3].y = 0.0;
  pe_vertex[2].s = 1.0078125;
  pe_vertex[2].t = 1.0078125;
  pe_vertex[3].z = RwIm2DGetNearScreenZ();
  pe_vertex[3].s = 1.0078125;
  pe_vertex[3].t = 0.0078125;
  pe_vertex[3].rhw = 1.0 / (Scene.camera)->nearPlane;
  if (pRasterFrontBuffer != (RwRaster *)0x0) {
    ImmediateModeFilterStuffInitialize();
    HeatHazeFXInit();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdea718, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7d6908` | **CBRANCH** | `` | `(ram, 0x7d692c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7d690c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7d690c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xdea718, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d6910` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| 5 | `0x7d6914` | **CBRANCH** | `` | `(ram, 0x7d6924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7d6918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7d6918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xdea718, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d691c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| 9 | `0x7d6920` | **CBRANCH** | `` | `(ram, 0x7d6960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7d6924` | **CALL** | `` | `(ram, 0x31a780, 8), (ram, 0xdea718, 8)` | Direct function call |
| 11 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d6924` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d6924` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7d6928` | **COPY** | `(ram, 0xdea718, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (ram, 0xdea720, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (ram, 0xdea728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (ram, 0xdea72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (ram, 0xdea734, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (ram, 0xdea73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (ram, 0xdea744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (ram, 0xdea748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (ram, 0xdea750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (ram, 0xdea758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (ram, 0xdea760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (ram, 0xdea764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (ram, 0xdea76c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (ram, 0xdea774, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (ram, 0xdea77c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (ram, 0xdea780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (ram, 0xdea788, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7d692c` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7d6944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7d6944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7d6948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7d6948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7d694c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x40, 4), (const, 0x40, 4), (unique, 0x48...` | Direct function call |
| 53 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d694c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d694c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d6954` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x7d6954` | **CBRANCH** | `` | `(ram, 0x7d6960, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7d6958` | **CALL** | `` | `(ram, 0x31a780, 8), (const, 0x0, 8)` | Direct function call |
| 74 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d6958` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d6958` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(register, 0x4000, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d695c` | **COPY** | `(ram, 0xdea718, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (ram, 0xdea728, 4), (ram, 0xdea728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (ram, 0xdea72c, 4), (ram, 0xdea72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (ram, 0xdea734, 8), (ram, 0xdea734, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (ram, 0xdea73c, 8), (ram, 0xdea73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (ram, 0xdea744, 4), (ram, 0xdea744, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (ram, 0xdea748, 4), (ram, 0xdea748, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (ram, 0xdea750, 8), (ram, 0xdea750, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (ram, 0xdea758, 8), (ram, 0xdea758, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (ram, 0xdea760, 4), (ram, 0xdea760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (ram, 0xdea764, 4), (ram, 0xdea764, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (ram, 0xdea76c, 8), (ram, 0xdea76c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (ram, 0xdea774, 8), (ram, 0xdea774, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (ram, 0xdea77c, 4), (ram, 0xdea77c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (ram, 0xdea780, 4), (ram, 0xdea780, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (ram, 0xdea788, 8), (ram, 0xdea788, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7d6960` | **MULTIEQUAL** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (register, 0x4000, 8), (ram, 0xdea718, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7d6968` | **PIECE** | `(ram, 0xdea720, 8)` | `(ram, 0xdea724, 4), (ram, 0xdea720, 4)` | Concatenate two values into a larger one |
| 111 | `0x7d6968` | **COPY** | `(ram, 0xdea720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x7d6968` | **COPY** | `(ram, 0xdea724, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x7d696c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 114 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d696c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d696c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d6984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x7d6984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7d6990` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 135 | `0x7d6998` | **PIECE** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea740, 4), (ram, 0xdea73c, 4)` | Concatenate two values into a larger one |
| 136 | `0x7d6998` | **COPY** | `(ram, 0xdea73c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x7d6998` | **COPY** | `(ram, 0xdea740, 4)` | `(const, 0x42800000, 4)` | Direct copy/assignment of a value |
| 138 | `0x7d6998` | **PIECE** | `(ram, 0xdea734, 8)` | `(ram, 0xdea738, 4), (ram, 0xdea734, 4)` | Concatenate two values into a larger one |
| 139 | `0x7d6998` | **COPY** | `(ram, 0xdea734, 4)` | `(const, 0x3c000000, 4)` | Direct copy/assignment of a value |
| 140 | `0x7d6998` | **COPY** | `(ram, 0xdea738, 4)` | `(const, 0x3c000000, 4)` | Direct copy/assignment of a value |
| 141 | `0x7d699c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 142 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(register, 0x5000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(register, 0x5000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d699c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d699c` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d69a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7d69a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7d69b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 163 | `0x7d69bc` | **PIECE** | `(ram, 0xdea758, 8)` | `(ram, 0xdea75c, 4), (ram, 0xdea758, 4)` | Concatenate two values into a larger one |
| 164 | `0x7d69bc` | **COPY** | `(ram, 0xdea758, 4)` | `(const, 0x42800000, 4)` | Direct copy/assignment of a value |
| 165 | `0x7d69bc` | **COPY** | `(ram, 0xdea75c, 4)` | `(const, 0x42800000, 4)` | Direct copy/assignment of a value |
| 166 | `0x7d69bc` | **PIECE** | `(ram, 0xdea750, 8)` | `(ram, 0xdea754, 4), (ram, 0xdea750, 4)` | Concatenate two values into a larger one |
| 167 | `0x7d69bc` | **COPY** | `(ram, 0xdea750, 4)` | `(const, 0x3c000000, 4)` | Direct copy/assignment of a value |
| 168 | `0x7d69bc` | **COPY** | `(ram, 0xdea754, 4)` | `(const, 0x3f810000, 4)` | Direct copy/assignment of a value |
| 169 | `0x7d69c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 170 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(register, 0x5000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(register, 0x5000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d69c0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d69c0` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7d69cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x7d69cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7d69d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 191 | `0x7d69e0` | **PIECE** | `(ram, 0xdea774, 8)` | `(ram, 0xdea778, 4), (ram, 0xdea774, 4)` | Concatenate two values into a larger one |
| 192 | `0x7d69e0` | **COPY** | `(ram, 0xdea774, 4)` | `(const, 0x42800000, 4)` | Direct copy/assignment of a value |
| 193 | `0x7d69e0` | **COPY** | `(ram, 0xdea778, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 194 | `0x7d69e0` | **PIECE** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea770, 4), (ram, 0xdea76c, 4)` | Concatenate two values into a larger one |
| 195 | `0x7d69e0` | **COPY** | `(ram, 0xdea76c, 4)` | `(const, 0x3f810000, 4)` | Direct copy/assignment of a value |
| 196 | `0x7d69e0` | **COPY** | `(ram, 0xdea770, 4)` | `(const, 0x3f810000, 4)` | Direct copy/assignment of a value |
| 197 | `0x7d69e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x320300, 8)` | Direct function call |
| 198 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(register, 0x5000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(register, 0x5000, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d69e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d69e4` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d69ec` | **COPY** | `(ram, 0xdea77c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 217 | `0x7d69f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x7d69f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7d6a00` | **PIECE** | `(ram, 0xdea788, 8)` | `(ram, 0xdea78c, 4), (ram, 0xdea788, 4)` | Concatenate two values into a larger one |
| 220 | `0x7d6a00` | **COPY** | `(ram, 0xdea788, 4)` | `(const, 0x3f810000, 4)` | Direct copy/assignment of a value |
| 221 | `0x7d6a00` | **COPY** | `(ram, 0xdea78c, 4)` | `(const, 0x3c000000, 4)` | Direct copy/assignment of a value |
| 222 | `0x7d6a04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 223 | `0x7d6a08` | **COPY** | `(ram, 0xdea780, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 224 | `0x7d6a0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdea718, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x7d6a0c` | **CBRANCH** | `` | `(ram, 0x7d6a28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x7d6a10` | **CALL** | `` | `(ram, 0x7d6a3c, 8)` | Direct function call |
| 227 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(register, 0x5000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(register, 0x5000, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d6a10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7d6a10` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7d6a24` | **CALL** | `` | `(ram, 0x7d6bc8, 8)` | Direct function call |
| 246 | `0x7d6a24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7d6a24` | **COPY** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8)` | Direct copy/assignment of a value |
| 249 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d6a24` | **COPY** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4)` | Direct copy/assignment of a value |
| 251 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d6a24` | **COPY** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4)` | Direct copy/assignment of a value |
| 253 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d6a24` | **COPY** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8)` | Direct copy/assignment of a value |
| 255 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7d6a24` | **COPY** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8)` | Direct copy/assignment of a value |
| 257 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d6a24` | **COPY** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4)` | Direct copy/assignment of a value |
| 259 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d6a24` | **COPY** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4)` | Direct copy/assignment of a value |
| 261 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d6a24` | **COPY** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8)` | Direct copy/assignment of a value |
| 263 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7d6a24` | **COPY** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8)` | Direct copy/assignment of a value |
| 265 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7d6a24` | **COPY** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4)` | Direct copy/assignment of a value |
| 267 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7d6a24` | **COPY** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4)` | Direct copy/assignment of a value |
| 269 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d6a24` | **COPY** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8)` | Direct copy/assignment of a value |
| 271 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d6a24` | **COPY** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8)` | Direct copy/assignment of a value |
| 273 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7d6a24` | **COPY** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4)` | Direct copy/assignment of a value |
| 275 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7d6a24` | **COPY** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4)` | Direct copy/assignment of a value |
| 277 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d6a24` | **COPY** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8)` | Direct copy/assignment of a value |
| 279 | `0x7d6a24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d6a24` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 281 | `0x7d6a24` | **INDIRECT** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7d6a24` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |
| 283 | `0x7d6a38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 284 | `0x7d6a38` | **COPY** | `(ram, 0xdea720, 8)` | `(ram, 0xdea720, 8)` | Direct copy/assignment of a value |
| 285 | `0x7d6a38` | **COPY** | `(ram, 0xdea728, 4)` | `(ram, 0xdea728, 4)` | Direct copy/assignment of a value |
| 286 | `0x7d6a38` | **COPY** | `(ram, 0xdea72c, 4)` | `(ram, 0xdea72c, 4)` | Direct copy/assignment of a value |
| 287 | `0x7d6a38` | **COPY** | `(ram, 0xdea734, 8)` | `(ram, 0xdea734, 8)` | Direct copy/assignment of a value |
| 288 | `0x7d6a38` | **COPY** | `(ram, 0xdea73c, 8)` | `(ram, 0xdea73c, 8)` | Direct copy/assignment of a value |
| 289 | `0x7d6a38` | **COPY** | `(ram, 0xdea744, 4)` | `(ram, 0xdea744, 4)` | Direct copy/assignment of a value |
| 290 | `0x7d6a38` | **COPY** | `(ram, 0xdea748, 4)` | `(ram, 0xdea748, 4)` | Direct copy/assignment of a value |
| 291 | `0x7d6a38` | **COPY** | `(ram, 0xdea750, 8)` | `(ram, 0xdea750, 8)` | Direct copy/assignment of a value |
| 292 | `0x7d6a38` | **COPY** | `(ram, 0xdea758, 8)` | `(ram, 0xdea758, 8)` | Direct copy/assignment of a value |
| 293 | `0x7d6a38` | **COPY** | `(ram, 0xdea760, 4)` | `(ram, 0xdea760, 4)` | Direct copy/assignment of a value |
| 294 | `0x7d6a38` | **COPY** | `(ram, 0xdea764, 4)` | `(ram, 0xdea764, 4)` | Direct copy/assignment of a value |
| 295 | `0x7d6a38` | **COPY** | `(ram, 0xdea76c, 8)` | `(ram, 0xdea76c, 8)` | Direct copy/assignment of a value |
| 296 | `0x7d6a38` | **COPY** | `(ram, 0xdea774, 8)` | `(ram, 0xdea774, 8)` | Direct copy/assignment of a value |
| 297 | `0x7d6a38` | **COPY** | `(ram, 0xdea77c, 4)` | `(ram, 0xdea77c, 4)` | Direct copy/assignment of a value |
| 298 | `0x7d6a38` | **COPY** | `(ram, 0xdea780, 4)` | `(ram, 0xdea780, 4)` | Direct copy/assignment of a value |
| 299 | `0x7d6a38` | **COPY** | `(ram, 0xdea788, 8)` | `(ram, 0xdea788, 8)` | Direct copy/assignment of a value |
| 300 | `0x7d6a38` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 301 | `0x7d6a38` | **COPY** | `(ram, 0xdea718, 8)` | `(ram, 0xdea718, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 614 | Edges: 613

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d68e8 | — |
| block_1 | BlockNode | B1 | 0x7d690c | — |
| block_2 | BlockNode | B2 | 0x7d6918 | — |
| block_3 | BlockNode | B3 | 0x7d6924 | — |
| block_4 | BlockNode | B4 | 0x7d692c | — |
| block_5 | BlockNode | B5 | 0x7d6958 | — |
| block_6 | BlockNode | B6 | 0x7d6960 | — |
| block_7 | BlockNode | B7 | 0x7d6a28 | — |
| block_8 | BlockNode | B8 | 0x7d6a10 | — |
| stmt_0 | StmtNode | assignment | 0x7d6908 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdea718, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7d6908 | 1 |
| expr_3 | ExprNode | None (ram, 0x7d692c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7d690c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d690c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xdea718, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d6910 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7d6914 | 5 |
| expr_11 | ExprNode | None (ram, 0x7d6924, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7d6918 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d6918 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (ram, 0xdea718, 8), (const, 0x1c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d691c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7d6920 | 9 |
| expr_19 | ExprNode | None (ram, 0x7d6960, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7d6924 | 10 |
| expr_21 | ExprNode | None (ram, 0x31a780, 8), (ram, 0xdea718, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d6924 | 11 |
| expr_23 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (const, 0x3c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d6924 | 12 |
| expr_25 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (const, 0x3c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d6924 | 13 |
| expr_27 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (const, 0x3c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d6924 | 14 |
| expr_29 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d6924 | 15 |
| expr_31 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (const, 0x3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d6924 | 16 |
| expr_33 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d6924 | 17 |
| expr_35 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d6924 | 18 |
| expr_37 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (const, 0x3c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d6924 | 19 |
| expr_39 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (const, 0x3c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d6924 | 20 |
| expr_41 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (const, 0x3c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d6924 | 21 |
| expr_43 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d6924 | 22 |
| expr_45 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d6924 | 23 |
| expr_47 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d6924 | 24 |
| expr_49 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d6924 | 25 |
| expr_51 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d6924 | 26 |
| expr_53 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (const, 0x3c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d6924 | 27 |
| expr_55 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d6924 | 28 |
| expr_57 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d6928 | 29 |
| expr_59 | ExprNode | (ram, 0xdea718, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d692c | 30 |
| expr_61 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (ram, 0xdea720, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d692c | 31 |
| expr_63 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (ram, 0xdea728, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d692c | 32 |
| expr_65 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (ram, 0xdea72c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d692c | 33 |
| expr_67 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (ram, 0xdea734, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d692c | 34 |
| expr_69 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (ram, 0xdea73c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d692c | 35 |
| expr_71 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (ram, 0xdea744, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d692c | 36 |
| expr_73 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (ram, 0xdea748, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d692c | 37 |
| expr_75 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (ram, 0xdea750, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d692c | 38 |
| expr_77 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (ram, 0xdea758, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d692c | 39 |
| expr_79 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (ram, 0xdea760, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d692c | 40 |
| expr_81 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (ram, 0xdea764, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d692c | 41 |
| expr_83 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (ram, 0xdea76c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d692c | 42 |
| expr_85 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (ram, 0xdea774, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d692c | 43 |
| expr_87 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (ram, 0xdea77c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d692c | 44 |
| expr_89 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (ram, 0xdea780, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d692c | 45 |
| expr_91 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (ram, 0xdea788, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d692c | 46 |
| expr_93 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d692c | 47 |
| expr_95 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (ram, 0xdea718, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7d6944 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d6944 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_100 | StmtNode | load | 0x7d6948 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d6948 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | call | 0x7d694c | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (const, 0x40, 4), (const, 0x40, 4),... | — | — |
| stmt_106 | StmtNode | assignment | 0x7d694c | 53 |
| expr_107 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (const, 0x4e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d694c | 54 |
| expr_109 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (const, 0x4e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d694c | 55 |
| expr_111 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (const, 0x4e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d694c | 56 |
| expr_113 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (const, 0x4e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d694c | 57 |
| expr_115 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (const, 0x4e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d694c | 58 |
| expr_117 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (const, 0x4e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d694c | 59 |
| expr_119 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (const, 0x4e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d694c | 60 |
| expr_121 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (const, 0x4e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d694c | 61 |
| expr_123 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (const, 0x4e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d694c | 62 |
| expr_125 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (const, 0x4e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d694c | 63 |
| expr_127 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d694c | 64 |
| expr_129 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (const, 0x4e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d694c | 65 |
| expr_131 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (const, 0x4e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d694c | 66 |
| expr_133 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (const, 0x4e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d694c | 67 |
| expr_135 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (const, 0x4e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d694c | 68 |
| expr_137 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (const, 0x4e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d694c | 69 |
| expr_139 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d694c | 70 |
| expr_141 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x4e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d6954 | 71 |
| expr_143 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7d6954 | 72 |
| expr_145 | ExprNode | None (ram, 0x7d6960, 1), (unique, 0x31400, 1) | — | — |
| stmt_146 | StmtNode | call | 0x7d6958 | 73 |
| expr_147 | ExprNode | None (ram, 0x31a780, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d6958 | 74 |
| expr_149 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (const, 0x54, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d6958 | 75 |
| expr_151 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (const, 0x54, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d6958 | 76 |
| expr_153 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (const, 0x54, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d6958 | 77 |
| expr_155 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (const, 0x54, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d6958 | 78 |
| expr_157 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (const, 0x54, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d6958 | 79 |
| expr_159 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (const, 0x54, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d6958 | 80 |
| expr_161 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (const, 0x54, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d6958 | 81 |
| expr_163 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (const, 0x54, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d6958 | 82 |
| expr_165 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (const, 0x54, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d6958 | 83 |
| expr_167 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (const, 0x54, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d6958 | 84 |
| expr_169 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (const, 0x54, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d6958 | 85 |
| expr_171 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (const, 0x54, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d6958 | 86 |
| expr_173 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (const, 0x54, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d6958 | 87 |
| expr_175 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (const, 0x54, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d6958 | 88 |
| expr_177 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (const, 0x54, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d6958 | 89 |
| expr_179 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (const, 0x54, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d6958 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x54, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d6958 | 91 |
| expr_183 | ExprNode | (ram, 0xdea718, 8) (register, 0x4000, 8), (const, 0x54, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d695c | 92 |
| expr_185 | ExprNode | (ram, 0xdea718, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d6960 | 93 |
| expr_187 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (ram, 0xdea728, 4), (ram, 0xdea728, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d6960 | 94 |
| expr_189 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (ram, 0xdea72c, 4), (ram, 0xdea72c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d6960 | 95 |
| expr_191 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (ram, 0xdea734, 8), (ram, 0xdea734, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d6960 | 96 |
| expr_193 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (ram, 0xdea73c, 8), (ram, 0xdea73c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d6960 | 97 |
| expr_195 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (ram, 0xdea744, 4), (ram, 0xdea744, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d6960 | 98 |
| expr_197 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (ram, 0xdea748, 4), (ram, 0xdea748, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d6960 | 99 |
| expr_199 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (ram, 0xdea750, 8), (ram, 0xdea750, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d6960 | 100 |
| expr_201 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (ram, 0xdea758, 8), (ram, 0xdea758, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d6960 | 101 |
| expr_203 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (ram, 0xdea760, 4), (ram, 0xdea760, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d6960 | 102 |
| expr_205 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (ram, 0xdea764, 4), (ram, 0xdea764, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d6960 | 103 |
| expr_207 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (ram, 0xdea76c, 8), (ram, 0xdea76c, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d6960 | 104 |
| expr_209 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (ram, 0xdea774, 8), (ram, 0xdea774, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d6960 | 105 |
| expr_211 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (ram, 0xdea77c, 4), (ram, 0xdea77c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d6960 | 106 |
| expr_213 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (ram, 0xdea780, 4), (ram, 0xdea780, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d6960 | 107 |
| expr_215 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (ram, 0xdea788, 8), (ram, 0xdea788, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d6960 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d6960 | 109 |
| expr_219 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (register, 0x4000, 8), (ram, 0xdea718, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d6968 | 110 |
| expr_221 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea724, 4), (ram, 0xdea720, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d6968 | 111 |
| expr_223 | ExprNode | (ram, 0xdea720, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d6968 | 112 |
| expr_225 | ExprNode | (ram, 0xdea724, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | call | 0x7d696c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d696c | 114 |
| expr_229 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (const, 0x64, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d696c | 115 |
| expr_231 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (const, 0x64, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d696c | 116 |
| expr_233 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (const, 0x64, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d696c | 117 |
| expr_235 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (const, 0x64, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d696c | 118 |
| expr_237 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (const, 0x64, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d696c | 119 |
| expr_239 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (const, 0x64, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d696c | 120 |
| expr_241 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (const, 0x64, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d696c | 121 |
| expr_243 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (const, 0x64, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d696c | 122 |
| expr_245 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (const, 0x64, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d696c | 123 |
| expr_247 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (const, 0x64, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d696c | 124 |
| expr_249 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (const, 0x64, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d696c | 125 |
| expr_251 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (const, 0x64, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d696c | 126 |
| expr_253 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (const, 0x64, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d696c | 127 |
| expr_255 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (const, 0x64, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d696c | 128 |
| expr_257 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (const, 0x64, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d696c | 129 |
| expr_259 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (const, 0x64, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d696c | 130 |
| expr_261 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x64, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d696c | 131 |
| expr_263 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x64, 4) | — | — |
| stmt_264 | StmtNode | load | 0x7d6984 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d6984 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d6990 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d6998 | 135 |
| expr_271 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea740, 4), (ram, 0xdea73c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d6998 | 136 |
| expr_273 | ExprNode | (ram, 0xdea73c, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d6998 | 137 |
| expr_275 | ExprNode | (ram, 0xdea740, 4) (const, 0x42800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d6998 | 138 |
| expr_277 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea738, 4), (ram, 0xdea734, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d6998 | 139 |
| expr_279 | ExprNode | (ram, 0xdea734, 4) (const, 0x3c000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d6998 | 140 |
| expr_281 | ExprNode | (ram, 0xdea738, 4) (const, 0x3c000000, 4) | — | — |
| stmt_282 | StmtNode | call | 0x7d699c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d699c | 142 |
| expr_285 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (const, 0x86, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d699c | 143 |
| expr_287 | ExprNode | (ram, 0xdea728, 4) (register, 0x5000, 4), (const, 0x86, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d699c | 144 |
| expr_289 | ExprNode | (ram, 0xdea72c, 4) (register, 0x5000, 4), (const, 0x86, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d699c | 145 |
| expr_291 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (const, 0x86, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d699c | 146 |
| expr_293 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (const, 0x86, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d699c | 147 |
| expr_295 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (const, 0x86, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d699c | 148 |
| expr_297 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (const, 0x86, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d699c | 149 |
| expr_299 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (const, 0x86, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d699c | 150 |
| expr_301 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (const, 0x86, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d699c | 151 |
| expr_303 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (const, 0x86, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d699c | 152 |
| expr_305 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (const, 0x86, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d699c | 153 |
| expr_307 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (const, 0x86, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d699c | 154 |
| expr_309 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (const, 0x86, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d699c | 155 |
| expr_311 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (const, 0x86, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d699c | 156 |
| expr_313 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (const, 0x86, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d699c | 157 |
| expr_315 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (const, 0x86, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d699c | 158 |
| expr_317 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x86, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d699c | 159 |
| expr_319 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0x86, 4) | — | — |
| stmt_320 | StmtNode | load | 0x7d69a8 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d69a8 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d69b4 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d69bc | 163 |
| expr_327 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea75c, 4), (ram, 0xdea758, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d69bc | 164 |
| expr_329 | ExprNode | (ram, 0xdea758, 4) (const, 0x42800000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7d69bc | 165 |
| expr_331 | ExprNode | (ram, 0xdea75c, 4) (const, 0x42800000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d69bc | 166 |
| expr_333 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea754, 4), (ram, 0xdea750, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d69bc | 167 |
| expr_335 | ExprNode | (ram, 0xdea750, 4) (const, 0x3c000000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d69bc | 168 |
| expr_337 | ExprNode | (ram, 0xdea754, 4) (const, 0x3f810000, 4) | — | — |
| stmt_338 | StmtNode | call | 0x7d69c0 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d69c0 | 170 |
| expr_341 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (const, 0xa0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d69c0 | 171 |
| expr_343 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (const, 0xa0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d69c0 | 172 |
| expr_345 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (const, 0xa0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d69c0 | 173 |
| expr_347 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (const, 0xa0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7d69c0 | 174 |
| expr_349 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (const, 0xa0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7d69c0 | 175 |
| expr_351 | ExprNode | (ram, 0xdea744, 4) (register, 0x5000, 4), (const, 0xa0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d69c0 | 176 |
| expr_353 | ExprNode | (ram, 0xdea748, 4) (register, 0x5000, 4), (const, 0xa0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d69c0 | 177 |
| expr_355 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (const, 0xa0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d69c0 | 178 |
| expr_357 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (const, 0xa0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d69c0 | 179 |
| expr_359 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (const, 0xa0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d69c0 | 180 |
| expr_361 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (const, 0xa0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d69c0 | 181 |
| expr_363 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (const, 0xa0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d69c0 | 182 |
| expr_365 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (const, 0xa0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d69c0 | 183 |
| expr_367 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (const, 0xa0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7d69c0 | 184 |
| expr_369 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (const, 0xa0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d69c0 | 185 |
| expr_371 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (const, 0xa0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d69c0 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xa0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d69c0 | 187 |
| expr_375 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xa0, 4) | — | — |
| stmt_376 | StmtNode | load | 0x7d69cc | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d69cc | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d69d8 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d69e0 | 191 |
| expr_383 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea778, 4), (ram, 0xdea774, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d69e0 | 192 |
| expr_385 | ExprNode | (ram, 0xdea774, 4) (const, 0x42800000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d69e0 | 193 |
| expr_387 | ExprNode | (ram, 0xdea778, 4) (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d69e0 | 194 |
| expr_389 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea770, 4), (ram, 0xdea76c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d69e0 | 195 |
| expr_391 | ExprNode | (ram, 0xdea76c, 4) (const, 0x3f810000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7d69e0 | 196 |
| expr_393 | ExprNode | (ram, 0xdea770, 4) (const, 0x3f810000, 4) | — | — |
| stmt_394 | StmtNode | call | 0x7d69e4 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (ram, 0x320300, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d69e4 | 198 |
| expr_397 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (const, 0xba, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d69e4 | 199 |
| expr_399 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (const, 0xba, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7d69e4 | 200 |
| expr_401 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (const, 0xba, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d69e4 | 201 |
| expr_403 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (const, 0xba, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d69e4 | 202 |
| expr_405 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (const, 0xba, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d69e4 | 203 |
| expr_407 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (const, 0xba, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d69e4 | 204 |
| expr_409 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (const, 0xba, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d69e4 | 205 |
| expr_411 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (const, 0xba, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d69e4 | 206 |
| expr_413 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (const, 0xba, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7d69e4 | 207 |
| expr_415 | ExprNode | (ram, 0xdea760, 4) (register, 0x5000, 4), (const, 0xba, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d69e4 | 208 |
| expr_417 | ExprNode | (ram, 0xdea764, 4) (register, 0x5000, 4), (const, 0xba, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d69e4 | 209 |
| expr_419 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (const, 0xba, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d69e4 | 210 |
| expr_421 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (const, 0xba, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d69e4 | 211 |
| expr_423 | ExprNode | (ram, 0xdea77c, 4) (ram, 0xdea77c, 4), (const, 0xba, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7d69e4 | 212 |
| expr_425 | ExprNode | (ram, 0xdea780, 4) (ram, 0xdea780, 4), (const, 0xba, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7d69e4 | 213 |
| expr_427 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (const, 0xba, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d69e4 | 214 |
| expr_429 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xba, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d69e4 | 215 |
| expr_431 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xba, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d69ec | 216 |
| expr_433 | ExprNode | (ram, 0xdea77c, 4) (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | load | 0x7d69f8 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7d69f8 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (ram, 0xd9b378, 8), (const, 0xa8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d6a00 | 219 |
| expr_439 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea78c, 4), (ram, 0xdea788, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d6a00 | 220 |
| expr_441 | ExprNode | (ram, 0xdea788, 4) (const, 0x3f810000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d6a00 | 221 |
| expr_443 | ExprNode | (ram, 0xdea78c, 4) (const, 0x3c000000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d6a04 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d6a08 | 223 |
| expr_447 | ExprNode | (ram, 0xdea780, 4) (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d6a0c | 224 |
| expr_449 | ExprNode | (unique, 0x31600, 1) (ram, 0xdea718, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x7d6a0c | 225 |
| expr_451 | ExprNode | None (ram, 0x7d6a28, 1), (unique, 0x31600, 1) | — | — |
| stmt_452 | StmtNode | call | 0x7d6a10 | 226 |
| expr_453 | ExprNode | None (ram, 0x7d6a3c, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d6a10 | 227 |
| expr_455 | ExprNode | (ram, 0xdea720, 8) (ram, 0xdea720, 8), (const, 0xd7, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d6a10 | 228 |
| expr_457 | ExprNode | (ram, 0xdea728, 4) (ram, 0xdea728, 4), (const, 0xd7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7d6a10 | 229 |
| expr_459 | ExprNode | (ram, 0xdea72c, 4) (ram, 0xdea72c, 4), (const, 0xd7, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7d6a10 | 230 |
| expr_461 | ExprNode | (ram, 0xdea734, 8) (ram, 0xdea734, 8), (const, 0xd7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d6a10 | 231 |
| expr_463 | ExprNode | (ram, 0xdea73c, 8) (ram, 0xdea73c, 8), (const, 0xd7, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d6a10 | 232 |
| expr_465 | ExprNode | (ram, 0xdea744, 4) (ram, 0xdea744, 4), (const, 0xd7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d6a10 | 233 |
| expr_467 | ExprNode | (ram, 0xdea748, 4) (ram, 0xdea748, 4), (const, 0xd7, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d6a10 | 234 |
| expr_469 | ExprNode | (ram, 0xdea750, 8) (ram, 0xdea750, 8), (const, 0xd7, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d6a10 | 235 |
| expr_471 | ExprNode | (ram, 0xdea758, 8) (ram, 0xdea758, 8), (const, 0xd7, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d6a10 | 236 |
| expr_473 | ExprNode | (ram, 0xdea760, 4) (ram, 0xdea760, 4), (const, 0xd7, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7d6a10 | 237 |
| expr_475 | ExprNode | (ram, 0xdea764, 4) (ram, 0xdea764, 4), (const, 0xd7, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7d6a10 | 238 |
| expr_477 | ExprNode | (ram, 0xdea76c, 8) (ram, 0xdea76c, 8), (const, 0xd7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7d6a10 | 239 |
| expr_479 | ExprNode | (ram, 0xdea774, 8) (ram, 0xdea774, 8), (const, 0xd7, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7d6a10 | 240 |
| expr_481 | ExprNode | (ram, 0xdea77c, 4) (register, 0x5000, 4), (const, 0xd7, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7d6a10 | 241 |
| expr_483 | ExprNode | (ram, 0xdea780, 4) (register, 0x5000, 4), (const, 0xd7, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7d6a10 | 242 |
| expr_485 | ExprNode | (ram, 0xdea788, 8) (ram, 0xdea788, 8), (const, 0xd7, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7d6a10 | 243 |
| expr_487 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xd7, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7d6a10 | 244 |
| expr_489 | ExprNode | (ram, 0xdea718, 8) (ram, 0xdea718, 8), (const, 0xd7, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6908 | (unique, 0x31600, 1) = int_notequal((ram, 0xdea718, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdea718, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7d6908 | if ((unique, 0x31600, 1)) goto (ram, 0x7d692c, 1) |  | (ram, 0x7d692c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7d690c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7d690c | (unique, 0xc000, 8) = ptrsub((ram, 0xdea718, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (ram, 0xdea718, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7d6910 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 5 | 0x7d6914 | if ((register, 0x108, 1)) goto (ram, 0x7d6924, 1) |  | (ram, 0x7d6924, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7d6918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7d6918 | (unique, 0xc000, 8) = ptrsub((ram, 0xdea718, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (ram, 0xdea718, 8), (const, 0x1c, 8) | inferred |
| 8 | 0x7d691c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x40, 4) | inferred |
| 9 | 0x7d6920 | if ((register, 0x108, 1)) goto (ram, 0x7d6960, 1) |  | (ram, 0x7d6960, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7d6924 | (ram, 0x31a780, 8)((ram, 0xdea718, 8)) |  | (ram, 0x31a780, 8), (ram, 0xdea718, 8) | inferred |
| 11 | 0x7d6924 | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0x3c, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0x3c, 4) | inferred |
| 12 | 0x7d6924 | (ram, 0xdea728, 4) = indirect((ram, 0xdea728, 4), (const, 0x3c, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (const, 0x3c, 4) | inferred |
| 13 | 0x7d6924 | (ram, 0xdea72c, 4) = indirect((ram, 0xdea72c, 4), (const, 0x3c, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (const, 0x3c, 4) | inferred |
| 14 | 0x7d6924 | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0x3c, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0x3c, 4) | inferred |
| 15 | 0x7d6924 | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0x3c, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0x3c, 4) | inferred |
| 16 | 0x7d6924 | (ram, 0xdea744, 4) = indirect((ram, 0xdea744, 4), (const, 0x3c, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (const, 0x3c, 4) | inferred |
| 17 | 0x7d6924 | (ram, 0xdea748, 4) = indirect((ram, 0xdea748, 4), (const, 0x3c, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x7d6924 | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0x3c, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0x3c, 4) | inferred |
| 19 | 0x7d6924 | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0x3c, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0x3c, 4) | inferred |
| 20 | 0x7d6924 | (ram, 0xdea760, 4) = indirect((ram, 0xdea760, 4), (const, 0x3c, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (const, 0x3c, 4) | inferred |
| 21 | 0x7d6924 | (ram, 0xdea764, 4) = indirect((ram, 0xdea764, 4), (const, 0x3c, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (const, 0x3c, 4) | inferred |
| 22 | 0x7d6924 | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0x3c, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x7d6924 | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0x3c, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x7d6924 | (ram, 0xdea77c, 4) = indirect((ram, 0xdea77c, 4), (const, 0x3c, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (const, 0x3c, 4) | inferred |
| 25 | 0x7d6924 | (ram, 0xdea780, 4) = indirect((ram, 0xdea780, 4), (const, 0x3c, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (const, 0x3c, 4) | inferred |
| 26 | 0x7d6924 | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0x3c, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0x3c, 4) | inferred |
| 27 | 0x7d6924 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3c, 4) | inferred |
| 28 | 0x7d6924 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x3c, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x3c, 4) | inferred |
| 29 | 0x7d6928 | (ram, 0xdea718, 8) = copy((const, 0x0, 8)) | (ram, 0xdea718, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x7d692c | (ram, 0xdea720, 8) = phi((ram, 0xdea720, 8), (ram, 0xdea720, 8)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (ram, 0xdea720, 8) | inferred |
| 31 | 0x7d692c | (ram, 0xdea728, 4) = phi((ram, 0xdea728, 4), (ram, 0xdea728, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (ram, 0xdea728, 4) | inferred |
| 32 | 0x7d692c | (ram, 0xdea72c, 4) = phi((ram, 0xdea72c, 4), (ram, 0xdea72c, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (ram, 0xdea72c, 4) | inferred |
| 33 | 0x7d692c | (ram, 0xdea734, 8) = phi((ram, 0xdea734, 8), (ram, 0xdea734, 8)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (ram, 0xdea734, 8) | inferred |
| 34 | 0x7d692c | (ram, 0xdea73c, 8) = phi((ram, 0xdea73c, 8), (ram, 0xdea73c, 8)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (ram, 0xdea73c, 8) | inferred |
| 35 | 0x7d692c | (ram, 0xdea744, 4) = phi((ram, 0xdea744, 4), (ram, 0xdea744, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (ram, 0xdea744, 4) | inferred |
| 36 | 0x7d692c | (ram, 0xdea748, 4) = phi((ram, 0xdea748, 4), (ram, 0xdea748, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (ram, 0xdea748, 4) | inferred |
| 37 | 0x7d692c | (ram, 0xdea750, 8) = phi((ram, 0xdea750, 8), (ram, 0xdea750, 8)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (ram, 0xdea750, 8) | inferred |
| 38 | 0x7d692c | (ram, 0xdea758, 8) = phi((ram, 0xdea758, 8), (ram, 0xdea758, 8)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (ram, 0xdea758, 8) | inferred |
| 39 | 0x7d692c | (ram, 0xdea760, 4) = phi((ram, 0xdea760, 4), (ram, 0xdea760, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (ram, 0xdea760, 4) | inferred |
| 40 | 0x7d692c | (ram, 0xdea764, 4) = phi((ram, 0xdea764, 4), (ram, 0xdea764, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (ram, 0xdea764, 4) | inferred |
| 41 | 0x7d692c | (ram, 0xdea76c, 8) = phi((ram, 0xdea76c, 8), (ram, 0xdea76c, 8)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (ram, 0xdea76c, 8) | inferred |
| 42 | 0x7d692c | (ram, 0xdea774, 8) = phi((ram, 0xdea774, 8), (ram, 0xdea774, 8)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (ram, 0xdea774, 8) | inferred |
| 43 | 0x7d692c | (ram, 0xdea77c, 4) = phi((ram, 0xdea77c, 4), (ram, 0xdea77c, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (ram, 0xdea77c, 4) | inferred |
| 44 | 0x7d692c | (ram, 0xdea780, 4) = phi((ram, 0xdea780, 4), (ram, 0xdea780, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (ram, 0xdea780, 4) | inferred |
| 45 | 0x7d692c | (ram, 0xdea788, 8) = phi((ram, 0xdea788, 8), (ram, 0xdea788, 8)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (ram, 0xdea788, 8) | inferred |
| 46 | 0x7d692c | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 47 | 0x7d692c | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (ram, 0xdea718, 8) | inferred |
| 48 | 0x7d6944 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7d6944 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 50 | 0x7d6948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7d6948 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 52 | 0x7d694c | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x40, 4), (const, 0x40, 4), (unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x40, 4), (const, 0x40, 4), (unique, 0x... | inferred |
| 53 | 0x7d694c | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0x4e, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0x4e, 4) | inferred |
| 54 | 0x7d694c | (ram, 0xdea728, 4) = indirect((ram, 0xdea728, 4), (const, 0x4e, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (const, 0x4e, 4) | inferred |
| 55 | 0x7d694c | (ram, 0xdea72c, 4) = indirect((ram, 0xdea72c, 4), (const, 0x4e, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (const, 0x4e, 4) | inferred |
| 56 | 0x7d694c | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0x4e, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0x4e, 4) | inferred |
| 57 | 0x7d694c | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0x4e, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0x4e, 4) | inferred |
| 58 | 0x7d694c | (ram, 0xdea744, 4) = indirect((ram, 0xdea744, 4), (const, 0x4e, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (const, 0x4e, 4) | inferred |
| 59 | 0x7d694c | (ram, 0xdea748, 4) = indirect((ram, 0xdea748, 4), (const, 0x4e, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (const, 0x4e, 4) | inferred |
| 60 | 0x7d694c | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0x4e, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0x4e, 4) | inferred |
| 61 | 0x7d694c | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0x4e, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0x4e, 4) | inferred |
| 62 | 0x7d694c | (ram, 0xdea760, 4) = indirect((ram, 0xdea760, 4), (const, 0x4e, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (const, 0x4e, 4) | inferred |
| 63 | 0x7d694c | (ram, 0xdea764, 4) = indirect((ram, 0xdea764, 4), (const, 0x4e, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (const, 0x4e, 4) | inferred |
| 64 | 0x7d694c | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0x4e, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0x4e, 4) | inferred |
| 65 | 0x7d694c | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0x4e, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0x4e, 4) | inferred |
| 66 | 0x7d694c | (ram, 0xdea77c, 4) = indirect((ram, 0xdea77c, 4), (const, 0x4e, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (const, 0x4e, 4) | inferred |
| 67 | 0x7d694c | (ram, 0xdea780, 4) = indirect((ram, 0xdea780, 4), (const, 0x4e, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (const, 0x4e, 4) | inferred |
| 68 | 0x7d694c | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0x4e, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0x4e, 4) | inferred |
| 69 | 0x7d694c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4e, 4) | inferred |
| 70 | 0x7d694c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x4e, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x4e, 4) | inferred |
| 71 | 0x7d6954 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7d6954 | if ((unique, 0x31400, 1)) goto (ram, 0x7d6960, 1) |  | (ram, 0x7d6960, 1), (unique, 0x31400, 1) | inferred |
| 73 | 0x7d6958 | (ram, 0x31a780, 8)((const, 0x0, 8)) |  | (ram, 0x31a780, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7d6958 | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0x54, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0x54, 4) | inferred |
| 75 | 0x7d6958 | (ram, 0xdea728, 4) = indirect((ram, 0xdea728, 4), (const, 0x54, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (const, 0x54, 4) | inferred |
| 76 | 0x7d6958 | (ram, 0xdea72c, 4) = indirect((ram, 0xdea72c, 4), (const, 0x54, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (const, 0x54, 4) | inferred |
| 77 | 0x7d6958 | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0x54, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0x54, 4) | inferred |
| 78 | 0x7d6958 | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0x54, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0x54, 4) | inferred |
| 79 | 0x7d6958 | (ram, 0xdea744, 4) = indirect((ram, 0xdea744, 4), (const, 0x54, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (const, 0x54, 4) | inferred |
| 80 | 0x7d6958 | (ram, 0xdea748, 4) = indirect((ram, 0xdea748, 4), (const, 0x54, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (const, 0x54, 4) | inferred |
| 81 | 0x7d6958 | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0x54, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0x54, 4) | inferred |
| 82 | 0x7d6958 | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0x54, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0x54, 4) | inferred |
| 83 | 0x7d6958 | (ram, 0xdea760, 4) = indirect((ram, 0xdea760, 4), (const, 0x54, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (const, 0x54, 4) | inferred |
| 84 | 0x7d6958 | (ram, 0xdea764, 4) = indirect((ram, 0xdea764, 4), (const, 0x54, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (const, 0x54, 4) | inferred |
| 85 | 0x7d6958 | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0x54, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0x54, 4) | inferred |
| 86 | 0x7d6958 | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0x54, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0x54, 4) | inferred |
| 87 | 0x7d6958 | (ram, 0xdea77c, 4) = indirect((ram, 0xdea77c, 4), (const, 0x54, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (const, 0x54, 4) | inferred |
| 88 | 0x7d6958 | (ram, 0xdea780, 4) = indirect((ram, 0xdea780, 4), (const, 0x54, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (const, 0x54, 4) | inferred |
| 89 | 0x7d6958 | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0x54, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0x54, 4) | inferred |
| 90 | 0x7d6958 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x54, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x54, 4) | inferred |
| 91 | 0x7d6958 | (ram, 0xdea718, 8) = indirect((register, 0x4000, 8), (const, 0x54, 4)) | (ram, 0xdea718, 8) | (register, 0x4000, 8), (const, 0x54, 4) | inferred |
| 92 | 0x7d695c | (ram, 0xdea718, 8) = copy((const, 0x0, 8)) | (ram, 0xdea718, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x7d6960 | (ram, 0xdea728, 4) = phi((ram, 0xdea728, 4), (ram, 0xdea728, 4), (ram, 0xdea728, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (ram, 0xdea728, 4), (ram, 0xdea728, 4) | inferred |
| 94 | 0x7d6960 | (ram, 0xdea72c, 4) = phi((ram, 0xdea72c, 4), (ram, 0xdea72c, 4), (ram, 0xdea72c, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (ram, 0xdea72c, 4), (ram, 0xdea72c, 4) | inferred |
| 95 | 0x7d6960 | (ram, 0xdea734, 8) = phi((ram, 0xdea734, 8), (ram, 0xdea734, 8), (ram, 0xdea734, 8)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (ram, 0xdea734, 8), (ram, 0xdea734, 8) | inferred |
| 96 | 0x7d6960 | (ram, 0xdea73c, 8) = phi((ram, 0xdea73c, 8), (ram, 0xdea73c, 8), (ram, 0xdea73c, 8)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (ram, 0xdea73c, 8), (ram, 0xdea73c, 8) | inferred |
| 97 | 0x7d6960 | (ram, 0xdea744, 4) = phi((ram, 0xdea744, 4), (ram, 0xdea744, 4), (ram, 0xdea744, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (ram, 0xdea744, 4), (ram, 0xdea744, 4) | inferred |
| 98 | 0x7d6960 | (ram, 0xdea748, 4) = phi((ram, 0xdea748, 4), (ram, 0xdea748, 4), (ram, 0xdea748, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (ram, 0xdea748, 4), (ram, 0xdea748, 4) | inferred |
| 99 | 0x7d6960 | (ram, 0xdea750, 8) = phi((ram, 0xdea750, 8), (ram, 0xdea750, 8), (ram, 0xdea750, 8)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (ram, 0xdea750, 8), (ram, 0xdea750, 8) | inferred |
| 100 | 0x7d6960 | (ram, 0xdea758, 8) = phi((ram, 0xdea758, 8), (ram, 0xdea758, 8), (ram, 0xdea758, 8)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (ram, 0xdea758, 8), (ram, 0xdea758, 8) | inferred |
| 101 | 0x7d6960 | (ram, 0xdea760, 4) = phi((ram, 0xdea760, 4), (ram, 0xdea760, 4), (ram, 0xdea760, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (ram, 0xdea760, 4), (ram, 0xdea760, 4) | inferred |
| 102 | 0x7d6960 | (ram, 0xdea764, 4) = phi((ram, 0xdea764, 4), (ram, 0xdea764, 4), (ram, 0xdea764, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (ram, 0xdea764, 4), (ram, 0xdea764, 4) | inferred |
| 103 | 0x7d6960 | (ram, 0xdea76c, 8) = phi((ram, 0xdea76c, 8), (ram, 0xdea76c, 8), (ram, 0xdea76c, 8)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (ram, 0xdea76c, 8), (ram, 0xdea76c, 8) | inferred |
| 104 | 0x7d6960 | (ram, 0xdea774, 8) = phi((ram, 0xdea774, 8), (ram, 0xdea774, 8), (ram, 0xdea774, 8)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (ram, 0xdea774, 8), (ram, 0xdea774, 8) | inferred |
| 105 | 0x7d6960 | (ram, 0xdea77c, 4) = phi((ram, 0xdea77c, 4), (ram, 0xdea77c, 4), (ram, 0xdea77c, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (ram, 0xdea77c, 4), (ram, 0xdea77c, 4) | inferred |
| 106 | 0x7d6960 | (ram, 0xdea780, 4) = phi((ram, 0xdea780, 4), (ram, 0xdea780, 4), (ram, 0xdea780, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (ram, 0xdea780, 4), (ram, 0xdea780, 4) | inferred |
| 107 | 0x7d6960 | (ram, 0xdea788, 8) = phi((ram, 0xdea788, 8), (ram, 0xdea788, 8), (ram, 0xdea788, 8)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (ram, 0xdea788, 8), (ram, 0xdea788, 8) | inferred |
| 108 | 0x7d6960 | (ram, 0xd9b378, 8) = phi((ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (ram, 0xd9b378, 8), (ram, 0xd9b378, 8) | inferred |
| 109 | 0x7d6960 | (ram, 0xdea718, 8) = phi((ram, 0xdea718, 8), (register, 0x4000, 8), (ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (register, 0x4000, 8), (ram, 0xdea718, 8) | inferred |
| 110 | 0x7d6968 | (ram, 0xdea720, 8) = piece((ram, 0xdea724, 4), (ram, 0xdea720, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea724, 4), (ram, 0xdea720, 4) | inferred |
| 111 | 0x7d6968 | (ram, 0xdea720, 4) = copy((const, 0x0, 4)) | (ram, 0xdea720, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x7d6968 | (ram, 0xdea724, 4) = copy((const, 0x0, 4)) | (ram, 0xdea724, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x7d696c | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 114 | 0x7d696c | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0x64, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0x64, 4) | inferred |
| 115 | 0x7d696c | (ram, 0xdea728, 4) = indirect((ram, 0xdea728, 4), (const, 0x64, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (const, 0x64, 4) | inferred |
| 116 | 0x7d696c | (ram, 0xdea72c, 4) = indirect((ram, 0xdea72c, 4), (const, 0x64, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (const, 0x64, 4) | inferred |
| 117 | 0x7d696c | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0x64, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0x64, 4) | inferred |
| 118 | 0x7d696c | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0x64, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0x64, 4) | inferred |
| 119 | 0x7d696c | (ram, 0xdea744, 4) = indirect((ram, 0xdea744, 4), (const, 0x64, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (const, 0x64, 4) | inferred |
| 120 | 0x7d696c | (ram, 0xdea748, 4) = indirect((ram, 0xdea748, 4), (const, 0x64, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (const, 0x64, 4) | inferred |
| 121 | 0x7d696c | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0x64, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0x64, 4) | inferred |
| 122 | 0x7d696c | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0x64, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0x64, 4) | inferred |
| 123 | 0x7d696c | (ram, 0xdea760, 4) = indirect((ram, 0xdea760, 4), (const, 0x64, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (const, 0x64, 4) | inferred |
| 124 | 0x7d696c | (ram, 0xdea764, 4) = indirect((ram, 0xdea764, 4), (const, 0x64, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (const, 0x64, 4) | inferred |
| 125 | 0x7d696c | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0x64, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0x64, 4) | inferred |
| 126 | 0x7d696c | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0x64, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0x64, 4) | inferred |
| 127 | 0x7d696c | (ram, 0xdea77c, 4) = indirect((ram, 0xdea77c, 4), (const, 0x64, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (const, 0x64, 4) | inferred |
| 128 | 0x7d696c | (ram, 0xdea780, 4) = indirect((ram, 0xdea780, 4), (const, 0x64, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (const, 0x64, 4) | inferred |
| 129 | 0x7d696c | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0x64, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0x64, 4) | inferred |
| 130 | 0x7d696c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x64, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x64, 4) | inferred |
| 131 | 0x7d696c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x64, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x64, 4) | inferred |
| 132 | 0x7d6984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x7d6984 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 134 | 0x7d6990 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x7d6998 | (ram, 0xdea73c, 8) = piece((ram, 0xdea740, 4), (ram, 0xdea73c, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea740, 4), (ram, 0xdea73c, 4) | inferred |
| 136 | 0x7d6998 | (ram, 0xdea73c, 4) = copy((const, 0x0, 4)) | (ram, 0xdea73c, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x7d6998 | (ram, 0xdea740, 4) = copy((const, 0x42800000, 4)) | (ram, 0xdea740, 4) | (const, 0x42800000, 4) | inferred |
| 138 | 0x7d6998 | (ram, 0xdea734, 8) = piece((ram, 0xdea738, 4), (ram, 0xdea734, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea738, 4), (ram, 0xdea734, 4) | inferred |
| 139 | 0x7d6998 | (ram, 0xdea734, 4) = copy((const, 0x3c000000, 4)) | (ram, 0xdea734, 4) | (const, 0x3c000000, 4) | inferred |
| 140 | 0x7d6998 | (ram, 0xdea738, 4) = copy((const, 0x3c000000, 4)) | (ram, 0xdea738, 4) | (const, 0x3c000000, 4) | inferred |
| 141 | 0x7d699c | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 142 | 0x7d699c | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0x86, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0x86, 4) | inferred |
| 143 | 0x7d699c | (ram, 0xdea728, 4) = indirect((register, 0x5000, 4), (const, 0x86, 4)) | (ram, 0xdea728, 4) | (register, 0x5000, 4), (const, 0x86, 4) | inferred |
| 144 | 0x7d699c | (ram, 0xdea72c, 4) = indirect((register, 0x5000, 4), (const, 0x86, 4)) | (ram, 0xdea72c, 4) | (register, 0x5000, 4), (const, 0x86, 4) | inferred |
| 145 | 0x7d699c | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0x86, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0x86, 4) | inferred |
| 146 | 0x7d699c | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0x86, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0x86, 4) | inferred |
| 147 | 0x7d699c | (ram, 0xdea744, 4) = indirect((ram, 0xdea744, 4), (const, 0x86, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (const, 0x86, 4) | inferred |
| 148 | 0x7d699c | (ram, 0xdea748, 4) = indirect((ram, 0xdea748, 4), (const, 0x86, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (const, 0x86, 4) | inferred |
| 149 | 0x7d699c | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0x86, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0x86, 4) | inferred |
| 150 | 0x7d699c | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0x86, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0x86, 4) | inferred |
| 151 | 0x7d699c | (ram, 0xdea760, 4) = indirect((ram, 0xdea760, 4), (const, 0x86, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (const, 0x86, 4) | inferred |
| 152 | 0x7d699c | (ram, 0xdea764, 4) = indirect((ram, 0xdea764, 4), (const, 0x86, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (const, 0x86, 4) | inferred |
| 153 | 0x7d699c | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0x86, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0x86, 4) | inferred |
| 154 | 0x7d699c | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0x86, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0x86, 4) | inferred |
| 155 | 0x7d699c | (ram, 0xdea77c, 4) = indirect((ram, 0xdea77c, 4), (const, 0x86, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (const, 0x86, 4) | inferred |
| 156 | 0x7d699c | (ram, 0xdea780, 4) = indirect((ram, 0xdea780, 4), (const, 0x86, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (const, 0x86, 4) | inferred |
| 157 | 0x7d699c | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0x86, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0x86, 4) | inferred |
| 158 | 0x7d699c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x86, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x86, 4) | inferred |
| 159 | 0x7d699c | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0x86, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0x86, 4) | inferred |
| 160 | 0x7d69a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7d69a8 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 162 | 0x7d69b4 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x7d69bc | (ram, 0xdea758, 8) = piece((ram, 0xdea75c, 4), (ram, 0xdea758, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea75c, 4), (ram, 0xdea758, 4) | inferred |
| 164 | 0x7d69bc | (ram, 0xdea758, 4) = copy((const, 0x42800000, 4)) | (ram, 0xdea758, 4) | (const, 0x42800000, 4) | inferred |
| 165 | 0x7d69bc | (ram, 0xdea75c, 4) = copy((const, 0x42800000, 4)) | (ram, 0xdea75c, 4) | (const, 0x42800000, 4) | inferred |
| 166 | 0x7d69bc | (ram, 0xdea750, 8) = piece((ram, 0xdea754, 4), (ram, 0xdea750, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea754, 4), (ram, 0xdea750, 4) | inferred |
| 167 | 0x7d69bc | (ram, 0xdea750, 4) = copy((const, 0x3c000000, 4)) | (ram, 0xdea750, 4) | (const, 0x3c000000, 4) | inferred |
| 168 | 0x7d69bc | (ram, 0xdea754, 4) = copy((const, 0x3f810000, 4)) | (ram, 0xdea754, 4) | (const, 0x3f810000, 4) | inferred |
| 169 | 0x7d69c0 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 170 | 0x7d69c0 | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0xa0, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0xa0, 4) | inferred |
| 171 | 0x7d69c0 | (ram, 0xdea728, 4) = indirect((ram, 0xdea728, 4), (const, 0xa0, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (const, 0xa0, 4) | inferred |
| 172 | 0x7d69c0 | (ram, 0xdea72c, 4) = indirect((ram, 0xdea72c, 4), (const, 0xa0, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (const, 0xa0, 4) | inferred |
| 173 | 0x7d69c0 | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0xa0, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0xa0, 4) | inferred |
| 174 | 0x7d69c0 | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0xa0, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0xa0, 4) | inferred |
| 175 | 0x7d69c0 | (ram, 0xdea744, 4) = indirect((register, 0x5000, 4), (const, 0xa0, 4)) | (ram, 0xdea744, 4) | (register, 0x5000, 4), (const, 0xa0, 4) | inferred |
| 176 | 0x7d69c0 | (ram, 0xdea748, 4) = indirect((register, 0x5000, 4), (const, 0xa0, 4)) | (ram, 0xdea748, 4) | (register, 0x5000, 4), (const, 0xa0, 4) | inferred |
| 177 | 0x7d69c0 | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0xa0, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0xa0, 4) | inferred |
| 178 | 0x7d69c0 | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0xa0, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0xa0, 4) | inferred |
| 179 | 0x7d69c0 | (ram, 0xdea760, 4) = indirect((ram, 0xdea760, 4), (const, 0xa0, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (const, 0xa0, 4) | inferred |
| 180 | 0x7d69c0 | (ram, 0xdea764, 4) = indirect((ram, 0xdea764, 4), (const, 0xa0, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (const, 0xa0, 4) | inferred |
| 181 | 0x7d69c0 | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0xa0, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0xa0, 4) | inferred |
| 182 | 0x7d69c0 | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0xa0, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0xa0, 4) | inferred |
| 183 | 0x7d69c0 | (ram, 0xdea77c, 4) = indirect((ram, 0xdea77c, 4), (const, 0xa0, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (const, 0xa0, 4) | inferred |
| 184 | 0x7d69c0 | (ram, 0xdea780, 4) = indirect((ram, 0xdea780, 4), (const, 0xa0, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (const, 0xa0, 4) | inferred |
| 185 | 0x7d69c0 | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0xa0, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0xa0, 4) | inferred |
| 186 | 0x7d69c0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa0, 4) | inferred |
| 187 | 0x7d69c0 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xa0, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xa0, 4) | inferred |
| 188 | 0x7d69cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x7d69cc | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 190 | 0x7d69d8 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x7d69e0 | (ram, 0xdea774, 8) = piece((ram, 0xdea778, 4), (ram, 0xdea774, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea778, 4), (ram, 0xdea774, 4) | inferred |
| 192 | 0x7d69e0 | (ram, 0xdea774, 4) = copy((const, 0x42800000, 4)) | (ram, 0xdea774, 4) | (const, 0x42800000, 4) | inferred |
| 193 | 0x7d69e0 | (ram, 0xdea778, 4) = copy((const, 0x0, 4)) | (ram, 0xdea778, 4) | (const, 0x0, 4) | inferred |
| 194 | 0x7d69e0 | (ram, 0xdea76c, 8) = piece((ram, 0xdea770, 4), (ram, 0xdea76c, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea770, 4), (ram, 0xdea76c, 4) | inferred |
| 195 | 0x7d69e0 | (ram, 0xdea76c, 4) = copy((const, 0x3f810000, 4)) | (ram, 0xdea76c, 4) | (const, 0x3f810000, 4) | inferred |
| 196 | 0x7d69e0 | (ram, 0xdea770, 4) = copy((const, 0x3f810000, 4)) | (ram, 0xdea770, 4) | (const, 0x3f810000, 4) | inferred |
| 197 | 0x7d69e4 | (register, 0x5000, 4) = (ram, 0x320300, 8)() | (register, 0x5000, 4) | (ram, 0x320300, 8) | inferred |
| 198 | 0x7d69e4 | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0xba, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0xba, 4) | inferred |
| 199 | 0x7d69e4 | (ram, 0xdea728, 4) = indirect((ram, 0xdea728, 4), (const, 0xba, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (const, 0xba, 4) | inferred |
| 200 | 0x7d69e4 | (ram, 0xdea72c, 4) = indirect((ram, 0xdea72c, 4), (const, 0xba, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (const, 0xba, 4) | inferred |
| 201 | 0x7d69e4 | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0xba, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0xba, 4) | inferred |
| 202 | 0x7d69e4 | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0xba, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0xba, 4) | inferred |
| 203 | 0x7d69e4 | (ram, 0xdea744, 4) = indirect((ram, 0xdea744, 4), (const, 0xba, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (const, 0xba, 4) | inferred |
| 204 | 0x7d69e4 | (ram, 0xdea748, 4) = indirect((ram, 0xdea748, 4), (const, 0xba, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (const, 0xba, 4) | inferred |
| 205 | 0x7d69e4 | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0xba, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0xba, 4) | inferred |
| 206 | 0x7d69e4 | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0xba, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0xba, 4) | inferred |
| 207 | 0x7d69e4 | (ram, 0xdea760, 4) = indirect((register, 0x5000, 4), (const, 0xba, 4)) | (ram, 0xdea760, 4) | (register, 0x5000, 4), (const, 0xba, 4) | inferred |
| 208 | 0x7d69e4 | (ram, 0xdea764, 4) = indirect((register, 0x5000, 4), (const, 0xba, 4)) | (ram, 0xdea764, 4) | (register, 0x5000, 4), (const, 0xba, 4) | inferred |
| 209 | 0x7d69e4 | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0xba, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0xba, 4) | inferred |
| 210 | 0x7d69e4 | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0xba, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0xba, 4) | inferred |
| 211 | 0x7d69e4 | (ram, 0xdea77c, 4) = indirect((ram, 0xdea77c, 4), (const, 0xba, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (const, 0xba, 4) | inferred |
| 212 | 0x7d69e4 | (ram, 0xdea780, 4) = indirect((ram, 0xdea780, 4), (const, 0xba, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (const, 0xba, 4) | inferred |
| 213 | 0x7d69e4 | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0xba, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0xba, 4) | inferred |
| 214 | 0x7d69e4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xba, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xba, 4) | inferred |
| 215 | 0x7d69e4 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xba, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xba, 4) | inferred |
| 216 | 0x7d69ec | (ram, 0xdea77c, 4) = copy((register, 0x5000, 4)) | (ram, 0xdea77c, 4) | (register, 0x5000, 4) | inferred |
| 217 | 0x7d69f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x7d69f8 | (unique, 0xc000, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 8) | inferred |
| 219 | 0x7d6a00 | (ram, 0xdea788, 8) = piece((ram, 0xdea78c, 4), (ram, 0xdea788, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea78c, 4), (ram, 0xdea788, 4) | inferred |
| 220 | 0x7d6a00 | (ram, 0xdea788, 4) = copy((const, 0x3f810000, 4)) | (ram, 0xdea788, 4) | (const, 0x3f810000, 4) | inferred |
| 221 | 0x7d6a00 | (ram, 0xdea78c, 4) = copy((const, 0x3c000000, 4)) | (ram, 0xdea78c, 4) | (const, 0x3c000000, 4) | inferred |
| 222 | 0x7d6a04 | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x7d6a08 | (ram, 0xdea780, 4) = copy((register, 0x5000, 4)) | (ram, 0xdea780, 4) | (register, 0x5000, 4) | inferred |
| 224 | 0x7d6a0c | (unique, 0x31600, 1) = int_notequal((ram, 0xdea718, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdea718, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7d6a0c | if ((unique, 0x31600, 1)) goto (ram, 0x7d6a28, 1) |  | (ram, 0x7d6a28, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x7d6a10 | (ram, 0x7d6a3c, 8)() |  | (ram, 0x7d6a3c, 8) | inferred |
| 227 | 0x7d6a10 | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0xd7, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0xd7, 4) | inferred |
| 228 | 0x7d6a10 | (ram, 0xdea728, 4) = indirect((ram, 0xdea728, 4), (const, 0xd7, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (const, 0xd7, 4) | inferred |
| 229 | 0x7d6a10 | (ram, 0xdea72c, 4) = indirect((ram, 0xdea72c, 4), (const, 0xd7, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (const, 0xd7, 4) | inferred |
| 230 | 0x7d6a10 | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0xd7, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0xd7, 4) | inferred |
| 231 | 0x7d6a10 | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0xd7, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0xd7, 4) | inferred |
| 232 | 0x7d6a10 | (ram, 0xdea744, 4) = indirect((ram, 0xdea744, 4), (const, 0xd7, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (const, 0xd7, 4) | inferred |
| 233 | 0x7d6a10 | (ram, 0xdea748, 4) = indirect((ram, 0xdea748, 4), (const, 0xd7, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (const, 0xd7, 4) | inferred |
| 234 | 0x7d6a10 | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0xd7, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0xd7, 4) | inferred |
| 235 | 0x7d6a10 | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0xd7, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0xd7, 4) | inferred |
| 236 | 0x7d6a10 | (ram, 0xdea760, 4) = indirect((ram, 0xdea760, 4), (const, 0xd7, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (const, 0xd7, 4) | inferred |
| 237 | 0x7d6a10 | (ram, 0xdea764, 4) = indirect((ram, 0xdea764, 4), (const, 0xd7, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (const, 0xd7, 4) | inferred |
| 238 | 0x7d6a10 | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0xd7, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0xd7, 4) | inferred |
| 239 | 0x7d6a10 | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0xd7, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0xd7, 4) | inferred |
| 240 | 0x7d6a10 | (ram, 0xdea77c, 4) = indirect((register, 0x5000, 4), (const, 0xd7, 4)) | (ram, 0xdea77c, 4) | (register, 0x5000, 4), (const, 0xd7, 4) | inferred |
| 241 | 0x7d6a10 | (ram, 0xdea780, 4) = indirect((register, 0x5000, 4), (const, 0xd7, 4)) | (ram, 0xdea780, 4) | (register, 0x5000, 4), (const, 0xd7, 4) | inferred |
| 242 | 0x7d6a10 | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0xd7, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0xd7, 4) | inferred |
| 243 | 0x7d6a10 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd7, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd7, 4) | inferred |
| 244 | 0x7d6a10 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xd7, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xd7, 4) | inferred |
| 245 | 0x7d6a24 | (ram, 0x7d6bc8, 8)() |  | (ram, 0x7d6bc8, 8) | inferred |
| 246 | 0x7d6a24 | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x7d6a24 | (ram, 0xdea720, 8) = indirect((ram, 0xdea720, 8), (const, 0xec, 4)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8), (const, 0xec, 4) | inferred |
| 248 | 0x7d6a24 | (ram, 0xdea720, 8) = copy((ram, 0xdea720, 8)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8) | inferred |
| 249 | 0x7d6a24 | (ram, 0xdea728, 4) = indirect((ram, 0xdea728, 4), (const, 0xec, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4), (const, 0xec, 4) | inferred |
| 250 | 0x7d6a24 | (ram, 0xdea728, 4) = copy((ram, 0xdea728, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4) | inferred |
| 251 | 0x7d6a24 | (ram, 0xdea72c, 4) = indirect((ram, 0xdea72c, 4), (const, 0xec, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4), (const, 0xec, 4) | inferred |
| 252 | 0x7d6a24 | (ram, 0xdea72c, 4) = copy((ram, 0xdea72c, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4) | inferred |
| 253 | 0x7d6a24 | (ram, 0xdea734, 8) = indirect((ram, 0xdea734, 8), (const, 0xec, 4)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8), (const, 0xec, 4) | inferred |
| 254 | 0x7d6a24 | (ram, 0xdea734, 8) = copy((ram, 0xdea734, 8)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8) | inferred |
| 255 | 0x7d6a24 | (ram, 0xdea73c, 8) = indirect((ram, 0xdea73c, 8), (const, 0xec, 4)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8), (const, 0xec, 4) | inferred |
| 256 | 0x7d6a24 | (ram, 0xdea73c, 8) = copy((ram, 0xdea73c, 8)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8) | inferred |
| 257 | 0x7d6a24 | (ram, 0xdea744, 4) = indirect((ram, 0xdea744, 4), (const, 0xec, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4), (const, 0xec, 4) | inferred |
| 258 | 0x7d6a24 | (ram, 0xdea744, 4) = copy((ram, 0xdea744, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4) | inferred |
| 259 | 0x7d6a24 | (ram, 0xdea748, 4) = indirect((ram, 0xdea748, 4), (const, 0xec, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4), (const, 0xec, 4) | inferred |
| 260 | 0x7d6a24 | (ram, 0xdea748, 4) = copy((ram, 0xdea748, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4) | inferred |
| 261 | 0x7d6a24 | (ram, 0xdea750, 8) = indirect((ram, 0xdea750, 8), (const, 0xec, 4)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8), (const, 0xec, 4) | inferred |
| 262 | 0x7d6a24 | (ram, 0xdea750, 8) = copy((ram, 0xdea750, 8)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8) | inferred |
| 263 | 0x7d6a24 | (ram, 0xdea758, 8) = indirect((ram, 0xdea758, 8), (const, 0xec, 4)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8), (const, 0xec, 4) | inferred |
| 264 | 0x7d6a24 | (ram, 0xdea758, 8) = copy((ram, 0xdea758, 8)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8) | inferred |
| 265 | 0x7d6a24 | (ram, 0xdea760, 4) = indirect((ram, 0xdea760, 4), (const, 0xec, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4), (const, 0xec, 4) | inferred |
| 266 | 0x7d6a24 | (ram, 0xdea760, 4) = copy((ram, 0xdea760, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4) | inferred |
| 267 | 0x7d6a24 | (ram, 0xdea764, 4) = indirect((ram, 0xdea764, 4), (const, 0xec, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4), (const, 0xec, 4) | inferred |
| 268 | 0x7d6a24 | (ram, 0xdea764, 4) = copy((ram, 0xdea764, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4) | inferred |
| 269 | 0x7d6a24 | (ram, 0xdea76c, 8) = indirect((ram, 0xdea76c, 8), (const, 0xec, 4)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8), (const, 0xec, 4) | inferred |
| 270 | 0x7d6a24 | (ram, 0xdea76c, 8) = copy((ram, 0xdea76c, 8)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8) | inferred |
| 271 | 0x7d6a24 | (ram, 0xdea774, 8) = indirect((ram, 0xdea774, 8), (const, 0xec, 4)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8), (const, 0xec, 4) | inferred |
| 272 | 0x7d6a24 | (ram, 0xdea774, 8) = copy((ram, 0xdea774, 8)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8) | inferred |
| 273 | 0x7d6a24 | (ram, 0xdea77c, 4) = indirect((ram, 0xdea77c, 4), (const, 0xec, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4), (const, 0xec, 4) | inferred |
| 274 | 0x7d6a24 | (ram, 0xdea77c, 4) = copy((ram, 0xdea77c, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4) | inferred |
| 275 | 0x7d6a24 | (ram, 0xdea780, 4) = indirect((ram, 0xdea780, 4), (const, 0xec, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4), (const, 0xec, 4) | inferred |
| 276 | 0x7d6a24 | (ram, 0xdea780, 4) = copy((ram, 0xdea780, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4) | inferred |
| 277 | 0x7d6a24 | (ram, 0xdea788, 8) = indirect((ram, 0xdea788, 8), (const, 0xec, 4)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8), (const, 0xec, 4) | inferred |
| 278 | 0x7d6a24 | (ram, 0xdea788, 8) = copy((ram, 0xdea788, 8)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8) | inferred |
| 279 | 0x7d6a24 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xec, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xec, 4) | inferred |
| 280 | 0x7d6a24 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 281 | 0x7d6a24 | (ram, 0xdea718, 8) = indirect((ram, 0xdea718, 8), (const, 0xec, 4)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8), (const, 0xec, 4) | inferred |
| 282 | 0x7d6a24 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |
| 283 | 0x7d6a38 | return  |  | (const, 0x0, 8) | inferred |
| 284 | 0x7d6a38 | (ram, 0xdea720, 8) = copy((ram, 0xdea720, 8)) | (ram, 0xdea720, 8) | (ram, 0xdea720, 8) | inferred |
| 285 | 0x7d6a38 | (ram, 0xdea728, 4) = copy((ram, 0xdea728, 4)) | (ram, 0xdea728, 4) | (ram, 0xdea728, 4) | inferred |
| 286 | 0x7d6a38 | (ram, 0xdea72c, 4) = copy((ram, 0xdea72c, 4)) | (ram, 0xdea72c, 4) | (ram, 0xdea72c, 4) | inferred |
| 287 | 0x7d6a38 | (ram, 0xdea734, 8) = copy((ram, 0xdea734, 8)) | (ram, 0xdea734, 8) | (ram, 0xdea734, 8) | inferred |
| 288 | 0x7d6a38 | (ram, 0xdea73c, 8) = copy((ram, 0xdea73c, 8)) | (ram, 0xdea73c, 8) | (ram, 0xdea73c, 8) | inferred |
| 289 | 0x7d6a38 | (ram, 0xdea744, 4) = copy((ram, 0xdea744, 4)) | (ram, 0xdea744, 4) | (ram, 0xdea744, 4) | inferred |
| 290 | 0x7d6a38 | (ram, 0xdea748, 4) = copy((ram, 0xdea748, 4)) | (ram, 0xdea748, 4) | (ram, 0xdea748, 4) | inferred |
| 291 | 0x7d6a38 | (ram, 0xdea750, 8) = copy((ram, 0xdea750, 8)) | (ram, 0xdea750, 8) | (ram, 0xdea750, 8) | inferred |
| 292 | 0x7d6a38 | (ram, 0xdea758, 8) = copy((ram, 0xdea758, 8)) | (ram, 0xdea758, 8) | (ram, 0xdea758, 8) | inferred |
| 293 | 0x7d6a38 | (ram, 0xdea760, 4) = copy((ram, 0xdea760, 4)) | (ram, 0xdea760, 4) | (ram, 0xdea760, 4) | inferred |
| 294 | 0x7d6a38 | (ram, 0xdea764, 4) = copy((ram, 0xdea764, 4)) | (ram, 0xdea764, 4) | (ram, 0xdea764, 4) | inferred |
| 295 | 0x7d6a38 | (ram, 0xdea76c, 8) = copy((ram, 0xdea76c, 8)) | (ram, 0xdea76c, 8) | (ram, 0xdea76c, 8) | inferred |
| 296 | 0x7d6a38 | (ram, 0xdea774, 8) = copy((ram, 0xdea774, 8)) | (ram, 0xdea774, 8) | (ram, 0xdea774, 8) | inferred |
| 297 | 0x7d6a38 | (ram, 0xdea77c, 4) = copy((ram, 0xdea77c, 4)) | (ram, 0xdea77c, 4) | (ram, 0xdea77c, 4) | inferred |
| 298 | 0x7d6a38 | (ram, 0xdea780, 4) = copy((ram, 0xdea780, 4)) | (ram, 0xdea780, 4) | (ram, 0xdea780, 4) | inferred |
| 299 | 0x7d6a38 | (ram, 0xdea788, 8) = copy((ram, 0xdea788, 8)) | (ram, 0xdea788, 8) | (ram, 0xdea788, 8) | inferred |
| 300 | 0x7d6a38 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 301 | 0x7d6a38 | (ram, 0xdea718, 8) = copy((ram, 0xdea718, 8)) | (ram, 0xdea718, 8) | (ram, 0xdea718, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7d68e8\n0x7d6908"]
    BB1["Block 1\n0x7d690c\n0x7d6914"]
    BB2["Block 2\n0x7d6918\n0x7d6920"]
    BB3["Block 3\n0x7d6924\n0x7d6928"]
    BB4["Block 4\n0x7d692c\n0x7d6954"]
    BB5["Block 5\n0x7d6958\n0x7d695c"]
    BB6["Block 6\n0x7d6960\n0x7d6a0c"]
    BB7["Block 7\n0x7d6a28\n0x7d6a38"]
    BB8["Block 8\n0x7d6a10\n0x7d6a24"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d68e8 | 0x7d6908 | 0 | 2 |
| 1 | 0x7d690c | 0x7d6914 | 1 | 2 |
| 2 | 0x7d6918 | 0x7d6920 | 1 | 2 |
| 3 | 0x7d6924 | 0x7d6928 | 2 | 1 |
| 4 | 0x7d692c | 0x7d6954 | 2 | 2 |
| 5 | 0x7d6958 | 0x7d695c | 1 | 1 |
| 6 | 0x7d6960 | 0x7d6a0c | 3 | 2 |
| 7 | 0x7d6a28 | 0x7d6a38 | 1 | 0 |
| 8 | 0x7d6a10 | 0x7d6a24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7d68e8\n0x7d690b"]
    BB1["Block 1\n0x7d690c\n0x7d6917"]
    BB2["Block 2\n0x7d6918\n0x7d6923"]
    BB3["Block 3\n0x7d6924\n0x7d692b"]
    BB4["Block 4\n0x7d692c\n0x7d6957"]
    BB5["Block 5\n0x7d6958\n0x7d695f"]
    BB6["Block 6\n0x7d6960\n0x7d6a0f"]
    BB7["Block 7\n0x7d6a10\n0x7d6a27"]
    BB8["Block 8\n0x7d6a28\n0x7d6a3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d68e8 | 0x7d690b | 9 |
| 1 | 0x7d690c | 0x7d6917 | 3 |
| 2 | 0x7d6918 | 0x7d6923 | 3 |
| 3 | 0x7d6924 | 0x7d692b | 2 |
| 4 | 0x7d692c | 0x7d6957 | 11 |
| 5 | 0x7d6958 | 0x7d695f | 2 |
| 6 | 0x7d6960 | 0x7d6a0f | 44 |
| 7 | 0x7d6a10 | 0x7d6a27 | 6 |
| 8 | 0x7d6a28 | 0x7d6a3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x320300, 8) |
| call_arg | callee: (ram, 0x7d6a3c, 8) |
| call_arg | callee: (ram, 0x7d6bc8, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupBackBufferVertex["SetupBackBufferVertex"]
    Update_caller["Update"]
    Update_caller --> SetupBackBufferVertex
    RwRasterDestroy_callee["RwRasterDestroy"]
    SetupBackBufferVertex -->|"call"| RwRasterDestroy_callee
    RwRasterCreate_callee["RwRasterCreate"]
    SetupBackBufferVertex -->|"call"| RwRasterCreate_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    SetupBackBufferVertex -->|"call"| RwRasterDestroy_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    SetupBackBufferVertex -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    SetupBackBufferVertex -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    SetupBackBufferVertex -->|"call"| RwIm2DGetNearScreenZ_callee
    RwIm2DGetNearScreenZ_callee["RwIm2DGetNearScreenZ"]
    SetupBackBufferVertex -->|"call"| RwIm2DGetNearScreenZ_callee
    ImmediateModeFilterStuffInitialize_callee["ImmediateModeFilterStuffInitialize"]
    SetupBackBufferVertex -->|"call"| ImmediateModeFilterStuffInitialize_callee
    HeatHazeFXInit_callee["HeatHazeFXInit"]
    SetupBackBufferVertex -->|"call"| HeatHazeFXInit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPostEffects` | `0x7d6e34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7d6924` | No | Yes | RwRasterDestroy |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7d694c` | No | Yes | RwRasterCreate |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7d6958` | No | Yes | RwRasterDestroy |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7d696c` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7d699c` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7d69c0` | No | Yes | RwIm2DGetNearScreenZ |
| `RwIm2DGetNearScreenZ` | `—` | `0x320300` | `0x7d69e4` | No | Yes | RwIm2DGetNearScreenZ |
| `ImmediateModeFilterStuffInitialize` | `CPostEffects` | `0x7d6a3c` | `0x7d6a10` | No | No |  |
| `HeatHazeFXInit` | `CPostEffects` | `0x7d6bc8` | `0x7d6a24` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8866f8` | — | — | INDIRECTION | No | Yes |
| `0x90ac18` | — | — | DATA | No | Yes |
| `0x7d6e30` | CPostEffects::Initialise | CPostEffects | UNCONDITIONAL_JUMP | No | Yes |
| `0x7d6e68` | CPostEffects::Update | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPostEffects::SetupBackBufferVertex | CPostEffects | WRITE | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

