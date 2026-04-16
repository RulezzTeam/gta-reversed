# Function: `PluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d80a0` |
| **Signature** | `RwBool PluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x5d80a0` .. `0x5d8157` |

## Function Metadata

**Comment:**

Main.cpp:1483
DWARF DIE: 9f3379
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d80a0
 * Signature: RwBool PluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldPluginAttach @ 0x31de10 | (global)
 * CALLEE: RpSkinPluginAttach @ 0x31ddf0 | (global)
 * CALLEE: RtAnimInitialize @ 0x328c90 | (global)
 * CALLEE: RpHAnimPluginAttach @ 0x31ef80 | (global)
 * CALLEE: NodeNamePluginAttach @ 0x328000 | (global)
 * CALLEE: PluginAttach @ 0x330270 | CVisibilityPlugins
 * CALLEE: RpAnimBlendPluginAttach @ 0x32b230 | (global)
 * CALLEE: PluginAttach @ 0x3292c0 | CTxdStore
 * CALLEE: RpMatFXPluginAttach @ 0x328130 | (global)
 * CALLEE: RpUVAnimPluginAttach @ 0x32dcc0 | (global)
 * CALLEE: PluginAttach @ 0x32f2a0 | CCustomBuildingRenderer
 * CALLEE: RegisterPlugins @ 0x31f160 | CCarFXRenderer
 * CALLEE: BreakablePluginAttach @ 0x319a60 | (global)
 * CALLEE: PluginAttach @ 0x3311f0 | CCollisionPlugin
 * CALLEE: PluginAttach @ 0x31b190 | C2dEffect
 * CALLEE: PipelinePluginAttach @ 0x321ea0 | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Main.cpp:1483
   DWARF DIE: 9f3379
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool PluginAttach(void)

