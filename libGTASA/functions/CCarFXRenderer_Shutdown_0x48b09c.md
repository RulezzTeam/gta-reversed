# Function: `Shutdown`

> **Qualified Name:** `CCarFXRenderer::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b09c` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x48b09c` .. `0x48b1bb` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:52
DWARF DIE: 448cdc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b09c
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: DestroyPipe @ 0x32a970 | CCustomCarEnvMapPipeline
 */

/* CarFXRenderer.cpp:52
   DWARF DIE: 448cdc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarFXRenderer::Shutdown(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (ms_aDirtTextures[0] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[0]);
    ms_aDirtTextures[0] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[1] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[1]);
    ms_aDirtTextures[1] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[2] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[2]);
    ms_aDirtTextures[2] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[3] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[3]);
    ms_aDirtTextures[3] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[4] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[4]);
    ms_aDirtTextures[4] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[5] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[5]);
    ms_aDirtTextures[5] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[6] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[6]);
    ms_aDirtTextures[6] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[7] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[7]);
    ms_aDirtTextures[7] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[8] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[8]);
    ms_aDirtTextures[8] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[9] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[9]);
    ms_aDirtTextures[9] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[10] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[10]);
    ms_aDirtTextures[10] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[0xb] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[0xb]);
    ms_aDirtTextures[0xb] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[0xc] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[0xc]);
    ms_aDirtTextures[0xc] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[0xd] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[0xd]);
    ms_aDirtTextures[0xd] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[0xe] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[0xe]);
    ms_aDirtTextures[0xe] = (RwTexture *)0x0;
  }
  if (ms_aDirtTextures[0xf] != (RwTexture *)0x0) {
    RwTextureDestroy(ms_aDirtTextures[0xf]);
    ms_aDirtTextures[0xf] = (RwTexture *)0x0;
  }
  CCustomCarEnvMapPipeline::DestroyPipe();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b0b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab48, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x48b0b4` | **CBRANCH** | `` | `(ram, 0x48b0c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48b0b8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab48, 8)` | Direct function call |
