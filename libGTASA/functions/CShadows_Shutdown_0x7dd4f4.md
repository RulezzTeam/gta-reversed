# Function: `Shutdown`

> **Qualified Name:** `CShadows::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd4f4` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x7dd4f4` .. `0x7dd5bf` |

## Function Metadata

**Comment:**

Shadows.cpp:282
DWARF DIE: 12786e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dd4f4
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 */

/* Shadows.cpp:282
   DWARF DIE: 12786e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::Shutdown(void)

{
  RwTextureDestroy(gpShadowCarTex);
  RwTextureDestroy(gpShadowPedTex);
  RwTextureDestroy(gpShadowHeliTex);
  RwTextureDestroy(gpShadowBikeTex);
  RwTextureDestroy(gpShadowBaronTex);
  RwTextureDestroy(gpShadowExplosionTex);
  RwTextureDestroy(gpShadowHeadLightsTex);
  RwTextureDestroy(gpShadowHeadLightsTex2);
  RwTextureDestroy(gpBloodPoolTex);
  RwTextureDestroy(gpHandManTex);
  RwTextureDestroy(gpCrackedGlassTex);
  RwTextureDestroy(gpPostShadowTex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd508` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb1c0, 8)` | Direct function call |
| 1 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7dd508` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7dd518` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb1c8, 8)` | Direct function call |
| 14 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7dd518` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7dd528` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb1d0, 8)` | Direct function call |
| 27 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7dd528` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7dd538` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb1d8, 8)` | Direct function call |
| 40 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7dd538` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7dd548` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb1e0, 8)` | Direct function call |
| 53 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7dd548` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7dd558` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb1e8, 8)` | Direct function call |
| 66 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7dd558` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7dd568` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb1f0, 8)` | Direct function call |
| 79 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7dd568` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7dd578` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb1f8, 8)` | Direct function call |
| 92 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7dd578` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7dd588` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb200, 8)` | Direct function call |
| 105 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7dd588` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7dd598` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb208, 8)` | Direct function call |
| 118 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7dd598` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7dd5a8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb210, 8)` | Direct function call |
| 131 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7dd5a8` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7dd5bc` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdeb218, 8)` | Direct function call |
| 144 | `0x7dd5bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb1c0, 8)` | `(ram, 0xdeb1c0, 8)` | Direct copy/assignment of a value |
| 147 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb1c8, 8)` | `(ram, 0xdeb1c8, 8)` | Direct copy/assignment of a value |
| 149 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8)` | Direct copy/assignment of a value |
| 151 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb1d8, 8)` | `(ram, 0xdeb1d8, 8)` | Direct copy/assignment of a value |
| 153 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb1e0, 8)` | `(ram, 0xdeb1e0, 8)` | Direct copy/assignment of a value |
| 155 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 157 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8)` | Direct copy/assignment of a value |
| 159 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8)` | Direct copy/assignment of a value |
| 161 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 163 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb208, 8)` | `(ram, 0xdeb208, 8)` | Direct copy/assignment of a value |
| 165 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb210, 8)` | `(ram, 0xdeb210, 8)` | Direct copy/assignment of a value |
| 167 | `0x7dd5bc` | **INDIRECT** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7dd5bc` | **COPY** | `(ram, 0xdeb218, 8)` | `(ram, 0xdeb218, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dd4f4 | — |
| stmt_0 | StmtNode | call | 0x7dd508 | 0 |
| expr_1 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb1c0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dd508 | 1 |
| expr_3 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0xd, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dd508 | 2 |
| expr_5 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0xd, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dd508 | 3 |
| expr_7 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xd, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dd508 | 4 |
| expr_9 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0xd, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dd508 | 5 |
| expr_11 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0xd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dd508 | 6 |
| expr_13 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dd508 | 7 |
| expr_15 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0xd, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dd508 | 8 |
| expr_17 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0xd, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dd508 | 9 |
| expr_19 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xd, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dd508 | 10 |
| expr_21 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0xd, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dd508 | 11 |
| expr_23 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0xd, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dd508 | 12 |
| expr_25 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0xd, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7dd518 | 13 |
| expr_27 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb1c8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dd518 | 14 |
| expr_29 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x14, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dd518 | 15 |
| expr_31 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dd518 | 16 |
| expr_33 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x14, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dd518 | 17 |
| expr_35 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x14, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dd518 | 18 |
| expr_37 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x14, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dd518 | 19 |
| expr_39 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x14, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dd518 | 20 |
| expr_41 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x14, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dd518 | 21 |
| expr_43 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x14, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dd518 | 22 |
| expr_45 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x14, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dd518 | 23 |
| expr_47 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x14, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dd518 | 24 |
| expr_49 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x14, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dd518 | 25 |
| expr_51 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x14, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7dd528 | 26 |
| expr_53 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb1d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dd528 | 27 |
| expr_55 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x1b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dd528 | 28 |
| expr_57 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x1b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dd528 | 29 |
| expr_59 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dd528 | 30 |
| expr_61 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x1b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dd528 | 31 |
| expr_63 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x1b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dd528 | 32 |
| expr_65 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x1b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dd528 | 33 |
| expr_67 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x1b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dd528 | 34 |
| expr_69 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x1b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dd528 | 35 |
| expr_71 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x1b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dd528 | 36 |
| expr_73 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x1b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dd528 | 37 |
| expr_75 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x1b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dd528 | 38 |
| expr_77 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x1b, 4) | — | — |
| stmt_78 | StmtNode | call | 0x7dd538 | 39 |
| expr_79 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb1d8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dd538 | 40 |
| expr_81 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x22, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dd538 | 41 |
| expr_83 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x22, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dd538 | 42 |
| expr_85 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x22, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dd538 | 43 |
| expr_87 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x22, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dd538 | 44 |
| expr_89 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x22, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dd538 | 45 |
| expr_91 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x22, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dd538 | 46 |
| expr_93 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x22, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dd538 | 47 |
| expr_95 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x22, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dd538 | 48 |
| expr_97 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x22, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dd538 | 49 |
| expr_99 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x22, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dd538 | 50 |
| expr_101 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x22, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dd538 | 51 |
| expr_103 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x22, 4) | — | — |
| stmt_104 | StmtNode | call | 0x7dd548 | 52 |
| expr_105 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb1e0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dd548 | 53 |
| expr_107 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x29, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dd548 | 54 |
| expr_109 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x29, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dd548 | 55 |
| expr_111 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x29, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dd548 | 56 |
| expr_113 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x29, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dd548 | 57 |
| expr_115 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x29, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dd548 | 58 |
| expr_117 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x29, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dd548 | 59 |
| expr_119 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x29, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dd548 | 60 |
| expr_121 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x29, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dd548 | 61 |
| expr_123 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x29, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dd548 | 62 |
| expr_125 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x29, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dd548 | 63 |
| expr_127 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x29, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dd548 | 64 |
| expr_129 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x29, 4) | — | — |
| stmt_130 | StmtNode | call | 0x7dd558 | 65 |
| expr_131 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dd558 | 66 |
| expr_133 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x30, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dd558 | 67 |
| expr_135 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x30, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dd558 | 68 |
| expr_137 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x30, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dd558 | 69 |
| expr_139 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x30, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dd558 | 70 |
| expr_141 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x30, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dd558 | 71 |
| expr_143 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x30, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dd558 | 72 |
| expr_145 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x30, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dd558 | 73 |
| expr_147 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x30, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dd558 | 74 |
| expr_149 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x30, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dd558 | 75 |
| expr_151 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x30, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7dd558 | 76 |
| expr_153 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x30, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dd558 | 77 |
| expr_155 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x30, 4) | — | — |
| stmt_156 | StmtNode | call | 0x7dd568 | 78 |
| expr_157 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb1f0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7dd568 | 79 |
| expr_159 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x37, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dd568 | 80 |
| expr_161 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x37, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dd568 | 81 |
| expr_163 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x37, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dd568 | 82 |
| expr_165 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x37, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7dd568 | 83 |
| expr_167 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x37, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dd568 | 84 |
| expr_169 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x37, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dd568 | 85 |
| expr_171 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x37, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dd568 | 86 |
| expr_173 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x37, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dd568 | 87 |
| expr_175 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x37, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7dd568 | 88 |
| expr_177 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x37, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dd568 | 89 |
| expr_179 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x37, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dd568 | 90 |
| expr_181 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x37, 4) | — | — |
| stmt_182 | StmtNode | call | 0x7dd578 | 91 |
| expr_183 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb1f8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dd578 | 92 |
| expr_185 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x3e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7dd578 | 93 |
| expr_187 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x3e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dd578 | 94 |
| expr_189 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x3e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dd578 | 95 |
| expr_191 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x3e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7dd578 | 96 |
| expr_193 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x3e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dd578 | 97 |
| expr_195 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x3e, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dd578 | 98 |
| expr_197 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x3e, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7dd578 | 99 |
| expr_199 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x3e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7dd578 | 100 |
| expr_201 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x3e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dd578 | 101 |
| expr_203 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x3e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dd578 | 102 |
| expr_205 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x3e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dd578 | 103 |
| expr_207 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x3e, 4) | — | — |
| stmt_208 | StmtNode | call | 0x7dd588 | 104 |
| expr_209 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dd588 | 105 |
| expr_211 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x45, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dd588 | 106 |
| expr_213 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x45, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7dd588 | 107 |
| expr_215 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x45, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7dd588 | 108 |
| expr_217 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x45, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dd588 | 109 |
| expr_219 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x45, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dd588 | 110 |
| expr_221 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x45, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dd588 | 111 |
| expr_223 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x45, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dd588 | 112 |
| expr_225 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x45, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dd588 | 113 |
| expr_227 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x45, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dd588 | 114 |
| expr_229 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x45, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7dd588 | 115 |
| expr_231 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x45, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7dd588 | 116 |
| expr_233 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x45, 4) | — | — |
| stmt_234 | StmtNode | call | 0x7dd598 | 117 |
| expr_235 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb208, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dd598 | 118 |
| expr_237 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x4c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dd598 | 119 |
| expr_239 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x4c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dd598 | 120 |
| expr_241 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x4c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7dd598 | 121 |
| expr_243 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x4c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dd598 | 122 |
| expr_245 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x4c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dd598 | 123 |
| expr_247 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x4c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dd598 | 124 |
| expr_249 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x4c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dd598 | 125 |
| expr_251 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x4c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7dd598 | 126 |
| expr_253 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x4c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dd598 | 127 |
| expr_255 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x4c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dd598 | 128 |
| expr_257 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x4c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7dd598 | 129 |
| expr_259 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x4c, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7dd5a8 | 130 |
| expr_261 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb210, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7dd5a8 | 131 |
| expr_263 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x53, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dd5a8 | 132 |
| expr_265 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x53, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dd5a8 | 133 |
| expr_267 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x53, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dd5a8 | 134 |
| expr_269 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x53, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dd5a8 | 135 |
| expr_271 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x53, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7dd5a8 | 136 |
| expr_273 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x53, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dd5a8 | 137 |
| expr_275 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x53, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dd5a8 | 138 |
| expr_277 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x53, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dd5a8 | 139 |
| expr_279 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x53, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dd5a8 | 140 |
| expr_281 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x53, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7dd5a8 | 141 |
| expr_283 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x53, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dd5a8 | 142 |
| expr_285 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x53, 4) | — | — |
| stmt_286 | StmtNode | call | 0x7dd5bc | 143 |
| expr_287 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdeb218, 8) | — | — |
| stmt_288 | StmtNode | return | 0x7dd5bc | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dd5bc | 145 |
| expr_291 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8), (const, 0x60, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7dd5bc | 146 |
| expr_293 | ExprNode | (ram, 0xdeb1c0, 8) (ram, 0xdeb1c0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7dd5bc | 147 |
| expr_295 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8), (const, 0x60, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dd5bc | 148 |
| expr_297 | ExprNode | (ram, 0xdeb1c8, 8) (ram, 0xdeb1c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dd5bc | 149 |
| expr_299 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x60, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dd5bc | 150 |
| expr_301 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7dd5bc | 151 |
| expr_303 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8), (const, 0x60, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7dd5bc | 152 |
| expr_305 | ExprNode | (ram, 0xdeb1d8, 8) (ram, 0xdeb1d8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7dd5bc | 153 |
| expr_307 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8), (const, 0x60, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dd5bc | 154 |
| expr_309 | ExprNode | (ram, 0xdeb1e0, 8) (ram, 0xdeb1e0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dd5bc | 155 |
| expr_311 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x60, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dd5bc | 156 |
| expr_313 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dd5bc | 157 |
| expr_315 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0x60, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dd5bc | 158 |
| expr_317 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7dd5bc | 159 |
| expr_319 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x60, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dd5bc | 160 |
| expr_321 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dd5bc | 161 |
| expr_323 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x60, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7dd5bc | 162 |
| expr_325 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dd5bc | 163 |
| expr_327 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8), (const, 0x60, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dd5bc | 164 |
| expr_329 | ExprNode | (ram, 0xdeb208, 8) (ram, 0xdeb208, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dd5bc | 165 |
| expr_331 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8), (const, 0x60, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dd5bc | 166 |
| expr_333 | ExprNode | (ram, 0xdeb210, 8) (ram, 0xdeb210, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7dd5bc | 167 |
| expr_335 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8), (const, 0x60, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dd5bc | 168 |
| expr_337 | ExprNode | (ram, 0xdeb218, 8) (ram, 0xdeb218, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dd508 | (ram, 0x328c80, 8)((ram, 0xdeb1c0, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb1c0, 8) | inferred |
| 1 | 0x7dd508 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0xd, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0xd, 4) | inferred |
| 2 | 0x7dd508 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0xd, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0xd, 4) | inferred |
| 3 | 0x7dd508 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xd, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xd, 4) | inferred |
| 4 | 0x7dd508 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0xd, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0xd, 4) | inferred |
| 5 | 0x7dd508 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0xd, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0xd, 4) | inferred |
| 6 | 0x7dd508 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xd, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xd, 4) | inferred |
| 7 | 0x7dd508 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0xd, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0xd, 4) | inferred |
| 8 | 0x7dd508 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0xd, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0xd, 4) | inferred |
| 9 | 0x7dd508 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xd, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xd, 4) | inferred |
| 10 | 0x7dd508 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0xd, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0xd, 4) | inferred |
| 11 | 0x7dd508 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0xd, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0xd, 4) | inferred |
| 12 | 0x7dd508 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0xd, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0xd, 4) | inferred |
| 13 | 0x7dd518 | (ram, 0x328c80, 8)((ram, 0xdeb1c8, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb1c8, 8) | inferred |
| 14 | 0x7dd518 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x14, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x14, 4) | inferred |
| 15 | 0x7dd518 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x14, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x14, 4) | inferred |
| 16 | 0x7dd518 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x14, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x14, 4) | inferred |
| 17 | 0x7dd518 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x14, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x14, 4) | inferred |
| 18 | 0x7dd518 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x14, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x14, 4) | inferred |
| 19 | 0x7dd518 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x14, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x14, 4) | inferred |
| 20 | 0x7dd518 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x14, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x14, 4) | inferred |
| 21 | 0x7dd518 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x14, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x14, 4) | inferred |
| 22 | 0x7dd518 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x14, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x14, 4) | inferred |
| 23 | 0x7dd518 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x14, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x14, 4) | inferred |
| 24 | 0x7dd518 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x14, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x14, 4) | inferred |
| 25 | 0x7dd518 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x14, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x14, 4) | inferred |
| 26 | 0x7dd528 | (ram, 0x328c80, 8)((ram, 0xdeb1d0, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb1d0, 8) | inferred |
| 27 | 0x7dd528 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x1b, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x1b, 4) | inferred |
| 28 | 0x7dd528 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x1b, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x1b, 4) | inferred |
| 29 | 0x7dd528 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1b, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1b, 4) | inferred |
| 30 | 0x7dd528 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x1b, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x1b, 4) | inferred |
| 31 | 0x7dd528 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x1b, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x1b, 4) | inferred |
| 32 | 0x7dd528 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x1b, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x1b, 4) | inferred |
| 33 | 0x7dd528 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x1b, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x1b, 4) | inferred |
| 34 | 0x7dd528 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x1b, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x1b, 4) | inferred |
| 35 | 0x7dd528 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1b, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1b, 4) | inferred |
| 36 | 0x7dd528 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x1b, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x1b, 4) | inferred |
| 37 | 0x7dd528 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x1b, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x1b, 4) | inferred |
| 38 | 0x7dd528 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x1b, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x1b, 4) | inferred |
| 39 | 0x7dd538 | (ram, 0x328c80, 8)((ram, 0xdeb1d8, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb1d8, 8) | inferred |
| 40 | 0x7dd538 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x22, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x22, 4) | inferred |
| 41 | 0x7dd538 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x22, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x22, 4) | inferred |
| 42 | 0x7dd538 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x22, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x22, 4) | inferred |
| 43 | 0x7dd538 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x22, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x22, 4) | inferred |
| 44 | 0x7dd538 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x22, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x22, 4) | inferred |
| 45 | 0x7dd538 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x22, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x22, 4) | inferred |
| 46 | 0x7dd538 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x22, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x22, 4) | inferred |
| 47 | 0x7dd538 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x22, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x22, 4) | inferred |
| 48 | 0x7dd538 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x22, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x22, 4) | inferred |
| 49 | 0x7dd538 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x22, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x22, 4) | inferred |
| 50 | 0x7dd538 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x22, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x22, 4) | inferred |
| 51 | 0x7dd538 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x22, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x22, 4) | inferred |
| 52 | 0x7dd548 | (ram, 0x328c80, 8)((ram, 0xdeb1e0, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb1e0, 8) | inferred |
| 53 | 0x7dd548 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x29, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x29, 4) | inferred |
| 54 | 0x7dd548 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x29, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x29, 4) | inferred |
| 55 | 0x7dd548 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x29, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x29, 4) | inferred |
| 56 | 0x7dd548 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x29, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x29, 4) | inferred |
| 57 | 0x7dd548 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x29, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x29, 4) | inferred |
| 58 | 0x7dd548 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x29, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x29, 4) | inferred |
| 59 | 0x7dd548 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x29, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x29, 4) | inferred |
| 60 | 0x7dd548 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x29, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x29, 4) | inferred |
| 61 | 0x7dd548 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x29, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x29, 4) | inferred |
| 62 | 0x7dd548 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x29, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x29, 4) | inferred |
| 63 | 0x7dd548 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x29, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x29, 4) | inferred |
| 64 | 0x7dd548 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x29, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x29, 4) | inferred |
| 65 | 0x7dd558 | (ram, 0x328c80, 8)((ram, 0xdeb1e8, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb1e8, 8) | inferred |
| 66 | 0x7dd558 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x30, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x30, 4) | inferred |
| 67 | 0x7dd558 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x30, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x30, 4) | inferred |
| 68 | 0x7dd558 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x30, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x30, 4) | inferred |
| 69 | 0x7dd558 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x30, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x30, 4) | inferred |
| 70 | 0x7dd558 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x30, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x30, 4) | inferred |
| 71 | 0x7dd558 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x30, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x30, 4) | inferred |
| 72 | 0x7dd558 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x30, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x30, 4) | inferred |
| 73 | 0x7dd558 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x30, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x30, 4) | inferred |
| 74 | 0x7dd558 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x30, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x30, 4) | inferred |
| 75 | 0x7dd558 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x30, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x30, 4) | inferred |
| 76 | 0x7dd558 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x30, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x30, 4) | inferred |
| 77 | 0x7dd558 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x30, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x30, 4) | inferred |
| 78 | 0x7dd568 | (ram, 0x328c80, 8)((ram, 0xdeb1f0, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb1f0, 8) | inferred |
| 79 | 0x7dd568 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x37, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x37, 4) | inferred |
| 80 | 0x7dd568 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x37, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x37, 4) | inferred |
| 81 | 0x7dd568 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x37, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x37, 4) | inferred |
| 82 | 0x7dd568 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x37, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x37, 4) | inferred |
| 83 | 0x7dd568 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x37, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x37, 4) | inferred |
| 84 | 0x7dd568 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x37, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x37, 4) | inferred |
| 85 | 0x7dd568 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x37, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x37, 4) | inferred |
| 86 | 0x7dd568 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x37, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x37, 4) | inferred |
| 87 | 0x7dd568 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x37, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x37, 4) | inferred |
| 88 | 0x7dd568 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x37, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x37, 4) | inferred |
| 89 | 0x7dd568 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x37, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x37, 4) | inferred |
| 90 | 0x7dd568 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x37, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x37, 4) | inferred |
| 91 | 0x7dd578 | (ram, 0x328c80, 8)((ram, 0xdeb1f8, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb1f8, 8) | inferred |
| 92 | 0x7dd578 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x3e, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x3e, 4) | inferred |
| 93 | 0x7dd578 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x3e, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x3e, 4) | inferred |
| 94 | 0x7dd578 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x3e, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x3e, 4) | inferred |
| 95 | 0x7dd578 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x3e, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x3e, 4) | inferred |
| 96 | 0x7dd578 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x3e, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x3e, 4) | inferred |
| 97 | 0x7dd578 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x3e, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x3e, 4) | inferred |
| 98 | 0x7dd578 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x3e, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x3e, 4) | inferred |
| 99 | 0x7dd578 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x3e, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x3e, 4) | inferred |
| 100 | 0x7dd578 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x3e, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x3e, 4) | inferred |
| 101 | 0x7dd578 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x3e, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x3e, 4) | inferred |
| 102 | 0x7dd578 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x3e, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x3e, 4) | inferred |
| 103 | 0x7dd578 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x3e, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x3e, 4) | inferred |
| 104 | 0x7dd588 | (ram, 0x328c80, 8)((ram, 0xdeb200, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb200, 8) | inferred |
| 105 | 0x7dd588 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x45, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x45, 4) | inferred |
| 106 | 0x7dd588 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x45, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x45, 4) | inferred |
| 107 | 0x7dd588 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x45, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x45, 4) | inferred |
| 108 | 0x7dd588 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x45, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x45, 4) | inferred |
| 109 | 0x7dd588 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x45, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x45, 4) | inferred |
| 110 | 0x7dd588 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x45, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x45, 4) | inferred |
| 111 | 0x7dd588 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x45, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x45, 4) | inferred |
| 112 | 0x7dd588 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x45, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x45, 4) | inferred |
| 113 | 0x7dd588 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x45, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x45, 4) | inferred |
| 114 | 0x7dd588 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x45, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x45, 4) | inferred |
| 115 | 0x7dd588 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x45, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x45, 4) | inferred |
| 116 | 0x7dd588 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x45, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x45, 4) | inferred |
| 117 | 0x7dd598 | (ram, 0x328c80, 8)((ram, 0xdeb208, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb208, 8) | inferred |
| 118 | 0x7dd598 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x4c, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x4c, 4) | inferred |
| 119 | 0x7dd598 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x4c, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x4c, 4) | inferred |
| 120 | 0x7dd598 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x4c, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x4c, 4) | inferred |
| 121 | 0x7dd598 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x4c, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x4c, 4) | inferred |
| 122 | 0x7dd598 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x4c, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x4c, 4) | inferred |
| 123 | 0x7dd598 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4c, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4c, 4) | inferred |
| 124 | 0x7dd598 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x4c, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x4c, 4) | inferred |
| 125 | 0x7dd598 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x4c, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x4c, 4) | inferred |
| 126 | 0x7dd598 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x4c, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x4c, 4) | inferred |
| 127 | 0x7dd598 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x4c, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x4c, 4) | inferred |
| 128 | 0x7dd598 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x4c, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x4c, 4) | inferred |
| 129 | 0x7dd598 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x4c, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x4c, 4) | inferred |
| 130 | 0x7dd5a8 | (ram, 0x328c80, 8)((ram, 0xdeb210, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb210, 8) | inferred |
| 131 | 0x7dd5a8 | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x53, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x53, 4) | inferred |
| 132 | 0x7dd5a8 | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x53, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x53, 4) | inferred |
| 133 | 0x7dd5a8 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x53, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x53, 4) | inferred |
| 134 | 0x7dd5a8 | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x53, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x53, 4) | inferred |
| 135 | 0x7dd5a8 | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x53, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x53, 4) | inferred |
| 136 | 0x7dd5a8 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x53, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x53, 4) | inferred |
| 137 | 0x7dd5a8 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x53, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x53, 4) | inferred |
| 138 | 0x7dd5a8 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x53, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x53, 4) | inferred |
| 139 | 0x7dd5a8 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x53, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x53, 4) | inferred |
| 140 | 0x7dd5a8 | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x53, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x53, 4) | inferred |
| 141 | 0x7dd5a8 | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x53, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x53, 4) | inferred |
| 142 | 0x7dd5a8 | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x53, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x53, 4) | inferred |
| 143 | 0x7dd5bc | (ram, 0x328c80, 8)((ram, 0xdeb218, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdeb218, 8) | inferred |
| 144 | 0x7dd5bc | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x7dd5bc | (ram, 0xdeb1c0, 8) = indirect((ram, 0xdeb1c0, 8), (const, 0x60, 4)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8), (const, 0x60, 4) | inferred |
| 146 | 0x7dd5bc | (ram, 0xdeb1c0, 8) = copy((ram, 0xdeb1c0, 8)) | (ram, 0xdeb1c0, 8) | (ram, 0xdeb1c0, 8) | inferred |
| 147 | 0x7dd5bc | (ram, 0xdeb1c8, 8) = indirect((ram, 0xdeb1c8, 8), (const, 0x60, 4)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8), (const, 0x60, 4) | inferred |
| 148 | 0x7dd5bc | (ram, 0xdeb1c8, 8) = copy((ram, 0xdeb1c8, 8)) | (ram, 0xdeb1c8, 8) | (ram, 0xdeb1c8, 8) | inferred |
| 149 | 0x7dd5bc | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x60, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x60, 4) | inferred |
| 150 | 0x7dd5bc | (ram, 0xdeb1d0, 8) = copy((ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8) | inferred |
| 151 | 0x7dd5bc | (ram, 0xdeb1d8, 8) = indirect((ram, 0xdeb1d8, 8), (const, 0x60, 4)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8), (const, 0x60, 4) | inferred |
| 152 | 0x7dd5bc | (ram, 0xdeb1d8, 8) = copy((ram, 0xdeb1d8, 8)) | (ram, 0xdeb1d8, 8) | (ram, 0xdeb1d8, 8) | inferred |
| 153 | 0x7dd5bc | (ram, 0xdeb1e0, 8) = indirect((ram, 0xdeb1e0, 8), (const, 0x60, 4)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8), (const, 0x60, 4) | inferred |
| 154 | 0x7dd5bc | (ram, 0xdeb1e0, 8) = copy((ram, 0xdeb1e0, 8)) | (ram, 0xdeb1e0, 8) | (ram, 0xdeb1e0, 8) | inferred |
| 155 | 0x7dd5bc | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x60, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x60, 4) | inferred |
| 156 | 0x7dd5bc | (ram, 0xdeb1e8, 8) = copy((ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8) | inferred |
| 157 | 0x7dd5bc | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0x60, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0x60, 4) | inferred |
| 158 | 0x7dd5bc | (ram, 0xdeb1f0, 8) = copy((ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8) | inferred |
| 159 | 0x7dd5bc | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x60, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x60, 4) | inferred |
| 160 | 0x7dd5bc | (ram, 0xdeb1f8, 8) = copy((ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8) | inferred |
| 161 | 0x7dd5bc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x60, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x60, 4) | inferred |
| 162 | 0x7dd5bc | (ram, 0xdeb200, 8) = copy((ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8) | inferred |
| 163 | 0x7dd5bc | (ram, 0xdeb208, 8) = indirect((ram, 0xdeb208, 8), (const, 0x60, 4)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8), (const, 0x60, 4) | inferred |
| 164 | 0x7dd5bc | (ram, 0xdeb208, 8) = copy((ram, 0xdeb208, 8)) | (ram, 0xdeb208, 8) | (ram, 0xdeb208, 8) | inferred |
| 165 | 0x7dd5bc | (ram, 0xdeb210, 8) = indirect((ram, 0xdeb210, 8), (const, 0x60, 4)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8), (const, 0x60, 4) | inferred |
| 166 | 0x7dd5bc | (ram, 0xdeb210, 8) = copy((ram, 0xdeb210, 8)) | (ram, 0xdeb210, 8) | (ram, 0xdeb210, 8) | inferred |
| 167 | 0x7dd5bc | (ram, 0xdeb218, 8) = indirect((ram, 0xdeb218, 8), (const, 0x60, 4)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8), (const, 0x60, 4) | inferred |
| 168 | 0x7dd5bc | (ram, 0xdeb218, 8) = copy((ram, 0xdeb218, 8)) | (ram, 0xdeb218, 8) | (ram, 0xdeb218, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd4f4\n0x7dd5bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd4f4 | 0x7dd5bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd4f4\n0x7dd5bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dd4f4 | 0x7dd5bf | 51 |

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
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CShadows` | `0x319be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd508` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd518` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd528` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd538` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd548` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd558` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd568` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd578` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd588` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd598` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd5a8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7dd5bc` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dea0` | — | — | DATA | No | Yes |
| `0x319bec` | CShadows::Shutdown | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x8869c0` | — | — | INDIRECTION | No | Yes |
| `0x90b888` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CShadows::Shutdown | CShadows | WRITE | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