{
  bool bVar1;
  RwBool RVar2;
  uint uVar3;
  
  RVar2 = RpWorldPluginAttach();
  uVar3 = 0;
  if (((((RVar2 != 0) && (RVar2 = RpSkinPluginAttach(), uVar3 = 0, RVar2 != 0)) &&
       (RVar2 = RtAnimInitialize(), uVar3 = 0, RVar2 != 0)) &&
      ((RVar2 = RpHAnimPluginAttach(), uVar3 = 0, RVar2 != 0 &&
       (RVar2 = NodeNamePluginAttach(), uVar3 = 0, RVar2 != 0)))) &&
     ((RVar2 = CVisibilityPlugins::PluginAttach(), uVar3 = 0, RVar2 != 0 &&
      (RVar2 = RpAnimBlendPluginAttach(), uVar3 = 0, RVar2 != 0)))) {
    bVar1 = CTxdStore::PluginAttach();
    if (!bVar1) {
      return 0;
    }
    RVar2 = RpMatFXPluginAttach();
    uVar3 = 0;
    if (((RVar2 != 0) && (RVar2 = RpUVAnimPluginAttach(), uVar3 = 0, RVar2 != 0)) &&
       ((RVar2 = CCustomBuildingRenderer::PluginAttach(), uVar3 = 0, RVar2 != 0 &&
        ((RVar2 = CCarFXRenderer::RegisterPlugins(), uVar3 = 0, RVar2 != 0 &&
         (RVar2 = BreakablePluginAttach(), uVar3 = 0, RVar2 != 0)))))) {
      bVar1 = CCollisionPlugin::PluginAttach();
      if (!bVar1) {
        return 0;
      }
      bVar1 = C2dEffect::PluginAttach();
      if (!bVar1) {
        return 0;
      }
      RVar2 = PipelinePluginAttach();
      uVar3 = (uint)(RVar2 != 0);
    }
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d80a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31de10, 8)` | Direct function call |
| 1 | `0x5d80ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5d80ac` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5d80ac` | **COPY** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x5d80b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ddf0, 8)` | Direct function call |
| 5 | `0x5d80b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5d80b4` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5d80b4` | **COPY** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5d80b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328c90, 8)` | Direct function call |
| 9 | `0x5d80bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5d80bc` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5d80bc` | **COPY** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x5d80c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ef80, 8)` | Direct function call |
| 13 | `0x5d80c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x5d80c4` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5d80c4` | **COPY** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x5d80c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328000, 8)` | Direct function call |
| 17 | `0x5d80cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x5d80cc` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d80cc` | **COPY** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5d80d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330270, 8)` | Direct function call |
| 21 | `0x5d80d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5d80d4` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5d80d4` | **COPY** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 24 | `0x5d80d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b230, 8)` | Direct function call |
| 25 | `0x5d80dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x5d80dc` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5d80dc` | **COPY** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5d80e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3292c0, 8)` | Direct function call |
| 29 | `0x5d80e4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 30 | `0x5d80e4` | **CBRANCH** | `` | `(ram, 0x5d8134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5d80e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328130, 8)` | Direct function call |
| 32 | `0x5d80ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x5d80ec` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x5d80ec` | **COPY** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x5d80f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dcc0, 8)` | Direct function call |
| 36 | `0x5d80f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x5d80f4` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5d80f4` | **COPY** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x5d80f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f2a0, 8)` | Direct function call |
| 40 | `0x5d80fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x5d80fc` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5d80fc` | **COPY** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x5d8100` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f160, 8)` | Direct function call |
| 44 | `0x5d8104` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 45 | `0x5d8104` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5d8104` | **COPY** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x5d8108` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319a60, 8)` | Direct function call |
| 48 | `0x5d810c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x5d810c` | **CBRANCH** | `` | `(ram, 0x5d812c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x5d810c` | **COPY** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x5d8110` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3311f0, 8)` | Direct function call |
| 52 | `0x5d8114` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 53 | `0x5d8114` | **CBRANCH** | `` | `(ram, 0x5d8140, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x5d8118` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b190, 8)` | Direct function call |
| 55 | `0x5d811c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 56 | `0x5d811c` | **CBRANCH** | `` | `(ram, 0x5d814c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5d8120` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321ea0, 8)` | Direct function call |
| 58 | `0x5d8124` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x5d8128` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x5d812c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5d8130` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x5d8130` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 63 | `0x5d813c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 64 | `0x5d813c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x5d8148` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 66 | `0x5d8148` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x5d8154` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 68 | `0x5d8154` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x100000a0, 4) | ? | — | 432 | 496 | 64 |
| uVar3 | (unique, 0x100000a4, 4) | ? | — | 432 | 497 | 65 |
| uVar3 | (unique, 0x100000a8, 4) | ? | — | 432 | 498 | 66 |
| uVar3 | (unique, 0x100000ac, 4) | ? | — | 432 | 499 | 67 |
| uVar3 | (unique, 0x100000b0, 4) | ? | — | 432 | 500 | 68 |
| uVar3 | (unique, 0x100000b4, 4) | ? | — | 432 | 501 | 69 |
| uVar3 | (unique, 0x100000b8, 4) | ? | — | 432 | 502 | 70 |
| uVar3 | (unique, 0x100000bc, 4) | ? | — | 432 | 503 | 71 |
| uVar3 | (unique, 0x100000c0, 4) | ? | — | 432 | 504 | 72 |
| uVar3 | (unique, 0x100000c4, 4) | ? | — | 432 | 505 | 73 |
| uVar3 | (unique, 0x100000c8, 4) | ? | — | 432 | 506 | 74 |
| uVar3 | (unique, 0x100000cc, 4) | ? | — | 432 | 507 | 75 |
| uVar3 | (register, 0x4000, 4) | ? | — | 362 | 432 | 70 |
| uVar3 | (register, 0x4000, 4) | ? | — | 89 | 432 | 343 |
| bVar1 | (register, 0x4000, 1) | ? | — | 36 | 39 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 63 | 66 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 70 | 73 | 3 |
| RVar2 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 12 | 13 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 16 | 17 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 20 | 21 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 24 | 25 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 28 | 29 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 43 | 44 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 51 | 52 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 55 | 56 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 59 | 60 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 77 | 83 | 6 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar3 | uint | (register, 0x4000, 4) |
| uVar3 | uint | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar2 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | 0x5d812c | COPY@0x5d8130 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 60

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d80a0 | — |
| block_1 | BlockNode | B1 | 0x5d80b0 | — |
| block_2 | BlockNode | B2 | 0x5d80b8 | — |
| block_3 | BlockNode | B3 | 0x5d80c0 | — |
| block_4 | BlockNode | B4 | 0x5d80c8 | — |
| block_5 | BlockNode | B5 | 0x5d80d0 | — |
| block_6 | BlockNode | B6 | 0x5d80d8 | — |
| block_7 | BlockNode | B7 | 0x5d80e0 | — |
| block_8 | BlockNode | B8 | 0x5d8134 | — |
| block_9 | BlockNode | B9 | 0x5d80e8 | — |
| block_10 | BlockNode | B10 | 0x5d80f0 | — |
| block_11 | BlockNode | B11 | 0x5d80f8 | — |
| block_12 | BlockNode | B12 | 0x5d8100 | — |
| block_13 | BlockNode | B13 | 0x5d8108 | — |
| block_14 | BlockNode | B14 | 0x5d8110 | — |
| block_15 | BlockNode | B15 | 0x5d8140 | — |
| block_16 | BlockNode | B16 | 0x5d8118 | — |
| block_17 | BlockNode | B17 | 0x5d814c | — |
| block_18 | BlockNode | B18 | 0x5d8120 | — |
| block_19 | BlockNode | B19 | 0x5d812c | — |
| stmt_0 | StmtNode | call | 0x5d80a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31de10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d80ac | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5d80ac | 2 |
| expr_5 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d80ac | 3 |
| expr_7 | ExprNode | (unique, 0x100000a0, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x5d80b0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31ddf0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d80b4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5d80b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d80b4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000a4, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x5d80b8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x328c90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d80bc | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x5d80bc | 10 |
| expr_21 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d80bc | 11 |
| expr_23 | ExprNode | (unique, 0x100000a8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x5d80c0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x31ef80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d80c4 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5d80c4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d80c4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ac, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x5d80c8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x328000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d80cc | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x5d80cc | 18 |
| expr_37 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d80cc | 19 |
| expr_39 | ExprNode | (unique, 0x100000b0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5d80d0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x330270, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d80d4 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5d80d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d80d4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b4, 4) (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x5d80d8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x32b230, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d80dc | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5d80dc | 26 |
| expr_53 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d80dc | 27 |
| expr_55 | ExprNode | (unique, 0x100000b8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5d80e0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (ram, 0x3292c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d80e4 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5d80e4 | 30 |
| expr_61 | ExprNode | None (ram, 0x5d8134, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | call | 0x5d80e8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x328130, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d80ec | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5d80ec | 33 |
| expr_67 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d80ec | 34 |
| expr_69 | ExprNode | (unique, 0x100000bc, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | call | 0x5d80f0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x32dcc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d80f4 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x5d80f4 | 37 |
| expr_75 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d80f4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c0, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | call | 0x5d80f8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x32f2a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d80fc | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5d80fc | 41 |
| expr_83 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d80fc | 42 |
| expr_85 | ExprNode | (unique, 0x100000c4, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | call | 0x5d8100 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x31f160, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d8104 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5d8104 | 45 |
| expr_91 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d8104 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c8, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5d8108 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x319a60, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d810c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x5d810c | 49 |
| expr_99 | ExprNode | None (ram, 0x5d812c, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d810c | 50 |
| expr_101 | ExprNode | (unique, 0x100000cc, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x5d8110 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x3311f0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d8114 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x5d8114 | 53 |
| expr_107 | ExprNode | None (ram, 0x5d8140, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5d8118 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x31b190, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d811c | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x5d811c | 56 |
| expr_113 | ExprNode | None (ram, 0x5d814c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | call | 0x5d8120 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x321ea0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d8124 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d8128 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d812c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (uniq... | — | — |
| stmt_122 | StmtNode | return | 0x5d8130 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d8130 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | return | 0x5d813c | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d813c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | return | 0x5d8148 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d8148 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | return | 0x5d8154 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d8154 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d80a8 | (register, 0x4000, 4) = (ram, 0x31de10, 8)() | (register, 0x4000, 4) | (ram, 0x31de10, 8) | inferred |
| 1 | 0x5d80ac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x5d80ac | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5d80ac | (unique, 0x100000a0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a0, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x5d80b0 | (register, 0x4000, 4) = (ram, 0x31ddf0, 8)() | (register, 0x4000, 4) | (ram, 0x31ddf0, 8) | inferred |
| 5 | 0x5d80b4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x5d80b4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x5d80b4 | (unique, 0x100000a4, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a4, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5d80b8 | (register, 0x4000, 4) = (ram, 0x328c90, 8)() | (register, 0x4000, 4) | (ram, 0x328c90, 8) | inferred |
| 9 | 0x5d80bc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x5d80bc | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x5d80bc | (unique, 0x100000a8, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x5d80c0 | (register, 0x4000, 4) = (ram, 0x31ef80, 8)() | (register, 0x4000, 4) | (ram, 0x31ef80, 8) | inferred |
| 13 | 0x5d80c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x5d80c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x5d80c4 | (unique, 0x100000ac, 4) = copy((const, 0x0, 4)) | (unique, 0x100000ac, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x5d80c8 | (register, 0x4000, 4) = (ram, 0x328000, 8)() | (register, 0x4000, 4) | (ram, 0x328000, 8) | inferred |
| 17 | 0x5d80cc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 18 | 0x5d80cc | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x5d80cc | (unique, 0x100000b0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000b0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5d80d0 | (register, 0x4000, 4) = (ram, 0x330270, 8)() | (register, 0x4000, 4) | (ram, 0x330270, 8) | inferred |
| 21 | 0x5d80d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x5d80d4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x5d80d4 | (unique, 0x100000b4, 4) = copy((const, 0x0, 4)) | (unique, 0x100000b4, 4) | (const, 0x0, 4) | inferred |
| 24 | 0x5d80d8 | (register, 0x4000, 4) = (ram, 0x32b230, 8)() | (register, 0x4000, 4) | (ram, 0x32b230, 8) | inferred |
| 25 | 0x5d80dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x5d80dc | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x5d80dc | (unique, 0x100000b8, 4) = copy((const, 0x0, 4)) | (unique, 0x100000b8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x5d80e0 | (register, 0x4000, 1) = (ram, 0x3292c0, 8)() | (register, 0x4000, 1) | (ram, 0x3292c0, 8) | inferred |
| 29 | 0x5d80e4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 30 | 0x5d80e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d8134, 1) |  | (ram, 0x5d8134, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x5d80e8 | (register, 0x4000, 4) = (ram, 0x328130, 8)() | (register, 0x4000, 4) | (ram, 0x328130, 8) | inferred |
| 32 | 0x5d80ec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x5d80ec | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x5d80ec | (unique, 0x100000bc, 4) = copy((const, 0x0, 4)) | (unique, 0x100000bc, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x5d80f0 | (register, 0x4000, 4) = (ram, 0x32dcc0, 8)() | (register, 0x4000, 4) | (ram, 0x32dcc0, 8) | inferred |
| 36 | 0x5d80f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 37 | 0x5d80f4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x5d80f4 | (unique, 0x100000c0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000c0, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x5d80f8 | (register, 0x4000, 4) = (ram, 0x32f2a0, 8)() | (register, 0x4000, 4) | (ram, 0x32f2a0, 8) | inferred |
| 40 | 0x5d80fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5d80fc | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x5d80fc | (unique, 0x100000c4, 4) = copy((const, 0x0, 4)) | (unique, 0x100000c4, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x5d8100 | (register, 0x4000, 4) = (ram, 0x31f160, 8)() | (register, 0x4000, 4) | (ram, 0x31f160, 8) | inferred |
| 44 | 0x5d8104 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x5d8104 | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x5d8104 | (unique, 0x100000c8, 4) = copy((const, 0x0, 4)) | (unique, 0x100000c8, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x5d8108 | (register, 0x4000, 4) = (ram, 0x319a60, 8)() | (register, 0x4000, 4) | (ram, 0x319a60, 8) | inferred |
| 48 | 0x5d810c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 49 | 0x5d810c | if ((unique, 0x31500, 1)) goto (ram, 0x5d812c, 1) |  | (ram, 0x5d812c, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x5d810c | (unique, 0x100000cc, 4) = copy((const, 0x0, 4)) | (unique, 0x100000cc, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x5d8110 | (register, 0x4000, 1) = (ram, 0x3311f0, 8)() | (register, 0x4000, 1) | (ram, 0x3311f0, 8) | inferred |
| 52 | 0x5d8114 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 53 | 0x5d8114 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d8140, 1) |  | (ram, 0x5d8140, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x5d8118 | (register, 0x4000, 1) = (ram, 0x31b190, 8)() | (register, 0x4000, 1) | (ram, 0x31b190, 8) | inferred |
| 55 | 0x5d811c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 56 | 0x5d811c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d814c, 1) |  | (ram, 0x5d814c, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x5d8120 | (register, 0x4000, 4) = (ram, 0x321ea0, 8)() | (register, 0x4000, 4) | (ram, 0x321ea0, 8) | inferred |
| 58 | 0x5d8124 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 59 | 0x5d8128 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 60 | 0x5d812c | (register, 0x4000, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (unique, 0x100000b8, 4), (unique, 0x100000bc, 4), (unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique, 0x100000c8, 4), (unique, 0x100000cc, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (unique, 0x100000... | inferred |
| 61 | 0x5d8130 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x5d8130 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 63 | 0x5d813c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x5d813c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x5d8148 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 66 | 0x5d8148 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x5d8154 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 68 | 0x5d8154 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5d80a0\n0x5d80ac"]
    BB1["Block 1\n0x5d80b0\n0x5d80b4"]
    BB2["Block 2\n0x5d80b8\n0x5d80bc"]
    BB3["Block 3\n0x5d80c0\n0x5d80c4"]
    BB4["Block 4\n0x5d80c8\n0x5d80cc"]
    BB5["Block 5\n0x5d80d0\n0x5d80d4"]
    BB6["Block 6\n0x5d80d8\n0x5d80dc"]
    BB7["Block 7\n0x5d80e0\n0x5d80e4"]
    BB8["Block 8\n0x5d8134\n0x5d813c"]
    BB9["Block 9\n0x5d80e8\n0x5d80ec"]
    BB10["Block 10\n0x5d80f0\n0x5d80f4"]
    BB11["Block 11\n0x5d80f8\n0x5d80fc"]
    BB12["Block 12\n0x5d8100\n0x5d8104"]
    BB13["Block 13\n0x5d8108\n0x5d810c"]
    BB14["Block 14\n0x5d8110\n0x5d8114"]
    BB15["Block 15\n0x5d8140\n0x5d8148"]
    BB16["Block 16\n0x5d8118\n0x5d811c"]
    BB17["Block 17\n0x5d814c\n0x5d8154"]
    BB18["Block 18\n0x5d8120\n0x5d8128"]
    BB19["Block 19\n0x5d812c\n0x5d8130"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d80a0 | 0x5d80ac | 0 | 2 |
| 1 | 0x5d80b0 | 0x5d80b4 | 1 | 2 |
| 2 | 0x5d80b8 | 0x5d80bc | 1 | 2 |
| 3 | 0x5d80c0 | 0x5d80c4 | 1 | 2 |
| 4 | 0x5d80c8 | 0x5d80cc | 1 | 2 |
| 5 | 0x5d80d0 | 0x5d80d4 | 1 | 2 |
| 6 | 0x5d80d8 | 0x5d80dc | 1 | 2 |
| 7 | 0x5d80e0 | 0x5d80e4 | 1 | 2 |
| 8 | 0x5d8134 | 0x5d813c | 1 | 0 |
| 9 | 0x5d80e8 | 0x5d80ec | 1 | 2 |
| 10 | 0x5d80f0 | 0x5d80f4 | 1 | 2 |
| 11 | 0x5d80f8 | 0x5d80fc | 1 | 2 |
| 12 | 0x5d8100 | 0x5d8104 | 1 | 2 |
| 13 | 0x5d8108 | 0x5d810c | 1 | 2 |
| 14 | 0x5d8110 | 0x5d8114 | 1 | 2 |
| 15 | 0x5d8140 | 0x5d8148 | 1 | 0 |
| 16 | 0x5d8118 | 0x5d811c | 1 | 2 |
| 17 | 0x5d814c | 0x5d8154 | 1 | 0 |
| 18 | 0x5d8120 | 0x5d8128 | 1 | 1 |
| 19 | 0x5d812c | 0x5d8130 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5d80a0\n0x5d80af"]
    BB1["Block 1\n0x5d80b0\n0x5d80b7"]
    BB2["Block 2\n0x5d80b8\n0x5d80bf"]
    BB3["Block 3\n0x5d80c0\n0x5d80c7"]
    BB4["Block 4\n0x5d80c8\n0x5d80cf"]
    BB5["Block 5\n0x5d80d0\n0x5d80d7"]
    BB6["Block 6\n0x5d80d8\n0x5d80df"]
    BB7["Block 7\n0x5d80e0\n0x5d80e7"]
    BB8["Block 8\n0x5d80e8\n0x5d80ef"]
    BB9["Block 9\n0x5d80f0\n0x5d80f7"]
    BB10["Block 10\n0x5d80f8\n0x5d80ff"]
    BB11["Block 11\n0x5d8100\n0x5d8107"]
    BB12["Block 12\n0x5d8108\n0x5d810f"]
    BB13["Block 13\n0x5d8110\n0x5d8117"]
    BB14["Block 14\n0x5d8118\n0x5d811f"]
    BB15["Block 15\n0x5d8120\n0x5d812b"]
    BB16["Block 16\n0x5d812c\n0x5d8133"]
    BB17["Block 17\n0x5d8134\n0x5d813f"]
    BB18["Block 18\n0x5d8140\n0x5d814b"]
    BB19["Block 19\n0x5d814c\n0x5d8157"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d80a0 | 0x5d80af | 4 |
| 1 | 0x5d80b0 | 0x5d80b7 | 2 |
| 2 | 0x5d80b8 | 0x5d80bf | 2 |
| 3 | 0x5d80c0 | 0x5d80c7 | 2 |
| 4 | 0x5d80c8 | 0x5d80cf | 2 |
| 5 | 0x5d80d0 | 0x5d80d7 | 2 |
| 6 | 0x5d80d8 | 0x5d80df | 2 |
| 7 | 0x5d80e0 | 0x5d80e7 | 2 |
| 8 | 0x5d80e8 | 0x5d80ef | 2 |
| 9 | 0x5d80f0 | 0x5d80f7 | 2 |
| 10 | 0x5d80f8 | 0x5d80ff | 2 |
| 11 | 0x5d8100 | 0x5d8107 | 2 |
| 12 | 0x5d8108 | 0x5d810f | 2 |
| 13 | 0x5d8110 | 0x5d8117 | 2 |
| 14 | 0x5d8118 | 0x5d811f | 2 |
| 15 | 0x5d8120 | 0x5d812b | 3 |
| 16 | 0x5d812c | 0x5d8133 | 2 |
| 17 | 0x5d8134 | 0x5d813f | 3 |
| 18 | 0x5d8140 | 0x5d814b | 3 |
| 19 | 0x5d814c | 0x5d8157 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 0 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31de10, 8) |
| call_arg | callee: (ram, 0x31ddf0, 8) |
| call_arg | callee: (ram, 0x328c90, 8) |
| call_arg | callee: (ram, 0x31ef80, 8) |
| call_arg | callee: (ram, 0x328000, 8) |
| call_arg | callee: (ram, 0x330270, 8) |
| call_arg | callee: (ram, 0x32b230, 8) |
| call_arg | callee: (ram, 0x3292c0, 8) |
| call_arg | callee: (ram, 0x328130, 8) |
| call_arg | callee: (ram, 0x32dcc0, 8) |
| call_arg | callee: (ram, 0x32f2a0, 8) |
| call_arg | callee: (ram, 0x31f160, 8) |
| call_arg | callee: (ram, 0x319a60, 8) |
| call_arg | callee: (ram, 0x3311f0, 8) |
| call_arg | callee: (ram, 0x31b190, 8) |
| call_arg | callee: (ram, 0x321ea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PluginAttach["PluginAttach"]
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> PluginAttach
    RpWorldPluginAttach_callee["RpWorldPluginAttach"]
    PluginAttach -->|"call"| RpWorldPluginAttach_callee
    RpSkinPluginAttach_callee["RpSkinPluginAttach"]
    PluginAttach -->|"call"| RpSkinPluginAttach_callee
    RtAnimInitialize_callee["RtAnimInitialize"]
    PluginAttach -->|"call"| RtAnimInitialize_callee
    RpHAnimPluginAttach_callee["RpHAnimPluginAttach"]
    PluginAttach -->|"call"| RpHAnimPluginAttach_callee
    NodeNamePluginAttach_callee["NodeNamePluginAttach"]
    PluginAttach -->|"call"| NodeNamePluginAttach_callee
    PluginAttach_callee["PluginAttach"]
    PluginAttach -->|"call"| PluginAttach_callee
    RpAnimBlendPluginAttach_callee["RpAnimBlendPluginAttach"]
    PluginAttach -->|"call"| RpAnimBlendPluginAttach_callee
    PluginAttach_callee["PluginAttach"]
    PluginAttach -->|"call"| PluginAttach_callee
    RpMatFXPluginAttach_callee["RpMatFXPluginAttach"]
    PluginAttach -->|"call"| RpMatFXPluginAttach_callee
    RpUVAnimPluginAttach_callee["RpUVAnimPluginAttach"]
    PluginAttach -->|"call"| RpUVAnimPluginAttach_callee
    PluginAttach_callee["PluginAttach"]
    PluginAttach -->|"call"| PluginAttach_callee
    RegisterPlugins_callee["RegisterPlugins"]
    PluginAttach -->|"call"| RegisterPlugins_callee
    BreakablePluginAttach_callee["BreakablePluginAttach"]
    PluginAttach -->|"call"| BreakablePluginAttach_callee
    PluginAttach_callee["PluginAttach"]
    PluginAttach -->|"call"| PluginAttach_callee
    PluginAttach_callee["PluginAttach"]
    PluginAttach -->|"call"| PluginAttach_callee
    PipelinePluginAttach_callee["PipelinePluginAttach"]
    PluginAttach -->|"call"| PipelinePluginAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppEventHandler` | `—` | `0x5d9438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldPluginAttach` | `—` | `0x31de10` | `0x5d80a8` | No | Yes | RpWorldPluginAttach |
| `RpSkinPluginAttach` | `—` | `0x31ddf0` | `0x5d80b0` | No | Yes | RpSkinPluginAttach |
| `RtAnimInitialize` | `—` | `0x328c90` | `0x5d80b8` | No | Yes | RtAnimInitialize |
| `RpHAnimPluginAttach` | `—` | `0x31ef80` | `0x5d80c0` | No | Yes | RpHAnimPluginAttach |
| `NodeNamePluginAttach` | `—` | `0x328000` | `0x5d80c8` | No | Yes | NodeNamePluginAttach |
| `PluginAttach` | `CVisibilityPlugins` | `0x330270` | `0x5d80d0` | No | Yes | PluginAttach |
| `RpAnimBlendPluginAttach` | `—` | `0x32b230` | `0x5d80d8` | No | Yes | RpAnimBlendPluginAttach |
| `PluginAttach` | `CTxdStore` | `0x3292c0` | `0x5d80e0` | No | Yes | PluginAttach |
| `RpMatFXPluginAttach` | `—` | `0x328130` | `0x5d80e8` | No | Yes | RpMatFXPluginAttach |
| `RpUVAnimPluginAttach` | `—` | `0x32dcc0` | `0x5d80f0` | No | Yes | RpUVAnimPluginAttach |
| `PluginAttach` | `CCustomBuildingRenderer` | `0x32f2a0` | `0x5d80f8` | No | Yes | PluginAttach |
| `RegisterPlugins` | `CCarFXRenderer` | `0x31f160` | `0x5d8100` | No | Yes | RegisterPlugins |
| `BreakablePluginAttach` | `—` | `0x319a60` | `0x5d8108` | No | Yes | BreakablePluginAttach |
| `PluginAttach` | `CCollisionPlugin` | `0x3311f0` | `0x5d8110` | No | Yes | PluginAttach |
| `PluginAttach` | `C2dEffect` | `0x31b190` | `0x5d8118` | No | Yes | PluginAttach |
| `PipelinePluginAttach` | `—` | `0x321ea0` | `0x5d8120` | No | Yes | PipelinePluginAttach |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8788d0` | — | — | INDIRECTION | No | Yes |
| `0x8d0400` | — | — | DATA | No | Yes |
| `0x5d94e0` | AppEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | PluginAttach | — | WRITE | Yes | Yes |