| 3 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x48b0b8` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x48b0bc` | **COPY** | `(ram, 0x9eab48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x48b0c0` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x48b0c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x48b0c4` | **CBRANCH** | `` | `(ram, 0x48b0d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x48b0c8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab50, 8)` | Direct function call |
| 39 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48b0c8` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48b0cc` | **COPY** | `(ram, 0x9eab50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x48b0d0` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x48b0d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x48b0d4` | **CBRANCH** | `` | `(ram, 0x48b0e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x48b0d8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab58, 8)` | Direct function call |
| 75 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48b0d8` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48b0dc` | **COPY** | `(ram, 0x9eab58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x48b0e0` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x48b0e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x48b0e4` | **CBRANCH** | `` | `(ram, 0x48b0f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x48b0e8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab60, 8)` | Direct function call |
| 111 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x48b0e8` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x48b0ec` | **COPY** | `(ram, 0x9eab60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x48b0f0` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x48b0f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab68, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x48b0f4` | **CBRANCH** | `` | `(ram, 0x48b100, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x48b0f8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab68, 8)` | Direct function call |
| 147 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x48b0f8` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x48b0fc` | **COPY** | `(ram, 0x9eab68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x48b100` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x48b104` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x48b104` | **CBRANCH** | `` | `(ram, 0x48b110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x48b108` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab70, 8)` | Direct function call |
| 183 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x48b108` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x48b108` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x48b108` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x48b108` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x48b108` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x48b108` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x48b10c` | **COPY** | `(ram, 0x9eab70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x48b110` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x48b114` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x48b114` | **CBRANCH** | `` | `(ram, 0x48b120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x48b118` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab78, 8)` | Direct function call |
| 219 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x48b118` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x48b118` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x48b118` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x48b118` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x48b118` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x48b118` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x48b11c` | **COPY** | `(ram, 0x9eab78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 236 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x48b120` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x48b124` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab80, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 253 | `0x48b124` | **CBRANCH** | `` | `(ram, 0x48b130, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 254 | `0x48b128` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab80, 8)` | Direct function call |
| 255 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x48b128` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x48b128` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x48b128` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x48b128` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x48b128` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x48b128` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x48b12c` | **COPY** | `(ram, 0x9eab80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 272 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x48b130` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x48b134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 289 | `0x48b134` | **CBRANCH** | `` | `(ram, 0x48b140, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 290 | `0x48b138` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab88, 8)` | Direct function call |
| 291 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x48b138` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x48b138` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x48b138` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x48b138` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x48b138` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x48b138` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x48b13c` | **COPY** | `(ram, 0x9eab88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 308 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x48b140` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x48b144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 325 | `0x48b144` | **CBRANCH** | `` | `(ram, 0x48b150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 326 | `0x48b148` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab90, 8)` | Direct function call |
| 327 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x48b148` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x48b148` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x48b148` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x48b148` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x48b148` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x48b148` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x48b14c` | **COPY** | `(ram, 0x9eab90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 344 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x48b150` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x48b154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eab98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 361 | `0x48b154` | **CBRANCH** | `` | `(ram, 0x48b160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 362 | `0x48b158` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eab98, 8)` | Direct function call |
| 363 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x48b158` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x48b158` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x48b158` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x48b158` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x48b158` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x48b158` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x48b15c` | **COPY** | `(ram, 0x9eab98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 380 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x48b160` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x48b164` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eaba0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 397 | `0x48b164` | **CBRANCH** | `` | `(ram, 0x48b170, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 398 | `0x48b168` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eaba0, 8)` | Direct function call |
| 399 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x48b168` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x48b168` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x48b168` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x48b168` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x48b168` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x48b168` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x48b16c` | **COPY** | `(ram, 0x9eaba0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 416 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x48b170` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x48b174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eaba8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 433 | `0x48b174` | **CBRANCH** | `` | `(ram, 0x48b180, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 434 | `0x48b178` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eaba8, 8)` | Direct function call |
| 435 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x48b178` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x48b178` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x48b178` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x48b178` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x48b178` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x48b178` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x48b17c` | **COPY** | `(ram, 0x9eaba8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 452 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x48b180` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x48b184` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eabb0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 469 | `0x48b184` | **CBRANCH** | `` | `(ram, 0x48b190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 470 | `0x48b188` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eabb0, 8)` | Direct function call |
| 471 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x48b188` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x48b188` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x48b188` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x48b188` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x48b188` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x48b188` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x48b18c` | **COPY** | `(ram, 0x9eabb0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 488 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x48b190` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x48b194` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eabb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 505 | `0x48b194` | **CBRANCH** | `` | `(ram, 0x48b1a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 506 | `0x48b198` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eabb8, 8)` | Direct function call |
| 507 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x48b198` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x48b198` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x48b198` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x48b198` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x48b198` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x48b198` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x48b19c` | **COPY** | `(ram, 0x9eabb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 524 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x48b1a0` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x48b1a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eabc0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 541 | `0x48b1a4` | **CBRANCH** | `` | `(ram, 0x48b1b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 542 | `0x48b1a8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0x9eabc0, 8)` | Direct function call |
| 543 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x48b1a8` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x48b1ac` | **COPY** | `(ram, 0x9eabc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 560 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (ram, 0x9eab48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (ram, 0x9eab50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (ram, 0x9eab58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (ram, 0x9eab60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (ram, 0x9eab68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (ram, 0x9eab70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (ram, 0x9eab78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (ram, 0x9eab80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (ram, 0x9eab88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (ram, 0x9eab90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (ram, 0x9eab98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x48b1b0` | **MULTIEQUAL** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x48b1b8` | **CALL** | `` | `(ram, 0x32a970, 8)` | Direct function call |
| 577 | `0x48b1b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 578 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x48b1b8` | **COPY** | `(ram, 0x9eab48, 8)` | `(ram, 0x9eab48, 8)` | Direct copy/assignment of a value |
| 580 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x48b1b8` | **COPY** | `(ram, 0x9eab50, 8)` | `(ram, 0x9eab50, 8)` | Direct copy/assignment of a value |
| 582 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x48b1b8` | **COPY** | `(ram, 0x9eab58, 8)` | `(ram, 0x9eab58, 8)` | Direct copy/assignment of a value |
| 584 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x48b1b8` | **COPY** | `(ram, 0x9eab60, 8)` | `(ram, 0x9eab60, 8)` | Direct copy/assignment of a value |
| 586 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x48b1b8` | **COPY** | `(ram, 0x9eab68, 8)` | `(ram, 0x9eab68, 8)` | Direct copy/assignment of a value |
| 588 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x48b1b8` | **COPY** | `(ram, 0x9eab70, 8)` | `(ram, 0x9eab70, 8)` | Direct copy/assignment of a value |
| 590 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x48b1b8` | **COPY** | `(ram, 0x9eab78, 8)` | `(ram, 0x9eab78, 8)` | Direct copy/assignment of a value |
| 592 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x48b1b8` | **COPY** | `(ram, 0x9eab80, 8)` | `(ram, 0x9eab80, 8)` | Direct copy/assignment of a value |
| 594 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x48b1b8` | **COPY** | `(ram, 0x9eab88, 8)` | `(ram, 0x9eab88, 8)` | Direct copy/assignment of a value |
| 596 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x48b1b8` | **COPY** | `(ram, 0x9eab90, 8)` | `(ram, 0x9eab90, 8)` | Direct copy/assignment of a value |
| 598 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x48b1b8` | **COPY** | `(ram, 0x9eab98, 8)` | `(ram, 0x9eab98, 8)` | Direct copy/assignment of a value |
| 600 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x48b1b8` | **COPY** | `(ram, 0x9eaba0, 8)` | `(ram, 0x9eaba0, 8)` | Direct copy/assignment of a value |
| 602 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x48b1b8` | **COPY** | `(ram, 0x9eaba8, 8)` | `(ram, 0x9eaba8, 8)` | Direct copy/assignment of a value |
| 604 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x48b1b8` | **COPY** | `(ram, 0x9eabb0, 8)` | `(ram, 0x9eabb0, 8)` | Direct copy/assignment of a value |
| 606 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x48b1b8` | **COPY** | `(ram, 0x9eabb8, 8)` | `(ram, 0x9eabb8, 8)` | Direct copy/assignment of a value |
| 608 | `0x48b1b8` | **INDIRECT** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x48b1b8` | **COPY** | `(ram, 0x9eabc0, 8)` | `(ram, 0x9eabc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 1254 | Edges: 1253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b09c | — |
| block_1 | BlockNode | B1 | 0x48b0b8 | — |
| block_2 | BlockNode | B2 | 0x48b0c0 | — |
| block_3 | BlockNode | B3 | 0x48b0c8 | — |
| block_4 | BlockNode | B4 | 0x48b0d0 | — |
| block_5 | BlockNode | B5 | 0x48b0d8 | — |
| block_6 | BlockNode | B6 | 0x48b0e0 | — |
| block_7 | BlockNode | B7 | 0x48b0e8 | — |
| block_8 | BlockNode | B8 | 0x48b0f0 | — |
| block_9 | BlockNode | B9 | 0x48b0f8 | — |
| block_10 | BlockNode | B10 | 0x48b100 | — |
| block_11 | BlockNode | B11 | 0x48b108 | — |
| block_12 | BlockNode | B12 | 0x48b110 | — |
| block_13 | BlockNode | B13 | 0x48b118 | — |
| block_14 | BlockNode | B14 | 0x48b120 | — |
| block_15 | BlockNode | B15 | 0x48b128 | — |
| block_16 | BlockNode | B16 | 0x48b130 | — |
| block_17 | BlockNode | B17 | 0x48b138 | — |
| block_18 | BlockNode | B18 | 0x48b140 | — |
| block_19 | BlockNode | B19 | 0x48b148 | — |
| block_20 | BlockNode | B20 | 0x48b150 | — |
| block_21 | BlockNode | B21 | 0x48b158 | — |
| block_22 | BlockNode | B22 | 0x48b160 | — |
| block_23 | BlockNode | B23 | 0x48b168 | — |
| block_24 | BlockNode | B24 | 0x48b170 | — |
| block_25 | BlockNode | B25 | 0x48b178 | — |
| block_26 | BlockNode | B26 | 0x48b180 | — |
| block_27 | BlockNode | B27 | 0x48b188 | — |
| block_28 | BlockNode | B28 | 0x48b190 | — |
| block_29 | BlockNode | B29 | 0x48b198 | — |
| block_30 | BlockNode | B30 | 0x48b1a0 | — |
| block_31 | BlockNode | B31 | 0x48b1a8 | — |
| block_32 | BlockNode | B32 | 0x48b1b0 | — |
| stmt_0 | StmtNode | assignment | 0x48b0b4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eab48, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x48b0b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x48b0c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x48b0b8 | 2 |
| expr_5 | ExprNode | None (ram, 0x328c80, 8), (ram, 0x9eab48, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b0b8 | 3 |
| expr_7 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48b0b8 | 4 |
| expr_9 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b0b8 | 5 |
| expr_11 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b0b8 | 6 |
| expr_13 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b0b8 | 7 |
| expr_15 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48b0b8 | 8 |
| expr_17 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48b0b8 | 9 |
| expr_19 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48b0b8 | 10 |
| expr_21 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48b0b8 | 11 |
| expr_23 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48b0b8 | 12 |
| expr_25 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48b0b8 | 13 |
| expr_27 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48b0b8 | 14 |
| expr_29 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48b0b8 | 15 |
| expr_31 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (const, 0x18, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48b0b8 | 16 |
| expr_33 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b0b8 | 17 |
| expr_35 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (const, 0x18, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48b0b8 | 18 |
| expr_37 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (const, 0x18, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48b0bc | 19 |
| expr_39 | ExprNode | (ram, 0x9eab48, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48b0c0 | 20 |
| expr_41 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48b0c0 | 21 |
| expr_43 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48b0c0 | 22 |
| expr_45 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48b0c0 | 23 |
| expr_47 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48b0c0 | 24 |
| expr_49 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48b0c0 | 25 |
| expr_51 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48b0c0 | 26 |
| expr_53 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48b0c0 | 27 |
| expr_55 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48b0c0 | 28 |
| expr_57 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48b0c0 | 29 |
| expr_59 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48b0c0 | 30 |
| expr_61 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48b0c0 | 31 |
| expr_63 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48b0c0 | 32 |
| expr_65 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48b0c0 | 33 |
| expr_67 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48b0c0 | 34 |
| expr_69 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48b0c0 | 35 |
| expr_71 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48b0c4 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eab50, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x48b0c4 | 37 |
| expr_75 | ExprNode | None (ram, 0x48b0d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x48b0c8 | 38 |
| expr_77 | ExprNode | None (ram, 0x328c80, 8), (ram, 0x9eab50, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48b0c8 | 39 |
| expr_79 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (const, 0x21, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48b0c8 | 40 |
| expr_81 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (const, 0x21, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48b0c8 | 41 |
| expr_83 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (const, 0x21, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48b0c8 | 42 |
| expr_85 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (const, 0x21, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48b0c8 | 43 |
| expr_87 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (const, 0x21, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48b0c8 | 44 |
| expr_89 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (const, 0x21, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48b0c8 | 45 |
| expr_91 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (const, 0x21, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x48b0c8 | 46 |
| expr_93 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (const, 0x21, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48b0c8 | 47 |
| expr_95 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (const, 0x21, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48b0c8 | 48 |
| expr_97 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (const, 0x21, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48b0c8 | 49 |
| expr_99 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (const, 0x21, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48b0c8 | 50 |
| expr_101 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (const, 0x21, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48b0c8 | 51 |
| expr_103 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (const, 0x21, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48b0c8 | 52 |
| expr_105 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (const, 0x21, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48b0c8 | 53 |
| expr_107 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (const, 0x21, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48b0c8 | 54 |
| expr_109 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (const, 0x21, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48b0cc | 55 |
| expr_111 | ExprNode | (ram, 0x9eab50, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48b0d0 | 56 |
| expr_113 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48b0d0 | 57 |
| expr_115 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48b0d0 | 58 |
| expr_117 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48b0d0 | 59 |
| expr_119 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48b0d0 | 60 |
| expr_121 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x48b0d0 | 61 |
| expr_123 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48b0d0 | 62 |
| expr_125 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x48b0d0 | 63 |
| expr_127 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x48b0d0 | 64 |
| expr_129 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48b0d0 | 65 |
| expr_131 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48b0d0 | 66 |
| expr_133 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x48b0d0 | 67 |
| expr_135 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48b0d0 | 68 |
| expr_137 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48b0d0 | 69 |
| expr_139 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x48b0d0 | 70 |
| expr_141 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x48b0d0 | 71 |
| expr_143 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48b0d4 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eab58, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x48b0d4 | 73 |
| expr_147 | ExprNode | None (ram, 0x48b0e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | call | 0x48b0d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x328c80, 8), (ram, 0x9eab58, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x48b0d8 | 75 |
| expr_151 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (const, 0x2a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48b0d8 | 76 |
| expr_153 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (const, 0x2a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48b0d8 | 77 |
| expr_155 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (const, 0x2a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48b0d8 | 78 |
| expr_157 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (const, 0x2a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x48b0d8 | 79 |
| expr_159 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (const, 0x2a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48b0d8 | 80 |
| expr_161 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (const, 0x2a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48b0d8 | 81 |
| expr_163 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (const, 0x2a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48b0d8 | 82 |
| expr_165 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (const, 0x2a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48b0d8 | 83 |
| expr_167 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (const, 0x2a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48b0d8 | 84 |
| expr_169 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (const, 0x2a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48b0d8 | 85 |
| expr_171 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (const, 0x2a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48b0d8 | 86 |
| expr_173 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (const, 0x2a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48b0d8 | 87 |
| expr_175 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (const, 0x2a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x48b0d8 | 88 |
| expr_177 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (const, 0x2a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48b0d8 | 89 |
| expr_179 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (const, 0x2a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48b0d8 | 90 |
| expr_181 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (const, 0x2a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48b0dc | 91 |
| expr_183 | ExprNode | (ram, 0x9eab58, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x48b0e0 | 92 |
| expr_185 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x48b0e0 | 93 |
| expr_187 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x48b0e0 | 94 |
| expr_189 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48b0e0 | 95 |
| expr_191 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x48b0e0 | 96 |
| expr_193 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x48b0e0 | 97 |
| expr_195 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x48b0e0 | 98 |
| expr_197 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x48b0e0 | 99 |
| expr_199 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x48b0e0 | 100 |
| expr_201 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x48b0e0 | 101 |
| expr_203 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x48b0e0 | 102 |
| expr_205 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x48b0e0 | 103 |
| expr_207 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48b0e0 | 104 |
| expr_209 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x48b0e0 | 105 |
| expr_211 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x48b0e0 | 106 |
| expr_213 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x48b0e0 | 107 |
| expr_215 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x48b0e4 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eab60, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x48b0e4 | 109 |
| expr_219 | ExprNode | None (ram, 0x48b0f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | call | 0x48b0e8 | 110 |
| expr_221 | ExprNode | None (ram, 0x328c80, 8), (ram, 0x9eab60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x48b0e8 | 111 |
| expr_223 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (const, 0x33, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48b0e8 | 112 |
| expr_225 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (const, 0x33, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48b0e8 | 113 |
| expr_227 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (const, 0x33, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48b0e8 | 114 |
| expr_229 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (const, 0x33, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48b0e8 | 115 |
| expr_231 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (const, 0x33, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48b0e8 | 116 |
| expr_233 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (const, 0x33, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48b0e8 | 117 |
| expr_235 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (const, 0x33, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x48b0e8 | 118 |
| expr_237 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (const, 0x33, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x48b0e8 | 119 |
| expr_239 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (const, 0x33, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x48b0e8 | 120 |
| expr_241 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (const, 0x33, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x48b0e8 | 121 |
| expr_243 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (const, 0x33, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x48b0e8 | 122 |
| expr_245 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (const, 0x33, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48b0e8 | 123 |
| expr_247 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (const, 0x33, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x48b0e8 | 124 |
| expr_249 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (const, 0x33, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x48b0e8 | 125 |
| expr_251 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (const, 0x33, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x48b0e8 | 126 |
| expr_253 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (const, 0x33, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x48b0ec | 127 |
| expr_255 | ExprNode | (ram, 0x9eab60, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x48b0f0 | 128 |
| expr_257 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x48b0f0 | 129 |
| expr_259 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x48b0f0 | 130 |
| expr_261 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x48b0f0 | 131 |
| expr_263 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x48b0f0 | 132 |
| expr_265 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x48b0f0 | 133 |
| expr_267 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x48b0f0 | 134 |
| expr_269 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x48b0f0 | 135 |
| expr_271 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x48b0f0 | 136 |
| expr_273 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48b0f0 | 137 |
| expr_275 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48b0f0 | 138 |
| expr_277 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48b0f0 | 139 |
| expr_279 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48b0f0 | 140 |
| expr_281 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48b0f0 | 141 |
| expr_283 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x48b0f0 | 142 |
| expr_285 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x48b0f0 | 143 |
| expr_287 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x48b0f4 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eab68, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x48b0f4 | 145 |
| expr_291 | ExprNode | None (ram, 0x48b100, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | call | 0x48b0f8 | 146 |
| expr_293 | ExprNode | None (ram, 0x328c80, 8), (ram, 0x9eab68, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x48b0f8 | 147 |
| expr_295 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (const, 0x3c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x48b0f8 | 148 |
| expr_297 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (const, 0x3c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x48b0f8 | 149 |
| expr_299 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (const, 0x3c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x48b0f8 | 150 |
| expr_301 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (const, 0x3c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x48b0f8 | 151 |
| expr_303 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (const, 0x3c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x48b0f8 | 152 |
| expr_305 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (const, 0x3c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x48b0f8 | 153 |
| expr_307 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (const, 0x3c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x48b0f8 | 154 |
| expr_309 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (const, 0x3c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x48b0f8 | 155 |
| expr_311 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (const, 0x3c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x48b0f8 | 156 |
| expr_313 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (const, 0x3c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x48b0f8 | 157 |
| expr_315 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (const, 0x3c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x48b0f8 | 158 |
| expr_317 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (const, 0x3c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x48b0f8 | 159 |
| expr_319 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (const, 0x3c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x48b0f8 | 160 |
| expr_321 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (const, 0x3c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x48b0f8 | 161 |
| expr_323 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (const, 0x3c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x48b0f8 | 162 |
| expr_325 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (const, 0x3c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x48b0fc | 163 |
| expr_327 | ExprNode | (ram, 0x9eab68, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x48b100 | 164 |
| expr_329 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x48b100 | 165 |
| expr_331 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x48b100 | 166 |
| expr_333 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x48b100 | 167 |
| expr_335 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x48b100 | 168 |
| expr_337 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x48b100 | 169 |
| expr_339 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x48b100 | 170 |
| expr_341 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x48b100 | 171 |
| expr_343 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x48b100 | 172 |
| expr_345 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x48b100 | 173 |
| expr_347 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x48b100 | 174 |
| expr_349 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x48b100 | 175 |
| expr_351 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x48b100 | 176 |
| expr_353 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x48b100 | 177 |
| expr_355 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x48b100 | 178 |
| expr_357 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x48b100 | 179 |
| expr_359 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x48b104 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eab70, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x48b104 | 181 |
| expr_363 | ExprNode | None (ram, 0x48b110, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | call | 0x48b108 | 182 |
| expr_365 | ExprNode | None (ram, 0x328c80, 8), (ram, 0x9eab70, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x48b108 | 183 |
| expr_367 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (const, 0x45, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x48b108 | 184 |
| expr_369 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (const, 0x45, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x48b108 | 185 |
| expr_371 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (const, 0x45, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x48b108 | 186 |
| expr_373 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (const, 0x45, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x48b108 | 187 |
| expr_375 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (const, 0x45, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x48b108 | 188 |
| expr_377 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (const, 0x45, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x48b108 | 189 |
| expr_379 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (const, 0x45, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x48b108 | 190 |
| expr_381 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (const, 0x45, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x48b108 | 191 |
| expr_383 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (const, 0x45, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x48b108 | 192 |
| expr_385 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (const, 0x45, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x48b108 | 193 |
| expr_387 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (const, 0x45, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x48b108 | 194 |
| expr_389 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (const, 0x45, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x48b108 | 195 |
| expr_391 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (const, 0x45, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x48b108 | 196 |
| expr_393 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (const, 0x45, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x48b108 | 197 |
| expr_395 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (const, 0x45, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x48b108 | 198 |
| expr_397 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (const, 0x45, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x48b10c | 199 |
| expr_399 | ExprNode | (ram, 0x9eab70, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x48b110 | 200 |
| expr_401 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x48b110 | 201 |
| expr_403 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x48b110 | 202 |
| expr_405 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x48b110 | 203 |
| expr_407 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x48b110 | 204 |
| expr_409 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x48b110 | 205 |
| expr_411 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x48b110 | 206 |
| expr_413 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x48b110 | 207 |
| expr_415 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x48b110 | 208 |
| expr_417 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x48b110 | 209 |
| expr_419 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x48b110 | 210 |
| expr_421 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x48b110 | 211 |
| expr_423 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x48b110 | 212 |
| expr_425 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x48b110 | 213 |
| expr_427 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x48b110 | 214 |
| expr_429 | ExprNode | (ram, 0x9eabb8, 8) (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x48b110 | 215 |
| expr_431 | ExprNode | (ram, 0x9eabc0, 8) (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x48b114 | 216 |
| expr_433 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eab78, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x48b114 | 217 |
| expr_435 | ExprNode | None (ram, 0x48b120, 1), (unique, 0x31600, 1) | — | — |
| stmt_436 | StmtNode | call | 0x48b118 | 218 |
| expr_437 | ExprNode | None (ram, 0x328c80, 8), (ram, 0x9eab78, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x48b118 | 219 |
| expr_439 | ExprNode | (ram, 0x9eab48, 8) (ram, 0x9eab48, 8), (const, 0x4e, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x48b118 | 220 |
| expr_441 | ExprNode | (ram, 0x9eab50, 8) (ram, 0x9eab50, 8), (const, 0x4e, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x48b118 | 221 |
| expr_443 | ExprNode | (ram, 0x9eab58, 8) (ram, 0x9eab58, 8), (const, 0x4e, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x48b118 | 222 |
| expr_445 | ExprNode | (ram, 0x9eab60, 8) (ram, 0x9eab60, 8), (const, 0x4e, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x48b118 | 223 |
| expr_447 | ExprNode | (ram, 0x9eab68, 8) (ram, 0x9eab68, 8), (const, 0x4e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x48b118 | 224 |
| expr_449 | ExprNode | (ram, 0x9eab70, 8) (ram, 0x9eab70, 8), (const, 0x4e, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x48b118 | 225 |
| expr_451 | ExprNode | (ram, 0x9eab78, 8) (ram, 0x9eab78, 8), (const, 0x4e, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x48b118 | 226 |
| expr_453 | ExprNode | (ram, 0x9eab80, 8) (ram, 0x9eab80, 8), (const, 0x4e, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x48b118 | 227 |
| expr_455 | ExprNode | (ram, 0x9eab88, 8) (ram, 0x9eab88, 8), (const, 0x4e, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x48b118 | 228 |
| expr_457 | ExprNode | (ram, 0x9eab90, 8) (ram, 0x9eab90, 8), (const, 0x4e, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x48b118 | 229 |
| expr_459 | ExprNode | (ram, 0x9eab98, 8) (ram, 0x9eab98, 8), (const, 0x4e, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x48b118 | 230 |
| expr_461 | ExprNode | (ram, 0x9eaba0, 8) (ram, 0x9eaba0, 8), (const, 0x4e, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x48b118 | 231 |
| expr_463 | ExprNode | (ram, 0x9eaba8, 8) (ram, 0x9eaba8, 8), (const, 0x4e, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x48b118 | 232 |
| expr_465 | ExprNode | (ram, 0x9eabb0, 8) (ram, 0x9eabb0, 8), (const, 0x4e, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b0b4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab48, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab48, 8), (const, 0x0, 8) | inferred |
| 1 | 0x48b0b4 | if ((unique, 0x31600, 1)) goto (ram, 0x48b0c0, 1) |  | (ram, 0x48b0c0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x48b0b8 | (ram, 0x328c80, 8)((ram, 0x9eab48, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab48, 8) | inferred |
| 3 | 0x48b0b8 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x18, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x18, 4) | inferred |
| 4 | 0x48b0b8 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x18, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x18, 4) | inferred |
| 5 | 0x48b0b8 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x18, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x18, 4) | inferred |
| 6 | 0x48b0b8 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x18, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x18, 4) | inferred |
| 7 | 0x48b0b8 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x18, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x18, 4) | inferred |
| 8 | 0x48b0b8 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x18, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x18, 4) | inferred |
| 9 | 0x48b0b8 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x18, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x18, 4) | inferred |
| 10 | 0x48b0b8 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x18, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x18, 4) | inferred |
| 11 | 0x48b0b8 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x18, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x18, 4) | inferred |
| 12 | 0x48b0b8 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x18, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x18, 4) | inferred |
| 13 | 0x48b0b8 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x18, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x18, 4) | inferred |
| 14 | 0x48b0b8 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x18, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x18, 4) | inferred |
| 15 | 0x48b0b8 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x18, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x18, 4) | inferred |
| 16 | 0x48b0b8 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x18, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x18, 4) | inferred |
| 17 | 0x48b0b8 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x18, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x18, 4) | inferred |
| 18 | 0x48b0b8 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x18, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x18, 4) | inferred |
| 19 | 0x48b0bc | (ram, 0x9eab48, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab48, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x48b0c0 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 21 | 0x48b0c0 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 22 | 0x48b0c0 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 23 | 0x48b0c0 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 24 | 0x48b0c0 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 25 | 0x48b0c0 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 26 | 0x48b0c0 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 27 | 0x48b0c0 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 28 | 0x48b0c0 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 29 | 0x48b0c0 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 30 | 0x48b0c0 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 31 | 0x48b0c0 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 32 | 0x48b0c0 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 33 | 0x48b0c0 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 34 | 0x48b0c0 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 35 | 0x48b0c0 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 36 | 0x48b0c4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab50, 8), (const, 0x0, 8) | inferred |
| 37 | 0x48b0c4 | if ((unique, 0x31600, 1)) goto (ram, 0x48b0d0, 1) |  | (ram, 0x48b0d0, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x48b0c8 | (ram, 0x328c80, 8)((ram, 0x9eab50, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab50, 8) | inferred |
| 39 | 0x48b0c8 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x21, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x21, 4) | inferred |
| 40 | 0x48b0c8 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x21, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x21, 4) | inferred |
| 41 | 0x48b0c8 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x21, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x21, 4) | inferred |
| 42 | 0x48b0c8 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x21, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x21, 4) | inferred |
| 43 | 0x48b0c8 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x21, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x21, 4) | inferred |
| 44 | 0x48b0c8 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x21, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x21, 4) | inferred |
| 45 | 0x48b0c8 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x21, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x21, 4) | inferred |
| 46 | 0x48b0c8 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x21, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x21, 4) | inferred |
| 47 | 0x48b0c8 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x21, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x21, 4) | inferred |
| 48 | 0x48b0c8 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x21, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x21, 4) | inferred |
| 49 | 0x48b0c8 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x21, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x21, 4) | inferred |
| 50 | 0x48b0c8 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x21, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x21, 4) | inferred |
| 51 | 0x48b0c8 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x21, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x21, 4) | inferred |
| 52 | 0x48b0c8 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x21, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x21, 4) | inferred |
| 53 | 0x48b0c8 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x21, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x21, 4) | inferred |
| 54 | 0x48b0c8 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x21, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x21, 4) | inferred |
| 55 | 0x48b0cc | (ram, 0x9eab50, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab50, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x48b0d0 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 57 | 0x48b0d0 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 58 | 0x48b0d0 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 59 | 0x48b0d0 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 60 | 0x48b0d0 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 61 | 0x48b0d0 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 62 | 0x48b0d0 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 63 | 0x48b0d0 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 64 | 0x48b0d0 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 65 | 0x48b0d0 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 66 | 0x48b0d0 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 67 | 0x48b0d0 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 68 | 0x48b0d0 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 69 | 0x48b0d0 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 70 | 0x48b0d0 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 71 | 0x48b0d0 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 72 | 0x48b0d4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab58, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab58, 8), (const, 0x0, 8) | inferred |
| 73 | 0x48b0d4 | if ((unique, 0x31600, 1)) goto (ram, 0x48b0e0, 1) |  | (ram, 0x48b0e0, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x48b0d8 | (ram, 0x328c80, 8)((ram, 0x9eab58, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab58, 8) | inferred |
| 75 | 0x48b0d8 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x2a, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x2a, 4) | inferred |
| 76 | 0x48b0d8 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x2a, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x2a, 4) | inferred |
| 77 | 0x48b0d8 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x2a, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x2a, 4) | inferred |
| 78 | 0x48b0d8 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x2a, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x2a, 4) | inferred |
| 79 | 0x48b0d8 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x2a, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x2a, 4) | inferred |
| 80 | 0x48b0d8 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x2a, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x2a, 4) | inferred |
| 81 | 0x48b0d8 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x2a, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x2a, 4) | inferred |
| 82 | 0x48b0d8 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x2a, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x2a, 4) | inferred |
| 83 | 0x48b0d8 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x2a, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x2a, 4) | inferred |
| 84 | 0x48b0d8 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x2a, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x2a, 4) | inferred |
| 85 | 0x48b0d8 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x2a, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x2a, 4) | inferred |
| 86 | 0x48b0d8 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x2a, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x2a, 4) | inferred |
| 87 | 0x48b0d8 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x2a, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x2a, 4) | inferred |
| 88 | 0x48b0d8 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x2a, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x2a, 4) | inferred |
| 89 | 0x48b0d8 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x2a, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x2a, 4) | inferred |
| 90 | 0x48b0d8 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x2a, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x2a, 4) | inferred |
| 91 | 0x48b0dc | (ram, 0x9eab58, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab58, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x48b0e0 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 93 | 0x48b0e0 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 94 | 0x48b0e0 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 95 | 0x48b0e0 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 96 | 0x48b0e0 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 97 | 0x48b0e0 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 98 | 0x48b0e0 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 99 | 0x48b0e0 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 100 | 0x48b0e0 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 101 | 0x48b0e0 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 102 | 0x48b0e0 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 103 | 0x48b0e0 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 104 | 0x48b0e0 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 105 | 0x48b0e0 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 106 | 0x48b0e0 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 107 | 0x48b0e0 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 108 | 0x48b0e4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab60, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab60, 8), (const, 0x0, 8) | inferred |
| 109 | 0x48b0e4 | if ((unique, 0x31600, 1)) goto (ram, 0x48b0f0, 1) |  | (ram, 0x48b0f0, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x48b0e8 | (ram, 0x328c80, 8)((ram, 0x9eab60, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab60, 8) | inferred |
| 111 | 0x48b0e8 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x33, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x33, 4) | inferred |
| 112 | 0x48b0e8 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x33, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x33, 4) | inferred |
| 113 | 0x48b0e8 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x33, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x33, 4) | inferred |
| 114 | 0x48b0e8 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x33, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x33, 4) | inferred |
| 115 | 0x48b0e8 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x33, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x33, 4) | inferred |
| 116 | 0x48b0e8 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x33, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x33, 4) | inferred |
| 117 | 0x48b0e8 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x33, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x33, 4) | inferred |
| 118 | 0x48b0e8 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x33, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x33, 4) | inferred |
| 119 | 0x48b0e8 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x33, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x33, 4) | inferred |
| 120 | 0x48b0e8 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x33, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x33, 4) | inferred |
| 121 | 0x48b0e8 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x33, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x33, 4) | inferred |
| 122 | 0x48b0e8 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x33, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x33, 4) | inferred |
| 123 | 0x48b0e8 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x33, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x33, 4) | inferred |
| 124 | 0x48b0e8 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x33, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x33, 4) | inferred |
| 125 | 0x48b0e8 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x33, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x33, 4) | inferred |
| 126 | 0x48b0e8 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x33, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x33, 4) | inferred |
| 127 | 0x48b0ec | (ram, 0x9eab60, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab60, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x48b0f0 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 129 | 0x48b0f0 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 130 | 0x48b0f0 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 131 | 0x48b0f0 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 132 | 0x48b0f0 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 133 | 0x48b0f0 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 134 | 0x48b0f0 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 135 | 0x48b0f0 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 136 | 0x48b0f0 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 137 | 0x48b0f0 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 138 | 0x48b0f0 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 139 | 0x48b0f0 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 140 | 0x48b0f0 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 141 | 0x48b0f0 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 142 | 0x48b0f0 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 143 | 0x48b0f0 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 144 | 0x48b0f4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab68, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab68, 8), (const, 0x0, 8) | inferred |
| 145 | 0x48b0f4 | if ((unique, 0x31600, 1)) goto (ram, 0x48b100, 1) |  | (ram, 0x48b100, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x48b0f8 | (ram, 0x328c80, 8)((ram, 0x9eab68, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab68, 8) | inferred |
| 147 | 0x48b0f8 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x3c, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x3c, 4) | inferred |
| 148 | 0x48b0f8 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x3c, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x3c, 4) | inferred |
| 149 | 0x48b0f8 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x3c, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x3c, 4) | inferred |
| 150 | 0x48b0f8 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x3c, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x3c, 4) | inferred |
| 151 | 0x48b0f8 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x3c, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x3c, 4) | inferred |
| 152 | 0x48b0f8 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x3c, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x3c, 4) | inferred |
| 153 | 0x48b0f8 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x3c, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x3c, 4) | inferred |
| 154 | 0x48b0f8 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x3c, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x3c, 4) | inferred |
| 155 | 0x48b0f8 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x3c, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x3c, 4) | inferred |
| 156 | 0x48b0f8 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x3c, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x3c, 4) | inferred |
| 157 | 0x48b0f8 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x3c, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x3c, 4) | inferred |
| 158 | 0x48b0f8 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x3c, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x3c, 4) | inferred |
| 159 | 0x48b0f8 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x3c, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x3c, 4) | inferred |
| 160 | 0x48b0f8 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x3c, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x3c, 4) | inferred |
| 161 | 0x48b0f8 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x3c, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x3c, 4) | inferred |
| 162 | 0x48b0f8 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x3c, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x3c, 4) | inferred |
| 163 | 0x48b0fc | (ram, 0x9eab68, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab68, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x48b100 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 165 | 0x48b100 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 166 | 0x48b100 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 167 | 0x48b100 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 168 | 0x48b100 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 169 | 0x48b100 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 170 | 0x48b100 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 171 | 0x48b100 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 172 | 0x48b100 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 173 | 0x48b100 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 174 | 0x48b100 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 175 | 0x48b100 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 176 | 0x48b100 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 177 | 0x48b100 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 178 | 0x48b100 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 179 | 0x48b100 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 180 | 0x48b104 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab70, 8), (const, 0x0, 8) | inferred |
| 181 | 0x48b104 | if ((unique, 0x31600, 1)) goto (ram, 0x48b110, 1) |  | (ram, 0x48b110, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x48b108 | (ram, 0x328c80, 8)((ram, 0x9eab70, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab70, 8) | inferred |
| 183 | 0x48b108 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x45, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x45, 4) | inferred |
| 184 | 0x48b108 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x45, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x45, 4) | inferred |
| 185 | 0x48b108 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x45, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x45, 4) | inferred |
| 186 | 0x48b108 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x45, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x45, 4) | inferred |
| 187 | 0x48b108 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x45, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x45, 4) | inferred |
| 188 | 0x48b108 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x45, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x45, 4) | inferred |
| 189 | 0x48b108 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x45, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x45, 4) | inferred |
| 190 | 0x48b108 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x45, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x45, 4) | inferred |
| 191 | 0x48b108 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x45, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x45, 4) | inferred |
| 192 | 0x48b108 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x45, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x45, 4) | inferred |
| 193 | 0x48b108 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x45, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x45, 4) | inferred |
| 194 | 0x48b108 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x45, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x45, 4) | inferred |
| 195 | 0x48b108 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x45, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x45, 4) | inferred |
| 196 | 0x48b108 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x45, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x45, 4) | inferred |
| 197 | 0x48b108 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x45, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x45, 4) | inferred |
| 198 | 0x48b108 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x45, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x45, 4) | inferred |
| 199 | 0x48b10c | (ram, 0x9eab70, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab70, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x48b110 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 201 | 0x48b110 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 202 | 0x48b110 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 203 | 0x48b110 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 204 | 0x48b110 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 205 | 0x48b110 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 206 | 0x48b110 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 207 | 0x48b110 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 208 | 0x48b110 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 209 | 0x48b110 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 210 | 0x48b110 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 211 | 0x48b110 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 212 | 0x48b110 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 213 | 0x48b110 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 214 | 0x48b110 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 215 | 0x48b110 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 216 | 0x48b114 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab78, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab78, 8), (const, 0x0, 8) | inferred |
| 217 | 0x48b114 | if ((unique, 0x31600, 1)) goto (ram, 0x48b120, 1) |  | (ram, 0x48b120, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x48b118 | (ram, 0x328c80, 8)((ram, 0x9eab78, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab78, 8) | inferred |
| 219 | 0x48b118 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x4e, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x4e, 4) | inferred |
| 220 | 0x48b118 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x4e, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x4e, 4) | inferred |
| 221 | 0x48b118 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x4e, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x4e, 4) | inferred |
| 222 | 0x48b118 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x4e, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x4e, 4) | inferred |
| 223 | 0x48b118 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x4e, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x4e, 4) | inferred |
| 224 | 0x48b118 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x4e, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x4e, 4) | inferred |
| 225 | 0x48b118 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x4e, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x4e, 4) | inferred |
| 226 | 0x48b118 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x4e, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x4e, 4) | inferred |
| 227 | 0x48b118 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x4e, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x4e, 4) | inferred |
| 228 | 0x48b118 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x4e, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x4e, 4) | inferred |
| 229 | 0x48b118 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x4e, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x4e, 4) | inferred |
| 230 | 0x48b118 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x4e, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x4e, 4) | inferred |
| 231 | 0x48b118 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x4e, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x4e, 4) | inferred |
| 232 | 0x48b118 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x4e, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x4e, 4) | inferred |
| 233 | 0x48b118 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x4e, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x4e, 4) | inferred |
| 234 | 0x48b118 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x4e, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x4e, 4) | inferred |
| 235 | 0x48b11c | (ram, 0x9eab78, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab78, 8) | (const, 0x0, 8) | inferred |
| 236 | 0x48b120 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 237 | 0x48b120 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 238 | 0x48b120 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 239 | 0x48b120 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 240 | 0x48b120 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 241 | 0x48b120 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 242 | 0x48b120 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 243 | 0x48b120 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 244 | 0x48b120 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 245 | 0x48b120 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 246 | 0x48b120 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 247 | 0x48b120 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 248 | 0x48b120 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 249 | 0x48b120 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 250 | 0x48b120 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 251 | 0x48b120 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 252 | 0x48b124 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab80, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab80, 8), (const, 0x0, 8) | inferred |
| 253 | 0x48b124 | if ((unique, 0x31600, 1)) goto (ram, 0x48b130, 1) |  | (ram, 0x48b130, 1), (unique, 0x31600, 1) | inferred |
| 254 | 0x48b128 | (ram, 0x328c80, 8)((ram, 0x9eab80, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab80, 8) | inferred |
| 255 | 0x48b128 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x57, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x57, 4) | inferred |
| 256 | 0x48b128 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x57, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x57, 4) | inferred |
| 257 | 0x48b128 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x57, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x57, 4) | inferred |
| 258 | 0x48b128 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x57, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x57, 4) | inferred |
| 259 | 0x48b128 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x57, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x57, 4) | inferred |
| 260 | 0x48b128 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x57, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x57, 4) | inferred |
| 261 | 0x48b128 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x57, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x57, 4) | inferred |
| 262 | 0x48b128 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x57, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x57, 4) | inferred |
| 263 | 0x48b128 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x57, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x57, 4) | inferred |
| 264 | 0x48b128 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x57, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x57, 4) | inferred |
| 265 | 0x48b128 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x57, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x57, 4) | inferred |
| 266 | 0x48b128 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x57, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x57, 4) | inferred |
| 267 | 0x48b128 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x57, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x57, 4) | inferred |
| 268 | 0x48b128 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x57, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x57, 4) | inferred |
| 269 | 0x48b128 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x57, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x57, 4) | inferred |
| 270 | 0x48b128 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x57, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x57, 4) | inferred |
| 271 | 0x48b12c | (ram, 0x9eab80, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab80, 8) | (const, 0x0, 8) | inferred |
| 272 | 0x48b130 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 273 | 0x48b130 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 274 | 0x48b130 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 275 | 0x48b130 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 276 | 0x48b130 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 277 | 0x48b130 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 278 | 0x48b130 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 279 | 0x48b130 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 280 | 0x48b130 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 281 | 0x48b130 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 282 | 0x48b130 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 283 | 0x48b130 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 284 | 0x48b130 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 285 | 0x48b130 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 286 | 0x48b130 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 287 | 0x48b130 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 288 | 0x48b134 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab88, 8), (const, 0x0, 8) | inferred |
| 289 | 0x48b134 | if ((unique, 0x31600, 1)) goto (ram, 0x48b140, 1) |  | (ram, 0x48b140, 1), (unique, 0x31600, 1) | inferred |
| 290 | 0x48b138 | (ram, 0x328c80, 8)((ram, 0x9eab88, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab88, 8) | inferred |
| 291 | 0x48b138 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x60, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x60, 4) | inferred |
| 292 | 0x48b138 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x60, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x60, 4) | inferred |
| 293 | 0x48b138 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x60, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x60, 4) | inferred |
| 294 | 0x48b138 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x60, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x60, 4) | inferred |
| 295 | 0x48b138 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x60, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x60, 4) | inferred |
| 296 | 0x48b138 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x60, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x60, 4) | inferred |
| 297 | 0x48b138 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x60, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x60, 4) | inferred |
| 298 | 0x48b138 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x60, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x60, 4) | inferred |
| 299 | 0x48b138 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x60, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x60, 4) | inferred |
| 300 | 0x48b138 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x60, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x60, 4) | inferred |
| 301 | 0x48b138 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x60, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x60, 4) | inferred |
| 302 | 0x48b138 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x60, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x60, 4) | inferred |
| 303 | 0x48b138 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x60, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x60, 4) | inferred |
| 304 | 0x48b138 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x60, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x60, 4) | inferred |
| 305 | 0x48b138 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x60, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x60, 4) | inferred |
| 306 | 0x48b138 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x60, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x60, 4) | inferred |
| 307 | 0x48b13c | (ram, 0x9eab88, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab88, 8) | (const, 0x0, 8) | inferred |
| 308 | 0x48b140 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 309 | 0x48b140 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 310 | 0x48b140 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 311 | 0x48b140 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 312 | 0x48b140 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 313 | 0x48b140 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 314 | 0x48b140 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 315 | 0x48b140 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 316 | 0x48b140 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 317 | 0x48b140 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 318 | 0x48b140 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 319 | 0x48b140 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 320 | 0x48b140 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 321 | 0x48b140 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 322 | 0x48b140 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 323 | 0x48b140 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 324 | 0x48b144 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab90, 8), (const, 0x0, 8) | inferred |
| 325 | 0x48b144 | if ((unique, 0x31600, 1)) goto (ram, 0x48b150, 1) |  | (ram, 0x48b150, 1), (unique, 0x31600, 1) | inferred |
| 326 | 0x48b148 | (ram, 0x328c80, 8)((ram, 0x9eab90, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab90, 8) | inferred |
| 327 | 0x48b148 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x69, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x69, 4) | inferred |
| 328 | 0x48b148 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x69, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x69, 4) | inferred |
| 329 | 0x48b148 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x69, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x69, 4) | inferred |
| 330 | 0x48b148 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x69, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x69, 4) | inferred |
| 331 | 0x48b148 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x69, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x69, 4) | inferred |
| 332 | 0x48b148 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x69, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x69, 4) | inferred |
| 333 | 0x48b148 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x69, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x69, 4) | inferred |
| 334 | 0x48b148 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x69, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x69, 4) | inferred |
| 335 | 0x48b148 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x69, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x69, 4) | inferred |
| 336 | 0x48b148 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x69, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x69, 4) | inferred |
| 337 | 0x48b148 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x69, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x69, 4) | inferred |
| 338 | 0x48b148 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x69, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x69, 4) | inferred |
| 339 | 0x48b148 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x69, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x69, 4) | inferred |
| 340 | 0x48b148 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x69, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x69, 4) | inferred |
| 341 | 0x48b148 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x69, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x69, 4) | inferred |
| 342 | 0x48b148 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x69, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x69, 4) | inferred |
| 343 | 0x48b14c | (ram, 0x9eab90, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab90, 8) | (const, 0x0, 8) | inferred |
| 344 | 0x48b150 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 345 | 0x48b150 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 346 | 0x48b150 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 347 | 0x48b150 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 348 | 0x48b150 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 349 | 0x48b150 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 350 | 0x48b150 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 351 | 0x48b150 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 352 | 0x48b150 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 353 | 0x48b150 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 354 | 0x48b150 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 355 | 0x48b150 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 356 | 0x48b150 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 357 | 0x48b150 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 358 | 0x48b150 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 359 | 0x48b150 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 360 | 0x48b154 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eab98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eab98, 8), (const, 0x0, 8) | inferred |
| 361 | 0x48b154 | if ((unique, 0x31600, 1)) goto (ram, 0x48b160, 1) |  | (ram, 0x48b160, 1), (unique, 0x31600, 1) | inferred |
| 362 | 0x48b158 | (ram, 0x328c80, 8)((ram, 0x9eab98, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eab98, 8) | inferred |
| 363 | 0x48b158 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x72, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x72, 4) | inferred |
| 364 | 0x48b158 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x72, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x72, 4) | inferred |
| 365 | 0x48b158 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x72, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x72, 4) | inferred |
| 366 | 0x48b158 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x72, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x72, 4) | inferred |
| 367 | 0x48b158 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x72, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x72, 4) | inferred |
| 368 | 0x48b158 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x72, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x72, 4) | inferred |
| 369 | 0x48b158 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x72, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x72, 4) | inferred |
| 370 | 0x48b158 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x72, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x72, 4) | inferred |
| 371 | 0x48b158 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x72, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x72, 4) | inferred |
| 372 | 0x48b158 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x72, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x72, 4) | inferred |
| 373 | 0x48b158 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x72, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x72, 4) | inferred |
| 374 | 0x48b158 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x72, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x72, 4) | inferred |
| 375 | 0x48b158 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x72, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x72, 4) | inferred |
| 376 | 0x48b158 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x72, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x72, 4) | inferred |
| 377 | 0x48b158 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x72, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x72, 4) | inferred |
| 378 | 0x48b158 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x72, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x72, 4) | inferred |
| 379 | 0x48b15c | (ram, 0x9eab98, 8) = copy((const, 0x0, 8)) | (ram, 0x9eab98, 8) | (const, 0x0, 8) | inferred |
| 380 | 0x48b160 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 381 | 0x48b160 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 382 | 0x48b160 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 383 | 0x48b160 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 384 | 0x48b160 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 385 | 0x48b160 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 386 | 0x48b160 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 387 | 0x48b160 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 388 | 0x48b160 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 389 | 0x48b160 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 390 | 0x48b160 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 391 | 0x48b160 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 392 | 0x48b160 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 393 | 0x48b160 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 394 | 0x48b160 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 395 | 0x48b160 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 396 | 0x48b164 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eaba0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eaba0, 8), (const, 0x0, 8) | inferred |
| 397 | 0x48b164 | if ((unique, 0x31600, 1)) goto (ram, 0x48b170, 1) |  | (ram, 0x48b170, 1), (unique, 0x31600, 1) | inferred |
| 398 | 0x48b168 | (ram, 0x328c80, 8)((ram, 0x9eaba0, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eaba0, 8) | inferred |
| 399 | 0x48b168 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x7b, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x7b, 4) | inferred |
| 400 | 0x48b168 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x7b, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x7b, 4) | inferred |
| 401 | 0x48b168 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x7b, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x7b, 4) | inferred |
| 402 | 0x48b168 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x7b, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x7b, 4) | inferred |
| 403 | 0x48b168 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x7b, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x7b, 4) | inferred |
| 404 | 0x48b168 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x7b, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x7b, 4) | inferred |
| 405 | 0x48b168 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x7b, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x7b, 4) | inferred |
| 406 | 0x48b168 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x7b, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x7b, 4) | inferred |
| 407 | 0x48b168 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x7b, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x7b, 4) | inferred |
| 408 | 0x48b168 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x7b, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x7b, 4) | inferred |
| 409 | 0x48b168 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x7b, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x7b, 4) | inferred |
| 410 | 0x48b168 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x7b, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x7b, 4) | inferred |
| 411 | 0x48b168 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x7b, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x7b, 4) | inferred |
| 412 | 0x48b168 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x7b, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x7b, 4) | inferred |
| 413 | 0x48b168 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x7b, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x7b, 4) | inferred |
| 414 | 0x48b168 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x7b, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x7b, 4) | inferred |
| 415 | 0x48b16c | (ram, 0x9eaba0, 8) = copy((const, 0x0, 8)) | (ram, 0x9eaba0, 8) | (const, 0x0, 8) | inferred |
| 416 | 0x48b170 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 417 | 0x48b170 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 418 | 0x48b170 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 419 | 0x48b170 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 420 | 0x48b170 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 421 | 0x48b170 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 422 | 0x48b170 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 423 | 0x48b170 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 424 | 0x48b170 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 425 | 0x48b170 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 426 | 0x48b170 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 427 | 0x48b170 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 428 | 0x48b170 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 429 | 0x48b170 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 430 | 0x48b170 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 431 | 0x48b170 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 432 | 0x48b174 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eaba8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eaba8, 8), (const, 0x0, 8) | inferred |
| 433 | 0x48b174 | if ((unique, 0x31600, 1)) goto (ram, 0x48b180, 1) |  | (ram, 0x48b180, 1), (unique, 0x31600, 1) | inferred |
| 434 | 0x48b178 | (ram, 0x328c80, 8)((ram, 0x9eaba8, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eaba8, 8) | inferred |
| 435 | 0x48b178 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x84, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x84, 4) | inferred |
| 436 | 0x48b178 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x84, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x84, 4) | inferred |
| 437 | 0x48b178 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x84, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x84, 4) | inferred |
| 438 | 0x48b178 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x84, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x84, 4) | inferred |
| 439 | 0x48b178 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x84, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x84, 4) | inferred |
| 440 | 0x48b178 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x84, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x84, 4) | inferred |
| 441 | 0x48b178 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x84, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x84, 4) | inferred |
| 442 | 0x48b178 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x84, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x84, 4) | inferred |
| 443 | 0x48b178 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x84, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x84, 4) | inferred |
| 444 | 0x48b178 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x84, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x84, 4) | inferred |
| 445 | 0x48b178 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x84, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x84, 4) | inferred |
| 446 | 0x48b178 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x84, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x84, 4) | inferred |
| 447 | 0x48b178 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x84, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x84, 4) | inferred |
| 448 | 0x48b178 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x84, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x84, 4) | inferred |
| 449 | 0x48b178 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x84, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x84, 4) | inferred |
| 450 | 0x48b178 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x84, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x84, 4) | inferred |
| 451 | 0x48b17c | (ram, 0x9eaba8, 8) = copy((const, 0x0, 8)) | (ram, 0x9eaba8, 8) | (const, 0x0, 8) | inferred |
| 452 | 0x48b180 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 453 | 0x48b180 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 454 | 0x48b180 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 455 | 0x48b180 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 456 | 0x48b180 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 457 | 0x48b180 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 458 | 0x48b180 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 459 | 0x48b180 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 460 | 0x48b180 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 461 | 0x48b180 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 462 | 0x48b180 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 463 | 0x48b180 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |
| 464 | 0x48b180 | (ram, 0x9eaba8, 8) = phi((ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (ram, 0x9eaba8, 8) | inferred |
| 465 | 0x48b180 | (ram, 0x9eabb0, 8) = phi((ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (ram, 0x9eabb0, 8) | inferred |
| 466 | 0x48b180 | (ram, 0x9eabb8, 8) = phi((ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (ram, 0x9eabb8, 8) | inferred |
| 467 | 0x48b180 | (ram, 0x9eabc0, 8) = phi((ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (ram, 0x9eabc0, 8) | inferred |
| 468 | 0x48b184 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eabb0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eabb0, 8), (const, 0x0, 8) | inferred |
| 469 | 0x48b184 | if ((unique, 0x31600, 1)) goto (ram, 0x48b190, 1) |  | (ram, 0x48b190, 1), (unique, 0x31600, 1) | inferred |
| 470 | 0x48b188 | (ram, 0x328c80, 8)((ram, 0x9eabb0, 8)) |  | (ram, 0x328c80, 8), (ram, 0x9eabb0, 8) | inferred |
| 471 | 0x48b188 | (ram, 0x9eab48, 8) = indirect((ram, 0x9eab48, 8), (const, 0x8d, 4)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (const, 0x8d, 4) | inferred |
| 472 | 0x48b188 | (ram, 0x9eab50, 8) = indirect((ram, 0x9eab50, 8), (const, 0x8d, 4)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (const, 0x8d, 4) | inferred |
| 473 | 0x48b188 | (ram, 0x9eab58, 8) = indirect((ram, 0x9eab58, 8), (const, 0x8d, 4)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (const, 0x8d, 4) | inferred |
| 474 | 0x48b188 | (ram, 0x9eab60, 8) = indirect((ram, 0x9eab60, 8), (const, 0x8d, 4)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (const, 0x8d, 4) | inferred |
| 475 | 0x48b188 | (ram, 0x9eab68, 8) = indirect((ram, 0x9eab68, 8), (const, 0x8d, 4)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (const, 0x8d, 4) | inferred |
| 476 | 0x48b188 | (ram, 0x9eab70, 8) = indirect((ram, 0x9eab70, 8), (const, 0x8d, 4)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (const, 0x8d, 4) | inferred |
| 477 | 0x48b188 | (ram, 0x9eab78, 8) = indirect((ram, 0x9eab78, 8), (const, 0x8d, 4)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (const, 0x8d, 4) | inferred |
| 478 | 0x48b188 | (ram, 0x9eab80, 8) = indirect((ram, 0x9eab80, 8), (const, 0x8d, 4)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (const, 0x8d, 4) | inferred |
| 479 | 0x48b188 | (ram, 0x9eab88, 8) = indirect((ram, 0x9eab88, 8), (const, 0x8d, 4)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (const, 0x8d, 4) | inferred |
| 480 | 0x48b188 | (ram, 0x9eab90, 8) = indirect((ram, 0x9eab90, 8), (const, 0x8d, 4)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (const, 0x8d, 4) | inferred |
| 481 | 0x48b188 | (ram, 0x9eab98, 8) = indirect((ram, 0x9eab98, 8), (const, 0x8d, 4)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (const, 0x8d, 4) | inferred |
| 482 | 0x48b188 | (ram, 0x9eaba0, 8) = indirect((ram, 0x9eaba0, 8), (const, 0x8d, 4)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (const, 0x8d, 4) | inferred |
| 483 | 0x48b188 | (ram, 0x9eaba8, 8) = indirect((ram, 0x9eaba8, 8), (const, 0x8d, 4)) | (ram, 0x9eaba8, 8) | (ram, 0x9eaba8, 8), (const, 0x8d, 4) | inferred |
| 484 | 0x48b188 | (ram, 0x9eabb0, 8) = indirect((ram, 0x9eabb0, 8), (const, 0x8d, 4)) | (ram, 0x9eabb0, 8) | (ram, 0x9eabb0, 8), (const, 0x8d, 4) | inferred |
| 485 | 0x48b188 | (ram, 0x9eabb8, 8) = indirect((ram, 0x9eabb8, 8), (const, 0x8d, 4)) | (ram, 0x9eabb8, 8) | (ram, 0x9eabb8, 8), (const, 0x8d, 4) | inferred |
| 486 | 0x48b188 | (ram, 0x9eabc0, 8) = indirect((ram, 0x9eabc0, 8), (const, 0x8d, 4)) | (ram, 0x9eabc0, 8) | (ram, 0x9eabc0, 8), (const, 0x8d, 4) | inferred |
| 487 | 0x48b18c | (ram, 0x9eabb0, 8) = copy((const, 0x0, 8)) | (ram, 0x9eabb0, 8) | (const, 0x0, 8) | inferred |
| 488 | 0x48b190 | (ram, 0x9eab48, 8) = phi((ram, 0x9eab48, 8), (ram, 0x9eab48, 8)) | (ram, 0x9eab48, 8) | (ram, 0x9eab48, 8), (ram, 0x9eab48, 8) | inferred |
| 489 | 0x48b190 | (ram, 0x9eab50, 8) = phi((ram, 0x9eab50, 8), (ram, 0x9eab50, 8)) | (ram, 0x9eab50, 8) | (ram, 0x9eab50, 8), (ram, 0x9eab50, 8) | inferred |
| 490 | 0x48b190 | (ram, 0x9eab58, 8) = phi((ram, 0x9eab58, 8), (ram, 0x9eab58, 8)) | (ram, 0x9eab58, 8) | (ram, 0x9eab58, 8), (ram, 0x9eab58, 8) | inferred |
| 491 | 0x48b190 | (ram, 0x9eab60, 8) = phi((ram, 0x9eab60, 8), (ram, 0x9eab60, 8)) | (ram, 0x9eab60, 8) | (ram, 0x9eab60, 8), (ram, 0x9eab60, 8) | inferred |
| 492 | 0x48b190 | (ram, 0x9eab68, 8) = phi((ram, 0x9eab68, 8), (ram, 0x9eab68, 8)) | (ram, 0x9eab68, 8) | (ram, 0x9eab68, 8), (ram, 0x9eab68, 8) | inferred |
| 493 | 0x48b190 | (ram, 0x9eab70, 8) = phi((ram, 0x9eab70, 8), (ram, 0x9eab70, 8)) | (ram, 0x9eab70, 8) | (ram, 0x9eab70, 8), (ram, 0x9eab70, 8) | inferred |
| 494 | 0x48b190 | (ram, 0x9eab78, 8) = phi((ram, 0x9eab78, 8), (ram, 0x9eab78, 8)) | (ram, 0x9eab78, 8) | (ram, 0x9eab78, 8), (ram, 0x9eab78, 8) | inferred |
| 495 | 0x48b190 | (ram, 0x9eab80, 8) = phi((ram, 0x9eab80, 8), (ram, 0x9eab80, 8)) | (ram, 0x9eab80, 8) | (ram, 0x9eab80, 8), (ram, 0x9eab80, 8) | inferred |
| 496 | 0x48b190 | (ram, 0x9eab88, 8) = phi((ram, 0x9eab88, 8), (ram, 0x9eab88, 8)) | (ram, 0x9eab88, 8) | (ram, 0x9eab88, 8), (ram, 0x9eab88, 8) | inferred |
| 497 | 0x48b190 | (ram, 0x9eab90, 8) = phi((ram, 0x9eab90, 8), (ram, 0x9eab90, 8)) | (ram, 0x9eab90, 8) | (ram, 0x9eab90, 8), (ram, 0x9eab90, 8) | inferred |
| 498 | 0x48b190 | (ram, 0x9eab98, 8) = phi((ram, 0x9eab98, 8), (ram, 0x9eab98, 8)) | (ram, 0x9eab98, 8) | (ram, 0x9eab98, 8), (ram, 0x9eab98, 8) | inferred |
| 499 | 0x48b190 | (ram, 0x9eaba0, 8) = phi((ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8)) | (ram, 0x9eaba0, 8) | (ram, 0x9eaba0, 8), (ram, 0x9eaba0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x48b09c\n0x48b0b4"]
    BB1["Block 1\n0x48b0b8\n0x48b0bc"]
    BB2["Block 2\n0x48b0c0\n0x48b0c4"]
    BB3["Block 3\n0x48b0c8\n0x48b0cc"]
    BB4["Block 4\n0x48b0d0\n0x48b0d4"]
    BB5["Block 5\n0x48b0d8\n0x48b0dc"]
    BB6["Block 6\n0x48b0e0\n0x48b0e4"]
    BB7["Block 7\n0x48b0e8\n0x48b0ec"]
    BB8["Block 8\n0x48b0f0\n0x48b0f4"]
    BB9["Block 9\n0x48b0f8\n0x48b0fc"]
    BB10["Block 10\n0x48b100\n0x48b104"]
    BB11["Block 11\n0x48b108\n0x48b10c"]
    BB12["Block 12\n0x48b110\n0x48b114"]
    BB13["Block 13\n0x48b118\n0x48b11c"]
    BB14["Block 14\n0x48b120\n0x48b124"]
    BB15["Block 15\n0x48b128\n0x48b12c"]
    BB16["Block 16\n0x48b130\n0x48b134"]
    BB17["Block 17\n0x48b138\n0x48b13c"]
    BB18["Block 18\n0x48b140\n0x48b144"]
    BB19["Block 19\n0x48b148\n0x48b14c"]
    BB20["Block 20\n0x48b150\n0x48b154"]
    BB21["Block 21\n0x48b158\n0x48b15c"]
    BB22["Block 22\n0x48b160\n0x48b164"]
    BB23["Block 23\n0x48b168\n0x48b16c"]
    BB24["Block 24\n0x48b170\n0x48b174"]
    BB25["Block 25\n0x48b178\n0x48b17c"]
    BB26["Block 26\n0x48b180\n0x48b184"]
    BB27["Block 27\n0x48b188\n0x48b18c"]
    BB28["Block 28\n0x48b190\n0x48b194"]
    BB29["Block 29\n0x48b198\n0x48b19c"]
    BB30["Block 30\n0x48b1a0\n0x48b1a4"]
    BB31["Block 31\n0x48b1a8\n0x48b1ac"]
    BB32["Block 32\n0x48b1b0\n0x48b1b8"]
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
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b09c | 0x48b0b4 | 0 | 2 |
| 1 | 0x48b0b8 | 0x48b0bc | 1 | 1 |
| 2 | 0x48b0c0 | 0x48b0c4 | 2 | 2 |
| 3 | 0x48b0c8 | 0x48b0cc | 1 | 1 |
| 4 | 0x48b0d0 | 0x48b0d4 | 2 | 2 |
| 5 | 0x48b0d8 | 0x48b0dc | 1 | 1 |
| 6 | 0x48b0e0 | 0x48b0e4 | 2 | 2 |
| 7 | 0x48b0e8 | 0x48b0ec | 1 | 1 |
| 8 | 0x48b0f0 | 0x48b0f4 | 2 | 2 |
| 9 | 0x48b0f8 | 0x48b0fc | 1 | 1 |
| 10 | 0x48b100 | 0x48b104 | 2 | 2 |
| 11 | 0x48b108 | 0x48b10c | 1 | 1 |
| 12 | 0x48b110 | 0x48b114 | 2 | 2 |
| 13 | 0x48b118 | 0x48b11c | 1 | 1 |
| 14 | 0x48b120 | 0x48b124 | 2 | 2 |
| 15 | 0x48b128 | 0x48b12c | 1 | 1 |
| 16 | 0x48b130 | 0x48b134 | 2 | 2 |
| 17 | 0x48b138 | 0x48b13c | 1 | 1 |
| 18 | 0x48b140 | 0x48b144 | 2 | 2 |
| 19 | 0x48b148 | 0x48b14c | 1 | 1 |
| 20 | 0x48b150 | 0x48b154 | 2 | 2 |
| 21 | 0x48b158 | 0x48b15c | 1 | 1 |
| 22 | 0x48b160 | 0x48b164 | 2 | 2 |
| 23 | 0x48b168 | 0x48b16c | 1 | 1 |
| 24 | 0x48b170 | 0x48b174 | 2 | 2 |
| 25 | 0x48b178 | 0x48b17c | 1 | 1 |
| 26 | 0x48b180 | 0x48b184 | 2 | 2 |
| 27 | 0x48b188 | 0x48b18c | 1 | 1 |
| 28 | 0x48b190 | 0x48b194 | 2 | 2 |
| 29 | 0x48b198 | 0x48b19c | 1 | 1 |
| 30 | 0x48b1a0 | 0x48b1a4 | 2 | 2 |
| 31 | 0x48b1a8 | 0x48b1ac | 1 | 1 |
| 32 | 0x48b1b0 | 0x48b1b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x48b09c\n0x48b0b7"]
    BB1["Block 1\n0x48b0b8\n0x48b0bf"]
    BB2["Block 2\n0x48b0c0\n0x48b0c7"]
    BB3["Block 3\n0x48b0c8\n0x48b0cf"]
    BB4["Block 4\n0x48b0d0\n0x48b0d7"]
    BB5["Block 5\n0x48b0d8\n0x48b0df"]
    BB6["Block 6\n0x48b0e0\n0x48b0e7"]
    BB7["Block 7\n0x48b0e8\n0x48b0ef"]
    BB8["Block 8\n0x48b0f0\n0x48b0f7"]
    BB9["Block 9\n0x48b0f8\n0x48b0ff"]
    BB10["Block 10\n0x48b100\n0x48b107"]
    BB11["Block 11\n0x48b108\n0x48b10f"]
    BB12["Block 12\n0x48b110\n0x48b117"]
    BB13["Block 13\n0x48b118\n0x48b11f"]
    BB14["Block 14\n0x48b120\n0x48b127"]
    BB15["Block 15\n0x48b128\n0x48b12f"]
    BB16["Block 16\n0x48b130\n0x48b137"]
    BB17["Block 17\n0x48b138\n0x48b13f"]
    BB18["Block 18\n0x48b140\n0x48b147"]
    BB19["Block 19\n0x48b148\n0x48b14f"]
    BB20["Block 20\n0x48b150\n0x48b157"]
    BB21["Block 21\n0x48b158\n0x48b15f"]
    BB22["Block 22\n0x48b160\n0x48b167"]
    BB23["Block 23\n0x48b168\n0x48b16f"]
    BB24["Block 24\n0x48b170\n0x48b177"]
    BB25["Block 25\n0x48b178\n0x48b17f"]
    BB26["Block 26\n0x48b180\n0x48b187"]
    BB27["Block 27\n0x48b188\n0x48b18f"]
    BB28["Block 28\n0x48b190\n0x48b197"]
    BB29["Block 29\n0x48b198\n0x48b19f"]
    BB30["Block 30\n0x48b1a0\n0x48b1a7"]
    BB31["Block 31\n0x48b1a8\n0x48b1af"]
    BB32["Block 32\n0x48b1b0\n0x48b1bb"]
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
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b09c | 0x48b0b7 | 7 |
| 1 | 0x48b0b8 | 0x48b0bf | 2 |
| 2 | 0x48b0c0 | 0x48b0c7 | 2 |
| 3 | 0x48b0c8 | 0x48b0cf | 2 |
| 4 | 0x48b0d0 | 0x48b0d7 | 2 |
| 5 | 0x48b0d8 | 0x48b0df | 2 |
| 6 | 0x48b0e0 | 0x48b0e7 | 2 |
| 7 | 0x48b0e8 | 0x48b0ef | 2 |
| 8 | 0x48b0f0 | 0x48b0f7 | 2 |
| 9 | 0x48b0f8 | 0x48b0ff | 2 |
| 10 | 0x48b100 | 0x48b107 | 2 |
| 11 | 0x48b108 | 0x48b10f | 2 |
| 12 | 0x48b110 | 0x48b117 | 2 |
| 13 | 0x48b118 | 0x48b11f | 2 |
| 14 | 0x48b120 | 0x48b127 | 2 |
| 15 | 0x48b128 | 0x48b12f | 2 |
| 16 | 0x48b130 | 0x48b137 | 2 |
| 17 | 0x48b138 | 0x48b13f | 2 |
| 18 | 0x48b140 | 0x48b147 | 2 |
| 19 | 0x48b148 | 0x48b14f | 2 |
| 20 | 0x48b150 | 0x48b157 | 2 |
| 21 | 0x48b158 | 0x48b15f | 2 |
| 22 | 0x48b160 | 0x48b167 | 2 |
| 23 | 0x48b168 | 0x48b16f | 2 |
| 24 | 0x48b170 | 0x48b177 | 2 |
| 25 | 0x48b178 | 0x48b17f | 2 |
| 26 | 0x48b180 | 0x48b187 | 2 |
| 27 | 0x48b188 | 0x48b18f | 2 |
| 28 | 0x48b190 | 0x48b197 | 2 |
| 29 | 0x48b198 | 0x48b19f | 2 |
| 30 | 0x48b1a0 | 0x48b1a7 | 2 |
| 31 | 0x48b1a8 | 0x48b1af | 2 |
| 32 | 0x48b1b0 | 0x48b1bb | 3 |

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
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x32a970, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    DestroyPipe_callee["DestroyPipe"]
    Shutdown -->|"call"| DestroyPipe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCarFXRenderer` | `0x32cbd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b0b8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b0c8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b0d8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b0e8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b0f8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b108` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b118` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b128` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b138` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b148` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b158` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b168` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b178` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b188` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b198` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48b1a8` | No | Yes | RwTextureDestroy |
| `DestroyPipe` | `CCustomCarEnvMapPipeline` | `0x32a970` | `0x48b1b8` | No | Yes | DestroyPipe |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947698` | — | — | DATA | No | Yes |
| `0x32cbdc` | CCarFXRenderer::Shutdown | CCarFXRenderer | COMPUTED_CALL | Yes | Yes |
| `0x870360` | — | — | INDIRECTION | No | Yes |
| `0x8ae4e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarFXRenderer::Shutdown | CCarFXRenderer | WRITE | Yes | Yes |

## Class Context: `CCarFXRenderer`

```mermaid
classDiagram
    class CCarFXRenderer {
        undefined ?
        InitialiseDirtTexture()
        SetCustomFXAtomicRenderPipelinesVMICB()
        SetFxEnvMapLightMult()
        IsCCPCPipelineAttached()
        RegisterPlugins()
    }
    note "No inheritance relations found"
```

