# Function: `Shutdown`

> **Qualified Name:** `CCustomCarPlateMgr::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8890` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7c8890` .. `0x7c892b` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:337
DWARF DIE: 1219ae0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8890
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: RemoveTxd @ 0x330c10 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* CustomCarPlateMgr.cpp:337
   DWARF DIE: 1219ae0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomCarPlateMgr::Shutdown(void)

{
  int32 index;
  
                    /* Unresolved local var: int32 vehicleTxdSlot@[???] */
  if (pCharsetTex != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * pCharsetRaster@[???] */
    RwRasterUnlock(pCharsetTex->raster);
    pLockedCharsetRaster = (uint8 *)0x0;
    RwTextureDestroy(pCharsetTex);
    pCharsetTex = (RwTexture *)0x0;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (pPlatebackTexTab[0] != (RwTexture *)0x0) {
    RwTextureDestroy(pPlatebackTexTab[0]);
    pPlatebackTexTab[0] = (RwTexture *)0x0;
  }
  if (pPlatebackTexTab[1] != (RwTexture *)0x0) {
    RwTextureDestroy(pPlatebackTexTab[1]);
    pPlatebackTexTab[1] = (RwTexture *)0x0;
  }
  if (pPlatebackTexTab[2] != (RwTexture *)0x0) {
    RwTextureDestroy(pPlatebackTexTab[2]);
    pPlatebackTexTab[2] = (RwTexture *)0x0;
  }
  index = CTxdStore::FindTxdSlot("vehicle");
  if (index != -1) {
    CTxdStore::RemoveTxd(index);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c88a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc7e90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7c88a8` | **CBRANCH** | `` | `(ram, 0x7c88c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7c88ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 3 | `0x7c88ac` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(ram, 0xdc7e90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c88b0` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x7c88b0` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c88b0` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c88b0` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c88b0` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c88b0` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c88bc` | **COPY** | `(ram, 0xdc7ec8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x7c88c0` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc7e90, 8)` | Direct function call |
| 12 | `0x7c88c0` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c88c0` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7c88c0` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c88c0` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c88c0` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c88c4` | **COPY** | `(ram, 0xdc7e90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x7c88c8` | **MULTIEQUAL** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7c88c8` | **MULTIEQUAL** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7c88c8` | **MULTIEQUAL** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7c88c8` | **MULTIEQUAL** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7c88c8` | **MULTIEQUAL** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7c88d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc7e98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7c88d4` | **CBRANCH** | `` | `(ram, 0x7c88e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7c88d8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc7e98, 8)` | Direct function call |
| 26 | `0x7c88d8` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7c88d8` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7c88d8` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c88d8` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c88d8` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c88dc` | **COPY** | `(ram, 0xdc7e98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x7c88e0` | **MULTIEQUAL** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7c88e0` | **MULTIEQUAL** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c88e0` | **MULTIEQUAL** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c88e0` | **MULTIEQUAL** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c88e0` | **MULTIEQUAL** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7c88e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc7ea0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7c88e4` | **CBRANCH** | `` | `(ram, 0x7c88f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7c88e8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc7ea0, 8)` | Direct function call |
| 40 | `0x7c88e8` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c88e8` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c88e8` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c88e8` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c88e8` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c88ec` | **COPY** | `(ram, 0xdc7ea0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x7c88f0` | **MULTIEQUAL** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7c88f0` | **MULTIEQUAL** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7c88f0` | **MULTIEQUAL** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7c88f0` | **MULTIEQUAL** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7c88f0` | **MULTIEQUAL** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7c88f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc7ea8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7c88f4` | **CBRANCH** | `` | `(ram, 0x7c8900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7c88f8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdc7ea8, 8)` | Direct function call |
| 54 | `0x7c88f8` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c88f8` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7c88f8` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c88f8` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c88f8` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c88fc` | **COPY** | `(ram, 0xdc7ea8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x7c8900` | **MULTIEQUAL** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7c8900` | **MULTIEQUAL** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7c8900` | **MULTIEQUAL** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c8900` | **MULTIEQUAL** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c8900` | **MULTIEQUAL** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7c8908` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000044, 8)` | Direct function call |
| 66 | `0x7c8908` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c8908` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c8908` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c8908` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c8908` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7c8908` | **COPY** | `(unique, 0x10000044, 8)` | `(const, 0x83e73d, 8)` | Direct copy/assignment of a value |
| 72 | `0x7c890c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 73 | `0x7c8910` | **CBRANCH** | `` | `(ram, 0x7c8920, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7c891c` | **CALL** | `` | `(ram, 0x330c10, 8), (register, 0x4000, 4)` | Direct function call |
| 75 | `0x7c891c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x7c891c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7c891c` | **COPY** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8)` | Direct copy/assignment of a value |
| 78 | `0x7c891c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c891c` | **COPY** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8)` | Direct copy/assignment of a value |
| 80 | `0x7c891c` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c891c` | **COPY** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8)` | Direct copy/assignment of a value |
| 82 | `0x7c891c` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c891c` | **COPY** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8)` | Direct copy/assignment of a value |
| 84 | `0x7c891c` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c891c` | **COPY** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8)` | Direct copy/assignment of a value |
| 86 | `0x7c8928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x7c8928` | **COPY** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8)` | Direct copy/assignment of a value |
| 88 | `0x7c8928` | **COPY** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8)` | Direct copy/assignment of a value |
| 89 | `0x7c8928` | **COPY** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8)` | Direct copy/assignment of a value |
| 90 | `0x7c8928` | **COPY** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8)` | Direct copy/assignment of a value |
| 91 | `0x7c8928` | **COPY** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 77 | 98 | 21 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 196 | Edges: 195

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8890 | — |
| block_1 | BlockNode | B1 | 0x7c88ac | — |
| block_2 | BlockNode | B2 | 0x7c88c8 | — |
| block_3 | BlockNode | B3 | 0x7c88d8 | — |
| block_4 | BlockNode | B4 | 0x7c88e0 | — |
| block_5 | BlockNode | B5 | 0x7c88e8 | — |
| block_6 | BlockNode | B6 | 0x7c88f0 | — |
| block_7 | BlockNode | B7 | 0x7c88f8 | — |
| block_8 | BlockNode | B8 | 0x7c8900 | — |
| block_9 | BlockNode | B9 | 0x7c8920 | — |
| block_10 | BlockNode | B10 | 0x7c8914 | — |
| stmt_0 | StmtNode | assignment | 0x7c88a8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc7e90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7c88a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7c88c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x7c88ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c88ac | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (ram, 0xdc7e90, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7c88b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c88b0 | 5 |
| expr_11 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c88b0 | 6 |
| expr_13 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c88b0 | 7 |
| expr_15 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c88b0 | 8 |
| expr_17 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c88b0 | 9 |
| expr_19 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x1a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c88bc | 10 |
| expr_21 | ExprNode | (ram, 0xdc7ec8, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7c88c0 | 11 |
| expr_23 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc7e90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c88c0 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c88c0 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c88c0 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x22, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c88c0 | 15 |
| expr_31 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x22, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c88c0 | 16 |
| expr_33 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x22, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c88c4 | 17 |
| expr_35 | ExprNode | (ram, 0xdc7e90, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c88c8 | 18 |
| expr_37 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c88c8 | 19 |
| expr_39 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c88c8 | 20 |
| expr_41 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c88c8 | 21 |
| expr_43 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c88c8 | 22 |
| expr_45 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c88d4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc7e98, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7c88d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x7c88e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | call | 0x7c88d8 | 25 |
| expr_51 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc7e98, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c88d8 | 26 |
| expr_53 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c88d8 | 27 |
| expr_55 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c88d8 | 28 |
| expr_57 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x2e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c88d8 | 29 |
| expr_59 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x2e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c88d8 | 30 |
| expr_61 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x2e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c88dc | 31 |
| expr_63 | ExprNode | (ram, 0xdc7e98, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c88e0 | 32 |
| expr_65 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c88e0 | 33 |
| expr_67 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c88e0 | 34 |
| expr_69 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c88e0 | 35 |
| expr_71 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c88e0 | 36 |
| expr_73 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c88e4 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc7ea0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7c88e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x7c88f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x7c88e8 | 39 |
| expr_79 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc7ea0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c88e8 | 40 |
| expr_81 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x37, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c88e8 | 41 |
| expr_83 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x37, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c88e8 | 42 |
| expr_85 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x37, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c88e8 | 43 |
| expr_87 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x37, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c88e8 | 44 |
| expr_89 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x37, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c88ec | 45 |
| expr_91 | ExprNode | (ram, 0xdc7ea0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c88f0 | 46 |
| expr_93 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c88f0 | 47 |
| expr_95 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c88f0 | 48 |
| expr_97 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c88f0 | 49 |
| expr_99 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c88f0 | 50 |
| expr_101 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c88f4 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc7ea8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7c88f4 | 52 |
| expr_105 | ExprNode | None (ram, 0x7c8900, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | call | 0x7c88f8 | 53 |
| expr_107 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdc7ea8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c88f8 | 54 |
| expr_109 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c88f8 | 55 |
| expr_111 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x40, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c88f8 | 56 |
| expr_113 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x40, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c88f8 | 57 |
| expr_115 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c88f8 | 58 |
| expr_117 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c88fc | 59 |
| expr_119 | ExprNode | (ram, 0xdc7ea8, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c8900 | 60 |
| expr_121 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c8900 | 61 |
| expr_123 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c8900 | 62 |
| expr_125 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c8900 | 63 |
| expr_127 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c8900 | 64 |
| expr_129 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x7c8908 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000044, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c8908 | 66 |
| expr_133 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x4d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c8908 | 67 |
| expr_135 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x4d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c8908 | 68 |
| expr_137 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x4d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c8908 | 69 |
| expr_139 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x4d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c8908 | 70 |
| expr_141 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x4d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c8908 | 71 |
| expr_143 | ExprNode | (unique, 0x10000044, 8) (const, 0x83e73d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c890c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7c8910 | 73 |
| expr_147 | ExprNode | None (ram, 0x7c8920, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | call | 0x7c891c | 74 |
| expr_149 | ExprNode | None (ram, 0x330c10, 8), (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | return | 0x7c891c | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c891c | 76 |
| expr_153 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x62, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c891c | 77 |
| expr_155 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c891c | 78 |
| expr_157 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x62, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c891c | 79 |
| expr_159 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c891c | 80 |
| expr_161 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x62, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c891c | 81 |
| expr_163 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c891c | 82 |
| expr_165 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x62, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c891c | 83 |
| expr_167 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c891c | 84 |
| expr_169 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x62, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c891c | 85 |
| expr_171 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8) | — | — |
| stmt_172 | StmtNode | return | 0x7c8928 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c8928 | 87 |
| expr_175 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c8928 | 88 |
| expr_177 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c8928 | 89 |
| expr_179 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c8928 | 90 |
| expr_181 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c8928 | 91 |
| expr_183 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c88a8 | (unique, 0x31600, 1) = int_notequal((ram, 0xdc7e90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc7e90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7c88a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7c88c8, 1) |  | (ram, 0x7c88c8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7c88ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 3 | 0x7c88ac | (unique, 0x1000004c, 8) = ptrsub((ram, 0xdc7e90, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (ram, 0xdc7e90, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c88b0 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x7c88b0 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x1a, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x1a, 4) | inferred |
| 6 | 0x7c88b0 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x1a, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x7c88b0 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x1a, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x7c88b0 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x1a, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x1a, 4) | inferred |
| 9 | 0x7c88b0 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x1a, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x1a, 4) | inferred |
| 10 | 0x7c88bc | (ram, 0xdc7ec8, 8) = copy((const, 0x0, 8)) | (ram, 0xdc7ec8, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x7c88c0 | (ram, 0x328c80, 8)((ram, 0xdc7e90, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc7e90, 8) | inferred |
| 12 | 0x7c88c0 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x22, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x22, 4) | inferred |
| 13 | 0x7c88c0 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x22, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x22, 4) | inferred |
| 14 | 0x7c88c0 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x22, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x22, 4) | inferred |
| 15 | 0x7c88c0 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x22, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x22, 4) | inferred |
| 16 | 0x7c88c0 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x22, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x22, 4) | inferred |
| 17 | 0x7c88c4 | (ram, 0xdc7e90, 8) = copy((const, 0x0, 8)) | (ram, 0xdc7e90, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x7c88c8 | (ram, 0xdc7ec8, 8) = phi((ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | inferred |
| 19 | 0x7c88c8 | (ram, 0xdc7e90, 8) = phi((ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | inferred |
| 20 | 0x7c88c8 | (ram, 0xdc7e98, 8) = phi((ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8) | inferred |
| 21 | 0x7c88c8 | (ram, 0xdc7ea0, 8) = phi((ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8) | inferred |
| 22 | 0x7c88c8 | (ram, 0xdc7ea8, 8) = phi((ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8) | inferred |
| 23 | 0x7c88d4 | (unique, 0x31600, 1) = int_notequal((ram, 0xdc7e98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc7e98, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7c88d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c88e0, 1) |  | (ram, 0x7c88e0, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x7c88d8 | (ram, 0x328c80, 8)((ram, 0xdc7e98, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc7e98, 8) | inferred |
| 26 | 0x7c88d8 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x2e, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x2e, 4) | inferred |
| 27 | 0x7c88d8 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x2e, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x2e, 4) | inferred |
| 28 | 0x7c88d8 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x2e, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x2e, 4) | inferred |
| 29 | 0x7c88d8 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x2e, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x2e, 4) | inferred |
| 30 | 0x7c88d8 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x2e, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x2e, 4) | inferred |
| 31 | 0x7c88dc | (ram, 0xdc7e98, 8) = copy((const, 0x0, 8)) | (ram, 0xdc7e98, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x7c88e0 | (ram, 0xdc7ec8, 8) = phi((ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | inferred |
| 33 | 0x7c88e0 | (ram, 0xdc7e90, 8) = phi((ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | inferred |
| 34 | 0x7c88e0 | (ram, 0xdc7e98, 8) = phi((ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8) | inferred |
| 35 | 0x7c88e0 | (ram, 0xdc7ea0, 8) = phi((ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8) | inferred |
| 36 | 0x7c88e0 | (ram, 0xdc7ea8, 8) = phi((ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8) | inferred |
| 37 | 0x7c88e4 | (unique, 0x31600, 1) = int_notequal((ram, 0xdc7ea0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc7ea0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7c88e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c88f0, 1) |  | (ram, 0x7c88f0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7c88e8 | (ram, 0x328c80, 8)((ram, 0xdc7ea0, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc7ea0, 8) | inferred |
| 40 | 0x7c88e8 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x37, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x37, 4) | inferred |
| 41 | 0x7c88e8 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x37, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x37, 4) | inferred |
| 42 | 0x7c88e8 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x37, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x37, 4) | inferred |
| 43 | 0x7c88e8 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x37, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x37, 4) | inferred |
| 44 | 0x7c88e8 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x37, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x37, 4) | inferred |
| 45 | 0x7c88ec | (ram, 0xdc7ea0, 8) = copy((const, 0x0, 8)) | (ram, 0xdc7ea0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x7c88f0 | (ram, 0xdc7ec8, 8) = phi((ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | inferred |
| 47 | 0x7c88f0 | (ram, 0xdc7e90, 8) = phi((ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | inferred |
| 48 | 0x7c88f0 | (ram, 0xdc7e98, 8) = phi((ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8) | inferred |
| 49 | 0x7c88f0 | (ram, 0xdc7ea0, 8) = phi((ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8) | inferred |
| 50 | 0x7c88f0 | (ram, 0xdc7ea8, 8) = phi((ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8) | inferred |
| 51 | 0x7c88f4 | (unique, 0x31600, 1) = int_notequal((ram, 0xdc7ea8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc7ea8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7c88f4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8900, 1) |  | (ram, 0x7c8900, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x7c88f8 | (ram, 0x328c80, 8)((ram, 0xdc7ea8, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdc7ea8, 8) | inferred |
| 54 | 0x7c88f8 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x40, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x40, 4) | inferred |
| 55 | 0x7c88f8 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x40, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x40, 4) | inferred |
| 56 | 0x7c88f8 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x40, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x40, 4) | inferred |
| 57 | 0x7c88f8 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x40, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x40, 4) | inferred |
| 58 | 0x7c88f8 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x40, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x40, 4) | inferred |
| 59 | 0x7c88fc | (ram, 0xdc7ea8, 8) = copy((const, 0x0, 8)) | (ram, 0xdc7ea8, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x7c8900 | (ram, 0xdc7ec8, 8) = phi((ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | inferred |
| 61 | 0x7c8900 | (ram, 0xdc7e90, 8) = phi((ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | inferred |
| 62 | 0x7c8900 | (ram, 0xdc7e98, 8) = phi((ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (ram, 0xdc7e98, 8) | inferred |
| 63 | 0x7c8900 | (ram, 0xdc7ea0, 8) = phi((ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (ram, 0xdc7ea0, 8) | inferred |
| 64 | 0x7c8900 | (ram, 0xdc7ea8, 8) = phi((ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (ram, 0xdc7ea8, 8) | inferred |
| 65 | 0x7c8908 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000044, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000044, 8) | inferred |
| 66 | 0x7c8908 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x4d, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x4d, 4) | inferred |
| 67 | 0x7c8908 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x4d, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x4d, 4) | inferred |
| 68 | 0x7c8908 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x4d, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x4d, 4) | inferred |
| 69 | 0x7c8908 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x4d, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x4d, 4) | inferred |
| 70 | 0x7c8908 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x4d, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x4d, 4) | inferred |
| 71 | 0x7c8908 | (unique, 0x10000044, 8) = copy((const, 0x83e73d, 8)) | (unique, 0x10000044, 8) | (const, 0x83e73d, 8) | inferred |
| 72 | 0x7c890c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 73 | 0x7c8910 | if ((register, 0x108, 1)) goto (ram, 0x7c8920, 1) |  | (ram, 0x7c8920, 1), (register, 0x108, 1) | inferred |
| 74 | 0x7c891c | (ram, 0x330c10, 8)((register, 0x4000, 4)) |  | (ram, 0x330c10, 8), (register, 0x4000, 4) | inferred |
| 75 | 0x7c891c | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x7c891c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x62, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x62, 4) | inferred |
| 77 | 0x7c891c | (ram, 0xdc7ec8, 8) = copy((ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8) | inferred |
| 78 | 0x7c891c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x62, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x62, 4) | inferred |
| 79 | 0x7c891c | (ram, 0xdc7e90, 8) = copy((ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8) | inferred |
| 80 | 0x7c891c | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x62, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x62, 4) | inferred |
| 81 | 0x7c891c | (ram, 0xdc7e98, 8) = copy((ram, 0xdc7e98, 8)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8) | inferred |
| 82 | 0x7c891c | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x62, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x62, 4) | inferred |
| 83 | 0x7c891c | (ram, 0xdc7ea0, 8) = copy((ram, 0xdc7ea0, 8)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8) | inferred |
| 84 | 0x7c891c | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x62, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x62, 4) | inferred |
| 85 | 0x7c891c | (ram, 0xdc7ea8, 8) = copy((ram, 0xdc7ea8, 8)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8) | inferred |
| 86 | 0x7c8928 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x7c8928 | (ram, 0xdc7ec8, 8) = copy((ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8) | inferred |
| 88 | 0x7c8928 | (ram, 0xdc7e90, 8) = copy((ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8) | inferred |
| 89 | 0x7c8928 | (ram, 0xdc7e98, 8) = copy((ram, 0xdc7e98, 8)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8) | inferred |
| 90 | 0x7c8928 | (ram, 0xdc7ea0, 8) = copy((ram, 0xdc7ea0, 8)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8) | inferred |
| 91 | 0x7c8928 | (ram, 0xdc7ea8, 8) = copy((ram, 0xdc7ea8, 8)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8890\n0x7c88a8"]
    BB1["Block 1\n0x7c88ac\n0x7c88c4"]
    BB2["Block 2\n0x7c88c8\n0x7c88d4"]
    BB3["Block 3\n0x7c88d8\n0x7c88dc"]
    BB4["Block 4\n0x7c88e0\n0x7c88e4"]
    BB5["Block 5\n0x7c88e8\n0x7c88ec"]
    BB6["Block 6\n0x7c88f0\n0x7c88f4"]
    BB7["Block 7\n0x7c88f8\n0x7c88fc"]
    BB8["Block 8\n0x7c8900\n0x7c8910"]
    BB9["Block 9\n0x7c8920\n0x7c8928"]
    BB10["Block 10\n0x7c8914\n0x7c891c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8890 | 0x7c88a8 | 0 | 2 |
| 1 | 0x7c88ac | 0x7c88c4 | 1 | 1 |
| 2 | 0x7c88c8 | 0x7c88d4 | 2 | 2 |
| 3 | 0x7c88d8 | 0x7c88dc | 1 | 1 |
| 4 | 0x7c88e0 | 0x7c88e4 | 2 | 2 |
| 5 | 0x7c88e8 | 0x7c88ec | 1 | 1 |
| 6 | 0x7c88f0 | 0x7c88f4 | 2 | 2 |
| 7 | 0x7c88f8 | 0x7c88fc | 1 | 1 |
| 8 | 0x7c8900 | 0x7c8910 | 2 | 2 |
| 9 | 0x7c8920 | 0x7c8928 | 1 | 0 |
| 10 | 0x7c8914 | 0x7c891c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8890\n0x7c88ab"]
    BB1["Block 1\n0x7c88ac\n0x7c88c7"]
    BB2["Block 2\n0x7c88c8\n0x7c88d7"]
    BB3["Block 3\n0x7c88d8\n0x7c88df"]
    BB4["Block 4\n0x7c88e0\n0x7c88e7"]
    BB5["Block 5\n0x7c88e8\n0x7c88ef"]
    BB6["Block 6\n0x7c88f0\n0x7c88f7"]
    BB7["Block 7\n0x7c88f8\n0x7c88ff"]
    BB8["Block 8\n0x7c8900\n0x7c8913"]
    BB9["Block 9\n0x7c8914\n0x7c891f"]
    BB10["Block 10\n0x7c8920\n0x7c892b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8890 | 0x7c88ab | 7 |
| 1 | 0x7c88ac | 0x7c88c7 | 7 |
| 2 | 0x7c88c8 | 0x7c88d7 | 4 |
| 3 | 0x7c88d8 | 0x7c88df | 2 |
| 4 | 0x7c88e0 | 0x7c88e7 | 2 |
| 5 | 0x7c88e8 | 0x7c88ef | 2 |
| 6 | 0x7c88f0 | 0x7c88f7 | 2 |
| 7 | 0x7c88f8 | 0x7c88ff | 2 |
| 8 | 0x7c8900 | 0x7c8913 | 5 |
| 9 | 0x7c8914 | 0x7c891f | 3 |
| 10 | 0x7c8920 | 0x7c892b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x330c10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RwRasterUnlock_callee["RwRasterUnlock"]
    Shutdown -->|"call"| RwRasterUnlock_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Shutdown -->|"call"| FindTxdSlot_callee
    RemoveTxd_callee["RemoveTxd"]
    Shutdown -->|"call"| RemoveTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCustomCarPlateMgr` | `0x330bc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x7c88b0` | No | Yes | RwRasterUnlock |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c88c0` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c88d8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c88e8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c88f8` | No | Yes | RwTextureDestroy |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7c8908` | No | Yes | FindTxdSlot |
| `RemoveTxd` | `CTxdStore` | `0x330c10` | `0x7c891c` | No | Yes | RemoveTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949690` | — | — | DATA | No | Yes |
| `0x330bcc` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | COMPUTED_CALL | Yes | Yes |
| `0x8861a0` | — | — | INDIRECTION | No | Yes |
| `0x909528` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | WRITE | Yes | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

