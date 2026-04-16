# Function: `ImmediateModeRenderStatesReStore`

> **Qualified Name:** `CPostEffects::ImmediateModeRenderStatesReStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6fc0` |
| **Signature** | `void ImmediateModeRenderStatesReStore(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7d6fc0` .. `0x7d7053` |

## Function Metadata

**Comment:**

PostEffects.cpp:1801
DWARF DIE: 125b3ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6fc0
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void ImmediateModeRenderStatesReStore(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 */

/* PostEffects.cpp:1801
   DWARF DIE: 125b3ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::ImmediateModeRenderStatesReStore(void)

{
  RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)(ulong)ms_imf.blendSrc);
  RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)(ulong)ms_imf.blendDst);
  RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)(long)ms_imf.bFog);
  RwRenderStateSet(rwRENDERSTATECULLMODE,(void *)(ulong)ms_imf.cullMode);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)(long)ms_imf.bZTest);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)(long)ms_imf.bZWrite);
  RwRenderStateSet(rwRENDERSTATESHADEMODE,(void *)(ulong)ms_imf.shadeMode);
  RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)(long)ms_imf.bVertexAlpha);
  RwRenderStateSet(rwRENDERSTATETEXTUREADDRESS,(void *)(ulong)ms_imf.textureAddress);
  RwRenderStateSet(rwRENDERSTATETEXTUREFILTER,(void *)(ulong)ms_imf.textureFilter);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6fd8` | **INT_ZEXT** | `(unique, 0x1000005a, 8)` | `(ram, 0xdea674, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7d6fd8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 2 | `0x7d6fdc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d6fdc` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d6fe0` | **INT_ZEXT** | `(unique, 0x10000062, 8)` | `(ram, 0xdea678, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7d6fe0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 15 | `0x7d6fe8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8)` | Direct function call |
| 16 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d6fe8` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d6fec` | **INT_SEXT** | `(unique, 0x1000006a, 8)` | `(ram, 0xdea67c, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7d6fec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 28 | `0x7d6ff4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (register, 0x4008, 8)` | Direct function call |
| 29 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d6ff4` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d6ff8` | **INT_ZEXT** | `(unique, 0x10000072, 8)` | `(ram, 0xdea680, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7d6ff8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 41 | `0x7d7000` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8)` | Direct function call |
| 42 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d7000` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d7004` | **INT_SEXT** | `(unique, 0x1000007a, 8)` | `(ram, 0xdea684, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7d7004` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 54 | `0x7d700c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8)` | Direct function call |
| 55 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d700c` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d7010` | **INT_SEXT** | `(unique, 0x10000082, 8)` | `(ram, 0xdea688, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x7d7010` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000082, 8)` | Type cast without changing bit representation |
| 67 | `0x7d7018` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8)` | Direct function call |
| 68 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d7018` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d701c` | **INT_ZEXT** | `(unique, 0x1000008a, 8)` | `(ram, 0xdea68c, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x7d701c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 80 | `0x7d7024` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x7, 4), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d7024` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d7028` | **INT_SEXT** | `(unique, 0x10000092, 8)` | `(ram, 0xdea690, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x7d7028` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 93 | `0x7d7030` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8)` | Direct function call |
| 94 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d7030` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d7034` | **INT_ZEXT** | `(unique, 0x1000009a, 8)` | `(ram, 0xdea694, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x7d7034` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 106 | `0x7d703c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x2, 4), (register, 0x4008, 8)` | Direct function call |
| 107 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d703c` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d7040` | **INT_ZEXT** | `(unique, 0x100000a2, 8)` | `(ram, 0xdea698, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x7d7040` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 119 | `0x7d7050` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8)` | Direct function call |
| 120 | `0x7d7050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 121 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d7050` | **COPY** | `(ram, 0xdea674, 4)` | `(ram, 0xdea674, 4)` | Direct copy/assignment of a value |
| 123 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7d7050` | **COPY** | `(ram, 0xdea678, 4)` | `(ram, 0xdea678, 4)` | Direct copy/assignment of a value |
| 125 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d7050` | **COPY** | `(ram, 0xdea67c, 4)` | `(ram, 0xdea67c, 4)` | Direct copy/assignment of a value |
| 127 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d7050` | **COPY** | `(ram, 0xdea680, 4)` | `(ram, 0xdea680, 4)` | Direct copy/assignment of a value |
| 129 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d7050` | **COPY** | `(ram, 0xdea684, 4)` | `(ram, 0xdea684, 4)` | Direct copy/assignment of a value |
| 131 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d7050` | **COPY** | `(ram, 0xdea688, 4)` | `(ram, 0xdea688, 4)` | Direct copy/assignment of a value |
| 133 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d7050` | **COPY** | `(ram, 0xdea68c, 4)` | `(ram, 0xdea68c, 4)` | Direct copy/assignment of a value |
| 135 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d7050` | **COPY** | `(ram, 0xdea690, 4)` | `(ram, 0xdea690, 4)` | Direct copy/assignment of a value |
| 137 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d7050` | **COPY** | `(ram, 0xdea694, 4)` | `(ram, 0xdea694, 4)` | Direct copy/assignment of a value |
| 139 | `0x7d7050` | **INDIRECT** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d7050` | **COPY** | `(ram, 0xdea698, 4)` | `(ram, 0xdea698, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6fc0 | — |
| stmt_0 | StmtNode | assignment | 0x7d6fd8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005a, 8) (ram, 0xdea674, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d6fd8 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7d6fdc | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d6fdc | 3 |
| expr_7 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d6fdc | 4 |
| expr_9 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d6fdc | 5 |
| expr_11 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d6fdc | 6 |
| expr_13 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d6fdc | 7 |
| expr_15 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d6fdc | 8 |
| expr_17 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d6fdc | 9 |
| expr_19 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x18, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d6fdc | 10 |
| expr_21 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d6fdc | 11 |
| expr_23 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d6fdc | 12 |
| expr_25 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d6fe0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000062, 8) (ram, 0xdea678, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d6fe0 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (unique, 0x10000062, 8) | — | — |
| stmt_30 | StmtNode | call | 0x7d6fe8 | 15 |
| expr_31 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d6fe8 | 16 |
| expr_33 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x1e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d6fe8 | 17 |
| expr_35 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x1e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d6fe8 | 18 |
| expr_37 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x1e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d6fe8 | 19 |
| expr_39 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d6fe8 | 20 |
| expr_41 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d6fe8 | 21 |
| expr_43 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x1e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d6fe8 | 22 |
| expr_45 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x1e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d6fe8 | 23 |
| expr_47 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x1e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d6fe8 | 24 |
| expr_49 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x1e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d6fe8 | 25 |
| expr_51 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x1e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d6fec | 26 |
| expr_53 | ExprNode | (unique, 0x1000006a, 8) (ram, 0xdea67c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d6fec | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7d6ff4 | 28 |
| expr_57 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d6ff4 | 29 |
| expr_59 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x26, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d6ff4 | 30 |
| expr_61 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x26, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d6ff4 | 31 |
| expr_63 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d6ff4 | 32 |
| expr_65 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x26, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d6ff4 | 33 |
| expr_67 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x26, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d6ff4 | 34 |
| expr_69 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x26, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d6ff4 | 35 |
| expr_71 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x26, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d6ff4 | 36 |
| expr_73 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x26, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d6ff4 | 37 |
| expr_75 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x26, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d6ff4 | 38 |
| expr_77 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x26, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d6ff8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000072, 8) (ram, 0xdea680, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d6ff8 | 40 |
| expr_81 | ExprNode | (register, 0x4008, 8) (unique, 0x10000072, 8) | — | — |
| stmt_82 | StmtNode | call | 0x7d7000 | 41 |
| expr_83 | ExprNode | None (ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d7000 | 42 |
| expr_85 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x2c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d7000 | 43 |
| expr_87 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x2c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d7000 | 44 |
| expr_89 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x2c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d7000 | 45 |
| expr_91 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x2c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d7000 | 46 |
| expr_93 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x2c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d7000 | 47 |
| expr_95 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x2c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d7000 | 48 |
| expr_97 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x2c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d7000 | 49 |
| expr_99 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x2c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d7000 | 50 |
| expr_101 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x2c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d7000 | 51 |
| expr_103 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x2c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d7004 | 52 |
| expr_105 | ExprNode | (unique, 0x1000007a, 8) (ram, 0xdea684, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d7004 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_108 | StmtNode | call | 0x7d700c | 54 |
| expr_109 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d700c | 55 |
| expr_111 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x34, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d700c | 56 |
| expr_113 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x34, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d700c | 57 |
| expr_115 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x34, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d700c | 58 |
| expr_117 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x34, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d700c | 59 |
| expr_119 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x34, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d700c | 60 |
| expr_121 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x34, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d700c | 61 |
| expr_123 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x34, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d700c | 62 |
| expr_125 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x34, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d700c | 63 |
| expr_127 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x34, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d700c | 64 |
| expr_129 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x34, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d7010 | 65 |
| expr_131 | ExprNode | (unique, 0x10000082, 8) (ram, 0xdea688, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d7010 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (unique, 0x10000082, 8) | — | — |
| stmt_134 | StmtNode | call | 0x7d7018 | 67 |
| expr_135 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d7018 | 68 |
| expr_137 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x3a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d7018 | 69 |
| expr_139 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x3a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d7018 | 70 |
| expr_141 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x3a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d7018 | 71 |
| expr_143 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x3a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d7018 | 72 |
| expr_145 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x3a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d7018 | 73 |
| expr_147 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x3a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d7018 | 74 |
| expr_149 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x3a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d7018 | 75 |
| expr_151 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x3a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d7018 | 76 |
| expr_153 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x3a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d7018 | 77 |
| expr_155 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x3a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d701c | 78 |
| expr_157 | ExprNode | (unique, 0x1000008a, 8) (ram, 0xdea68c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d701c | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_160 | StmtNode | call | 0x7d7024 | 80 |
| expr_161 | ExprNode | None (ram, 0x321f40, 8), (const, 0x7, 4), (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d7024 | 81 |
| expr_163 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x42, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d7024 | 82 |
| expr_165 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x42, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d7024 | 83 |
| expr_167 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x42, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d7024 | 84 |
| expr_169 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x42, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d7024 | 85 |
| expr_171 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x42, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d7024 | 86 |
| expr_173 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x42, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d7024 | 87 |
| expr_175 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x42, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d7024 | 88 |
| expr_177 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x42, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d7024 | 89 |
| expr_179 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x42, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d7024 | 90 |
| expr_181 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x42, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d7028 | 91 |
| expr_183 | ExprNode | (unique, 0x10000092, 8) (ram, 0xdea690, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d7028 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 8) (unique, 0x10000092, 8) | — | — |
| stmt_186 | StmtNode | call | 0x7d7030 | 93 |
| expr_187 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d7030 | 94 |
| expr_189 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x4a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d7030 | 95 |
| expr_191 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x4a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d7030 | 96 |
| expr_193 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x4a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d7030 | 97 |
| expr_195 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x4a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d7030 | 98 |
| expr_197 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x4a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d7030 | 99 |
| expr_199 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x4a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d7030 | 100 |
| expr_201 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x4a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d7030 | 101 |
| expr_203 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x4a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d7030 | 102 |
| expr_205 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x4a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d7030 | 103 |
| expr_207 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x4a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d7034 | 104 |
| expr_209 | ExprNode | (unique, 0x1000009a, 8) (ram, 0xdea694, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d7034 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7d703c | 106 |
| expr_213 | ExprNode | None (ram, 0x321f40, 8), (const, 0x2, 4), (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d703c | 107 |
| expr_215 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x50, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d703c | 108 |
| expr_217 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x50, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d703c | 109 |
| expr_219 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x50, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d703c | 110 |
| expr_221 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x50, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d703c | 111 |
| expr_223 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x50, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d703c | 112 |
| expr_225 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x50, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d703c | 113 |
| expr_227 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x50, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d703c | 114 |
| expr_229 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x50, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d703c | 115 |
| expr_231 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x50, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d703c | 116 |
| expr_233 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x50, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d7040 | 117 |
| expr_235 | ExprNode | (unique, 0x100000a2, 8) (ram, 0xdea698, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d7040 | 118 |
| expr_237 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_238 | StmtNode | call | 0x7d7050 | 119 |
| expr_239 | ExprNode | None (ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8) | — | — |
| stmt_240 | StmtNode | return | 0x7d7050 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d7050 | 121 |
| expr_243 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4), (const, 0x5e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d7050 | 122 |
| expr_245 | ExprNode | (ram, 0xdea674, 4) (ram, 0xdea674, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d7050 | 123 |
| expr_247 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4), (const, 0x5e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d7050 | 124 |
| expr_249 | ExprNode | (ram, 0xdea678, 4) (ram, 0xdea678, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d7050 | 125 |
| expr_251 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4), (const, 0x5e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d7050 | 126 |
| expr_253 | ExprNode | (ram, 0xdea67c, 4) (ram, 0xdea67c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d7050 | 127 |
| expr_255 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4), (const, 0x5e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d7050 | 128 |
| expr_257 | ExprNode | (ram, 0xdea680, 4) (ram, 0xdea680, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d7050 | 129 |
| expr_259 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4), (const, 0x5e, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d7050 | 130 |
| expr_261 | ExprNode | (ram, 0xdea684, 4) (ram, 0xdea684, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d7050 | 131 |
| expr_263 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4), (const, 0x5e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d7050 | 132 |
| expr_265 | ExprNode | (ram, 0xdea688, 4) (ram, 0xdea688, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d7050 | 133 |
| expr_267 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4), (const, 0x5e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d7050 | 134 |
| expr_269 | ExprNode | (ram, 0xdea68c, 4) (ram, 0xdea68c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d7050 | 135 |
| expr_271 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4), (const, 0x5e, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d7050 | 136 |
| expr_273 | ExprNode | (ram, 0xdea690, 4) (ram, 0xdea690, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d7050 | 137 |
| expr_275 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4), (const, 0x5e, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d7050 | 138 |
| expr_277 | ExprNode | (ram, 0xdea694, 4) (ram, 0xdea694, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d7050 | 139 |
| expr_279 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4), (const, 0x5e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d7050 | 140 |
| expr_281 | ExprNode | (ram, 0xdea698, 4) (ram, 0xdea698, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6fd8 | (unique, 0x1000005a, 8) = int_zext((ram, 0xdea674, 4)) | (unique, 0x1000005a, 8) | (ram, 0xdea674, 4) | inferred |
| 1 | 0x7d6fd8 | (register, 0x4008, 8) = cast((unique, 0x1000005a, 8)) | (register, 0x4008, 8) | (unique, 0x1000005a, 8) | inferred |
| 2 | 0x7d6fdc | (ram, 0x321f40, 8)((const, 0xa, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (register, 0x4008, 8) | inferred |
| 3 | 0x7d6fdc | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x18, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x18, 4) | inferred |
| 4 | 0x7d6fdc | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x18, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x18, 4) | inferred |
| 5 | 0x7d6fdc | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x18, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x18, 4) | inferred |
| 6 | 0x7d6fdc | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x18, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x18, 4) | inferred |
| 7 | 0x7d6fdc | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x18, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x18, 4) | inferred |
| 8 | 0x7d6fdc | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x18, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x18, 4) | inferred |
| 9 | 0x7d6fdc | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x18, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x18, 4) | inferred |
| 10 | 0x7d6fdc | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x18, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x18, 4) | inferred |
| 11 | 0x7d6fdc | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x18, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x18, 4) | inferred |
| 12 | 0x7d6fdc | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x18, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x18, 4) | inferred |
| 13 | 0x7d6fe0 | (unique, 0x10000062, 8) = int_zext((ram, 0xdea678, 4)) | (unique, 0x10000062, 8) | (ram, 0xdea678, 4) | inferred |
| 14 | 0x7d6fe0 | (register, 0x4008, 8) = cast((unique, 0x10000062, 8)) | (register, 0x4008, 8) | (unique, 0x10000062, 8) | inferred |
| 15 | 0x7d6fe8 | (ram, 0x321f40, 8)((const, 0xb, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (register, 0x4008, 8) | inferred |
| 16 | 0x7d6fe8 | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x1e, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x1e, 4) | inferred |
| 17 | 0x7d6fe8 | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x1e, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x1e, 4) | inferred |
| 18 | 0x7d6fe8 | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x1e, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x1e, 4) | inferred |
| 19 | 0x7d6fe8 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x1e, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x1e, 4) | inferred |
| 20 | 0x7d6fe8 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x1e, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x1e, 4) | inferred |
| 21 | 0x7d6fe8 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x1e, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x1e, 4) | inferred |
| 22 | 0x7d6fe8 | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x1e, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x1e, 4) | inferred |
| 23 | 0x7d6fe8 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x1e, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x1e, 4) | inferred |
| 24 | 0x7d6fe8 | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x1e, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x1e, 4) | inferred |
| 25 | 0x7d6fe8 | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x1e, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x1e, 4) | inferred |
| 26 | 0x7d6fec | (unique, 0x1000006a, 8) = int_sext((ram, 0xdea67c, 4)) | (unique, 0x1000006a, 8) | (ram, 0xdea67c, 4) | inferred |
| 27 | 0x7d6fec | (register, 0x4008, 8) = cast((unique, 0x1000006a, 8)) | (register, 0x4008, 8) | (unique, 0x1000006a, 8) | inferred |
| 28 | 0x7d6ff4 | (ram, 0x321f40, 8)((const, 0xe, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (register, 0x4008, 8) | inferred |
| 29 | 0x7d6ff4 | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x26, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x26, 4) | inferred |
| 30 | 0x7d6ff4 | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x26, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x26, 4) | inferred |
| 31 | 0x7d6ff4 | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x26, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x26, 4) | inferred |
| 32 | 0x7d6ff4 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x26, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x26, 4) | inferred |
| 33 | 0x7d6ff4 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x26, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x26, 4) | inferred |
| 34 | 0x7d6ff4 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x26, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x26, 4) | inferred |
| 35 | 0x7d6ff4 | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x26, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x26, 4) | inferred |
| 36 | 0x7d6ff4 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x26, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x26, 4) | inferred |
| 37 | 0x7d6ff4 | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x26, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x26, 4) | inferred |
| 38 | 0x7d6ff4 | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x26, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x26, 4) | inferred |
| 39 | 0x7d6ff8 | (unique, 0x10000072, 8) = int_zext((ram, 0xdea680, 4)) | (unique, 0x10000072, 8) | (ram, 0xdea680, 4) | inferred |
| 40 | 0x7d6ff8 | (register, 0x4008, 8) = cast((unique, 0x10000072, 8)) | (register, 0x4008, 8) | (unique, 0x10000072, 8) | inferred |
| 41 | 0x7d7000 | (ram, 0x321f40, 8)((const, 0x14, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x14, 4), (register, 0x4008, 8) | inferred |
| 42 | 0x7d7000 | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x2c, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x2c, 4) | inferred |
| 43 | 0x7d7000 | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x2c, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x2c, 4) | inferred |
| 44 | 0x7d7000 | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x2c, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x2c, 4) | inferred |
| 45 | 0x7d7000 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x2c, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x2c, 4) | inferred |
| 46 | 0x7d7000 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x2c, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x2c, 4) | inferred |
| 47 | 0x7d7000 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x2c, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x2c, 4) | inferred |
| 48 | 0x7d7000 | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x2c, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x2c, 4) | inferred |
| 49 | 0x7d7000 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x2c, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x2c, 4) | inferred |
| 50 | 0x7d7000 | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x2c, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x2c, 4) | inferred |
| 51 | 0x7d7000 | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x2c, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x2c, 4) | inferred |
| 52 | 0x7d7004 | (unique, 0x1000007a, 8) = int_sext((ram, 0xdea684, 4)) | (unique, 0x1000007a, 8) | (ram, 0xdea684, 4) | inferred |
| 53 | 0x7d7004 | (register, 0x4008, 8) = cast((unique, 0x1000007a, 8)) | (register, 0x4008, 8) | (unique, 0x1000007a, 8) | inferred |
| 54 | 0x7d700c | (ram, 0x321f40, 8)((const, 0x6, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (register, 0x4008, 8) | inferred |
| 55 | 0x7d700c | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x34, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x34, 4) | inferred |
| 56 | 0x7d700c | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x34, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x34, 4) | inferred |
| 57 | 0x7d700c | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x34, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x34, 4) | inferred |
| 58 | 0x7d700c | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x34, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x34, 4) | inferred |
| 59 | 0x7d700c | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x34, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x34, 4) | inferred |
| 60 | 0x7d700c | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x34, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x34, 4) | inferred |
| 61 | 0x7d700c | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x34, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x34, 4) | inferred |
| 62 | 0x7d700c | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x34, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x34, 4) | inferred |
| 63 | 0x7d700c | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x34, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x34, 4) | inferred |
| 64 | 0x7d700c | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x34, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x34, 4) | inferred |
| 65 | 0x7d7010 | (unique, 0x10000082, 8) = int_sext((ram, 0xdea688, 4)) | (unique, 0x10000082, 8) | (ram, 0xdea688, 4) | inferred |
| 66 | 0x7d7010 | (register, 0x4008, 8) = cast((unique, 0x10000082, 8)) | (register, 0x4008, 8) | (unique, 0x10000082, 8) | inferred |
| 67 | 0x7d7018 | (ram, 0x321f40, 8)((const, 0x8, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (register, 0x4008, 8) | inferred |
| 68 | 0x7d7018 | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x3a, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x3a, 4) | inferred |
| 69 | 0x7d7018 | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x3a, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x3a, 4) | inferred |
| 70 | 0x7d7018 | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x3a, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x3a, 4) | inferred |
| 71 | 0x7d7018 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x3a, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x3a, 4) | inferred |
| 72 | 0x7d7018 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x3a, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x3a, 4) | inferred |
| 73 | 0x7d7018 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x3a, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x3a, 4) | inferred |
| 74 | 0x7d7018 | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x3a, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x3a, 4) | inferred |
| 75 | 0x7d7018 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x3a, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x3a, 4) | inferred |
| 76 | 0x7d7018 | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x3a, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x3a, 4) | inferred |
| 77 | 0x7d7018 | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x3a, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x3a, 4) | inferred |
| 78 | 0x7d701c | (unique, 0x1000008a, 8) = int_zext((ram, 0xdea68c, 4)) | (unique, 0x1000008a, 8) | (ram, 0xdea68c, 4) | inferred |
| 79 | 0x7d701c | (register, 0x4008, 8) = cast((unique, 0x1000008a, 8)) | (register, 0x4008, 8) | (unique, 0x1000008a, 8) | inferred |
| 80 | 0x7d7024 | (ram, 0x321f40, 8)((const, 0x7, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x7, 4), (register, 0x4008, 8) | inferred |
| 81 | 0x7d7024 | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x42, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x42, 4) | inferred |
| 82 | 0x7d7024 | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x42, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x42, 4) | inferred |
| 83 | 0x7d7024 | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x42, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x42, 4) | inferred |
| 84 | 0x7d7024 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x42, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x42, 4) | inferred |
| 85 | 0x7d7024 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x42, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x42, 4) | inferred |
| 86 | 0x7d7024 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x42, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x42, 4) | inferred |
| 87 | 0x7d7024 | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x42, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x42, 4) | inferred |
| 88 | 0x7d7024 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x42, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x42, 4) | inferred |
| 89 | 0x7d7024 | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x42, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x42, 4) | inferred |
| 90 | 0x7d7024 | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x42, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x42, 4) | inferred |
| 91 | 0x7d7028 | (unique, 0x10000092, 8) = int_sext((ram, 0xdea690, 4)) | (unique, 0x10000092, 8) | (ram, 0xdea690, 4) | inferred |
| 92 | 0x7d7028 | (register, 0x4008, 8) = cast((unique, 0x10000092, 8)) | (register, 0x4008, 8) | (unique, 0x10000092, 8) | inferred |
| 93 | 0x7d7030 | (ram, 0x321f40, 8)((const, 0xc, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (register, 0x4008, 8) | inferred |
| 94 | 0x7d7030 | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x4a, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x4a, 4) | inferred |
| 95 | 0x7d7030 | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x4a, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x4a, 4) | inferred |
| 96 | 0x7d7030 | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x4a, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x4a, 4) | inferred |
| 97 | 0x7d7030 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x4a, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x4a, 4) | inferred |
| 98 | 0x7d7030 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x4a, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x4a, 4) | inferred |
| 99 | 0x7d7030 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x4a, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x4a, 4) | inferred |
| 100 | 0x7d7030 | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x4a, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x4a, 4) | inferred |
| 101 | 0x7d7030 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x4a, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x4a, 4) | inferred |
| 102 | 0x7d7030 | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x4a, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x4a, 4) | inferred |
| 103 | 0x7d7030 | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x4a, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x4a, 4) | inferred |
| 104 | 0x7d7034 | (unique, 0x1000009a, 8) = int_zext((ram, 0xdea694, 4)) | (unique, 0x1000009a, 8) | (ram, 0xdea694, 4) | inferred |
| 105 | 0x7d7034 | (register, 0x4008, 8) = cast((unique, 0x1000009a, 8)) | (register, 0x4008, 8) | (unique, 0x1000009a, 8) | inferred |
| 106 | 0x7d703c | (ram, 0x321f40, 8)((const, 0x2, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x2, 4), (register, 0x4008, 8) | inferred |
| 107 | 0x7d703c | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x50, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x50, 4) | inferred |
| 108 | 0x7d703c | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x50, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x50, 4) | inferred |
| 109 | 0x7d703c | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x50, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x50, 4) | inferred |
| 110 | 0x7d703c | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x50, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x50, 4) | inferred |
| 111 | 0x7d703c | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x50, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x50, 4) | inferred |
| 112 | 0x7d703c | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x50, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x50, 4) | inferred |
| 113 | 0x7d703c | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x50, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x50, 4) | inferred |
| 114 | 0x7d703c | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x50, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x50, 4) | inferred |
| 115 | 0x7d703c | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x50, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x50, 4) | inferred |
| 116 | 0x7d703c | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x50, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x50, 4) | inferred |
| 117 | 0x7d7040 | (unique, 0x100000a2, 8) = int_zext((ram, 0xdea698, 4)) | (unique, 0x100000a2, 8) | (ram, 0xdea698, 4) | inferred |
| 118 | 0x7d7040 | (register, 0x4008, 8) = cast((unique, 0x100000a2, 8)) | (register, 0x4008, 8) | (unique, 0x100000a2, 8) | inferred |
| 119 | 0x7d7050 | (ram, 0x321f40, 8)((const, 0x9, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x9, 4), (register, 0x4008, 8) | inferred |
| 120 | 0x7d7050 | return  |  | (const, 0x0, 8) | inferred |
| 121 | 0x7d7050 | (ram, 0xdea674, 4) = indirect((ram, 0xdea674, 4), (const, 0x5e, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4), (const, 0x5e, 4) | inferred |
| 122 | 0x7d7050 | (ram, 0xdea674, 4) = copy((ram, 0xdea674, 4)) | (ram, 0xdea674, 4) | (ram, 0xdea674, 4) | inferred |
| 123 | 0x7d7050 | (ram, 0xdea678, 4) = indirect((ram, 0xdea678, 4), (const, 0x5e, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4), (const, 0x5e, 4) | inferred |
| 124 | 0x7d7050 | (ram, 0xdea678, 4) = copy((ram, 0xdea678, 4)) | (ram, 0xdea678, 4) | (ram, 0xdea678, 4) | inferred |
| 125 | 0x7d7050 | (ram, 0xdea67c, 4) = indirect((ram, 0xdea67c, 4), (const, 0x5e, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4), (const, 0x5e, 4) | inferred |
| 126 | 0x7d7050 | (ram, 0xdea67c, 4) = copy((ram, 0xdea67c, 4)) | (ram, 0xdea67c, 4) | (ram, 0xdea67c, 4) | inferred |
| 127 | 0x7d7050 | (ram, 0xdea680, 4) = indirect((ram, 0xdea680, 4), (const, 0x5e, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4), (const, 0x5e, 4) | inferred |
| 128 | 0x7d7050 | (ram, 0xdea680, 4) = copy((ram, 0xdea680, 4)) | (ram, 0xdea680, 4) | (ram, 0xdea680, 4) | inferred |
| 129 | 0x7d7050 | (ram, 0xdea684, 4) = indirect((ram, 0xdea684, 4), (const, 0x5e, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4), (const, 0x5e, 4) | inferred |
| 130 | 0x7d7050 | (ram, 0xdea684, 4) = copy((ram, 0xdea684, 4)) | (ram, 0xdea684, 4) | (ram, 0xdea684, 4) | inferred |
| 131 | 0x7d7050 | (ram, 0xdea688, 4) = indirect((ram, 0xdea688, 4), (const, 0x5e, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4), (const, 0x5e, 4) | inferred |
| 132 | 0x7d7050 | (ram, 0xdea688, 4) = copy((ram, 0xdea688, 4)) | (ram, 0xdea688, 4) | (ram, 0xdea688, 4) | inferred |
| 133 | 0x7d7050 | (ram, 0xdea68c, 4) = indirect((ram, 0xdea68c, 4), (const, 0x5e, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4), (const, 0x5e, 4) | inferred |
| 134 | 0x7d7050 | (ram, 0xdea68c, 4) = copy((ram, 0xdea68c, 4)) | (ram, 0xdea68c, 4) | (ram, 0xdea68c, 4) | inferred |
| 135 | 0x7d7050 | (ram, 0xdea690, 4) = indirect((ram, 0xdea690, 4), (const, 0x5e, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4), (const, 0x5e, 4) | inferred |
| 136 | 0x7d7050 | (ram, 0xdea690, 4) = copy((ram, 0xdea690, 4)) | (ram, 0xdea690, 4) | (ram, 0xdea690, 4) | inferred |
| 137 | 0x7d7050 | (ram, 0xdea694, 4) = indirect((ram, 0xdea694, 4), (const, 0x5e, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4), (const, 0x5e, 4) | inferred |
| 138 | 0x7d7050 | (ram, 0xdea694, 4) = copy((ram, 0xdea694, 4)) | (ram, 0xdea694, 4) | (ram, 0xdea694, 4) | inferred |
| 139 | 0x7d7050 | (ram, 0xdea698, 4) = indirect((ram, 0xdea698, 4), (const, 0x5e, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4), (const, 0x5e, 4) | inferred |
| 140 | 0x7d7050 | (ram, 0xdea698, 4) = copy((ram, 0xdea698, 4)) | (ram, 0xdea698, 4) | (ram, 0xdea698, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6fc0\n0x7d7050"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6fc0 | 0x7d7050 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6fc0\n0x7d7053"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6fc0 | 0x7d7053 | 37 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImmediateModeRenderStatesReStore["ImmediateModeRenderStatesReStore"]
    Render_caller["Render"]
    Render_caller --> ImmediateModeRenderStatesReStore
    ImmediateModeRenderStatesReStore_caller["ImmediateModeRenderStatesReStore"]
    ImmediateModeRenderStatesReStore_caller --> ImmediateModeRenderStatesReStore
    CCTV_caller["CCTV"]
    CCTV_caller --> ImmediateModeRenderStatesReStore
    SpeedFX_caller["SpeedFX"]
    SpeedFX_caller --> ImmediateModeRenderStatesReStore
    NightVision_caller["NightVision"]
    NightVision_caller --> ImmediateModeRenderStatesReStore
    Fog_caller["Fog"]
    Fog_caller --> ImmediateModeRenderStatesReStore
    InfraredVision_caller["InfraredVision"]
    InfraredVision_caller --> ImmediateModeRenderStatesReStore
    DarknessFilter_caller["DarknessFilter"]
    DarknessFilter_caller --> ImmediateModeRenderStatesReStore
    HeatHazeFX_caller["HeatHazeFX"]
    HeatHazeFX_caller --> ImmediateModeRenderStatesReStore
    UnderWaterRipple_caller["UnderWaterRipple"]
    UnderWaterRipple_caller --> ImmediateModeRenderStatesReStore
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    ImmediateModeRenderStatesReStore -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CPostEffects` | `0x7d72dc` |
| `ImmediateModeRenderStatesReStore` | `CPostEffects` | `0x328940` |
| `CCTV` | `CPostEffects` | `0x7da0b4` |
| `SpeedFX` | `CPostEffects` | `0x7d8b00` |
| `NightVision` | `CPostEffects` | `0x7d8ec8` |
| `Fog` | `CPostEffects` | `0x7d7edc` |
| `InfraredVision` | `CPostEffects` | `0x7d9068` |
| `DarknessFilter` | `CPostEffects` | `0x7d848c` |
| `HeatHazeFX` | `CPostEffects` | `0x7d9284` |
| `UnderWaterRipple` | `CPostEffects` | `0x7d9d54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6fdc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6fe8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6ff4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7000` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d700c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7018` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7024` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7030` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d703c` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d7050` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945550` | — | — | DATA | No | Yes |
| `0x32894c` | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886740` | — | — | INDIRECTION | No | Yes |
| `0x90ad40` | — | — | DATA | No | Yes |
| `0x7d77dc` | CPostEffects::Render | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8fbc` | CPostEffects::NightVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9258` | CPostEffects::InfraredVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9494` | CPostEffects::HeatHazeFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d82c4` | CPostEffects::Fog | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8ec4` | CPostEffects::SpeedFX | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d9060` | CPostEffects::NightVision | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da0b0` | CPostEffects::UnderWaterRipple | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da2b4` | CPostEffects::CCTV | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d8544` | CPostEffects::DarknessFilter | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPostEffects::ImmediateModeRenderStatesReStore | CPostEffects | WRITE | Yes | Yes |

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

