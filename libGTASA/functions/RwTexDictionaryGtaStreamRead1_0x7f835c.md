# Function: `RwTexDictionaryGtaStreamRead1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f835c` |
| **Signature** | `RwTexDictionary * RwTexDictionaryGtaStreamRead1(RwStream * pStream)` |
| **Return Type** | `RwTexDictionary *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7f835c` .. `0x7f844f` |

## Function Metadata

**Comment:**

TxdLoad.cpp:262
DWARF DIE: 12e0097
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f835c
 * Signature: RwTexDictionary * RwTexDictionaryGtaStreamRead1(RwStream * pStream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwTexDictionaryCreate @ 0x31a2e0 | (global)
 * CALLEE: RwTextureGtaStreamRead @ 0x7f8180 | (global)
 * CALLEE: RwTexDictionaryAddTexture @ 0x32bee0 | (global)
 * CALLEE: RwTexDictionaryForAllTextures @ 0x32dce0 | (global)
 * CALLEE: RwTexDictionaryDestroy @ 0x329950 | (global)
 * TYPE: RwStream * | RwStream
 * TYPE: ushort[4] | ushort[4
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwTexDictionary * | RwTexDictionary
 * TYPE: RwTexture * | RwTexture
 */

/* TxdLoad.cpp:262
   DWARF DIE: 12e0097
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexDictionary * RwTexDictionaryGtaStreamRead1(RwStream *pStream)

{
  RwBool RVar1;
  RwUInt32 RVar2;
  RwTexDictionary *dict;
  RwTexture *texture;
  uint uVar3;
  ushort local_38 [4];
  RwUInt32 RStack_28;
  RwUInt32 local_24;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  numberTextures = 0;
  RVar1 = RwStreamFindChunk(pStream,1,&local_24,&RStack_28);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwTexDictionary * texDict@[???]
                       Unresolved local var: rwStreamTexDictionary binTexDict@[???] */
  if ((RVar1 == 0) || (RVar2 = RwStreamRead(pStream,local_38,local_24), RVar2 != local_24)) {
LAB_007f8434:
    dict = (RwTexDictionary *)0x0;
  }
  else {
    dict = RwTexDictionaryCreate();
    if (dict != (RwTexDictionary *)0x0) {
      uVar3 = (uint)local_38[0];
      numberTextures = (int32)(local_38[0] >> 1);
      if ((uint)numberTextures < (uint)local_38[0]) {
        do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwTexture * pTexture@[???] */
          texture = RwTextureGtaStreamRead(pStream);
          if (texture == (RwTexture *)0x0) {
            RwTexDictionaryForAllTextures(dict,destroyTexture,(void *)0x0);
            RwTexDictionaryDestroy(dict);
            goto LAB_007f8434;
          }
          RwTexDictionaryAddTexture(dict,texture);
          local_38[0] = local_38[0] - 1;
          uVar3 = (uint)local_38[0];
        } while (numberTextures < (int)uVar3);
      }
      streamPosition = (pStream->Type).memory.position;
      numberTextures = uVar3;
    }
  }
  return dict;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8378` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f837c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f8384` | **COPY** | `(ram, 0x98f620, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x7f8388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (register...` | Direct function call |
| 4 | `0x7f8388` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f8388` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f8388` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f8388` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f838c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x7f838c` | **CBRANCH** | `` | `(ram, 0x7f8434, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7f8394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f839c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 12 | `0x7f839c` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f839c` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f839c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f839c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f83a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)` | Integer inequality comparison (!=) |
| 17 | `0x7f83a8` | **CBRANCH** | `` | `(ram, 0x7f8434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7f83ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a2e0, 8)` | Direct function call |
| 19 | `0x7f83ac` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f83ac` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7f83ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f83b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x7f83b4` | **CBRANCH** | `` | `(ram, 0x7f8438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f83b4` | **COPY** | `(unique, 0x1000009f, 4)` | `(ram, 0x98f620, 4)` | Direct copy/assignment of a value |
| 25 | `0x7f83b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc8, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7f83bc` | **INT_RIGHT** | `(unique, 0x1000006b, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7f83c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100000a7, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 28 | `0x7f83c0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc8, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7f83c0` | **INT_ZEXT** | `(unique, 0x1000005b, 4)` | `(unique, 0x1000006b, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x7f83c0` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 31 | `0x7f83c8` | **CBRANCH** | `` | `(ram, 0x7f8404, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f83cc` | **MULTIEQUAL** | `(ram, 0x98f620, 4)` | `(unique, 0x1000005b, 4), (ram, 0x98f620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7f83cc` | **MULTIEQUAL** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (ram, 0xe28560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7f83cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (unique, 0x78c00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7f83d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f8180, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x7f83d0` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7f83d0` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f83d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f83d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x7f83d8` | **CBRANCH** | `` | `(ram, 0x7f8418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7f83e4` | **CALL** | `` | `(ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x7f83e4` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f83e4` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f83e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f83f0` | **INT_SUB** | `(unique, 0x78c00, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0x1, 2)` | Integer subtraction |
| 46 | `0x7f83f4` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x7f8400` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x98f620, 4), (unique, 0x100000ab, 4)` | Signed integer less-than (<) |
| 48 | `0x7f8400` | **CBRANCH** | `` | `(ram, 0x7f83cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7f8400` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 50 | `0x7f8404` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7f8408` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 52 | `0x7f8408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f8408` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f8408` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f8414` | **BRANCH** | `` | `(ram, 0x7f8438, 1)` | Unconditional jump to target address |
| 56 | `0x7f8414` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 57 | `0x7f8428` | **CALL** | `` | `(ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000006f, 8), (...` | Direct function call |
| 58 | `0x7f8428` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f8428` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7f8428` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f8428` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0x7f8168, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7f8430` | **CALL** | `` | `(ram, 0x329950, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x7f8430` | **INDIRECT** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7f8430` | **INDIRECT** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f8430` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7f8434` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x7f8434` | **MULTIEQUAL** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4), (ram, 0x98f620, 4), (ram, 0x98f620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7f8434` | **MULTIEQUAL** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (ram, 0xe28560, 4), (ram, 0xe28560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x7f8438` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 70 | `0x7f8438` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7f8438` | **MULTIEQUAL** | `(ram, 0x98f620, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4), (ram, 0x98f620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7f8438` | **MULTIEQUAL** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4), (unique, 0x48f00, 4), (ram, 0xe28560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7f844c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x7f844c` | **COPY** | `(ram, 0x98f620, 4)` | `(ram, 0x98f620, 4)` | Direct copy/assignment of a value |
| 75 | `0x7f844c` | **COPY** | `(ram, 0xe28560, 4)` | `(ram, 0xe28560, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pStream | (register, 0x4000, 8) | ? | — | 37 | 584 | 547 |
| local_38 | (unique, 0x78c00, 2) | ? | — | 107 | 509 | 402 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 501 | 501 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 501 | 502 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 502 | 503 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 397 | 509 | 112 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 504 | 509 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 504 | 507 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 475 | 507 | 32 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 505 | 506 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 2) | ? | — | 506 | 506 | 0 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 107 | 589 | 482 |
| uVar3 | (register, 0x4040, 4) | ? | — | 471 | 587 | 116 |
| uVar3 | (register, 0x4040, 4) | ? | — | 469 | 471 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 523 | 523 | 0 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 52 | 524 | 472 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 60 | 524 | 464 |
| RVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 52 | 60 | 8 |
| dict | (register, 0x4000, 8) | ? | — | 68 | 448 | 380 |
| dict | (register, 0x40a0, 8) | ? | — | 132 | 448 | 316 |
| dict | (register, 0x40a0, 8) | ? | — | 166 | 448 | 282 |
| texture | (register, 0x4000, 8) | ? | — | 91 | 98 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pStream | RwStream * | (register, 0x4000, 8) |
| dict | RwTexDictionary * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 2) | 0x7f83cc | INDIRECT@0x7f83d0 |
| uVar3 | (register, 0x4040, 4) | 0x7f8404 | COPY@0x7f8414 |
| dict | (register, 0x40a0, 8) | 0x7f8438 | COPY@0x7f8438 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 58

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f835c | — |
| block_1 | BlockNode | B1 | 0x7f8390 | — |
| block_2 | BlockNode | B2 | 0x7f83ac | — |
| block_3 | BlockNode | B3 | 0x7f83b8 | — |
| block_4 | BlockNode | B4 | 0x7f83cc | — |
| block_5 | BlockNode | B5 | 0x7f8418 | — |
| block_6 | BlockNode | B6 | 0x7f8434 | — |
| block_7 | BlockNode | B7 | 0x7f83dc | — |
| block_8 | BlockNode | B8 | 0x7f8404 | — |
| block_9 | BlockNode | B9 | 0x7f8438 | — |
| stmt_0 | StmtNode | assignment | 0x7f8378 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f837c | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f8384 | 2 |
| expr_5 | ExprNode | (ram, 0x98f620, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x7f8388 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_8 | StmtNode | assignment | 0x7f8388 | 4 |
| expr_9 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f8388 | 5 |
| expr_11 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f8388 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f8388 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f838c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7f838c | 9 |
| expr_19 | ExprNode | None (ram, 0x7f8434, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f8394 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x7f839c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_24 | StmtNode | assignment | 0x7f839c | 12 |
| expr_25 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f839c | 13 |
| expr_27 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f839c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f839c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f83a4 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7f83a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x7f8434, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x7f83ac | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31a2e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f83ac | 19 |
| expr_39 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f83ac | 20 |
| expr_41 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f83ac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f83b4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7f83b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x7f8438, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f83b4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000009f, 4) (ram, 0x98f620, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f83b8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc8, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f83bc | 26 |
| expr_53 | ExprNode | (unique, 0x1000006b, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f83c0 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (unique, 0x100000a7, 4), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f83c0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc8, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f83c0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x1000006b, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f83c0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7f83c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f8404, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f83cc | 32 |
| expr_65 | ExprNode | (ram, 0x98f620, 4) (unique, 0x1000005b, 4), (ram, 0x98f620, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f83cc | 33 |
| expr_67 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (ram, 0xe28560, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f83cc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (unique, 0x78c... | — | — |
| stmt_70 | StmtNode | call | 0x7f83d0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x7f8180, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f83d0 | 36 |
| expr_73 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f83d0 | 37 |
| expr_75 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f83d0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f83d8 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x7f83d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x7f8418, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x7f83e4 | 41 |
| expr_83 | ExprNode | None (ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f83e4 | 42 |
| expr_85 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f83e4 | 43 |
| expr_87 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f83e4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x62, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f83f0 | 45 |
| expr_91 | ExprNode | (unique, 0x78c00, 2) (stack, 0xffffffffffffffc8, 2), (const, 0x1, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f83f4 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f8400 | 47 |
| expr_95 | ExprNode | (unique, 0x2400, 1) (ram, 0x98f620, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7f8400 | 48 |
| expr_97 | ExprNode | None (ram, 0x7f83cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f8400 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x24300, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f8404 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_102 | StmtNode | load | 0x7f8408 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f8408 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f8408 | 53 |
| expr_107 | ExprNode | (unique, 0x10000097, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f8408 | 54 |
| expr_109 | ExprNode | (unique, 0x100000af, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7f8414 | 55 |
| expr_111 | ExprNode | None (ram, 0x7f8438, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f8414 | 56 |
| expr_113 | ExprNode | (unique, 0x100000a3, 4) (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | call | 0x7f8428 | 57 |
| expr_115 | ExprNode | None (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000006f, 8), (con... | — | — |
| stmt_116 | StmtNode | assignment | 0x7f8428 | 58 |
| expr_117 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0xa2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f8428 | 59 |
| expr_119 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0xa2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f8428 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0xa2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f8428 | 61 |
| expr_123 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0x7f8168, 8) | — | — |
| stmt_124 | StmtNode | call | 0x7f8430 | 62 |
| expr_125 | ExprNode | None (ram, 0x329950, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f8430 | 63 |
| expr_127 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (const, 0xa5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f8430 | 64 |
| expr_129 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (const, 0xa5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f8430 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 2), (const, 0xa5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f8434 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f8434 | 67 |
| expr_135 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4), (ram, 0x98f620, 4), (ram, 0x98f620, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f8434 | 68 |
| expr_137 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (ram, 0xe28560, 4), (ram, 0xe28560, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f8438 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f8438 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x7f8438 | 71 |
| expr_143 | ExprNode | (ram, 0x98f620, 4) (unique, 0x1000009f, 4), (unique, 0x100000a3, 4), (ram, 0x... | — | — |
| stmt_144 | StmtNode | assignment | 0x7f8438 | 72 |
| expr_145 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4), (unique, 0x48f00, 4), (ram, 0xe28560, 4) | — | — |
| stmt_146 | StmtNode | return | 0x7f844c | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f844c | 74 |
| expr_149 | ExprNode | (ram, 0x98f620, 4) (ram, 0x98f620, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f844c | 75 |
| expr_151 | ExprNode | (ram, 0xe28560, 4) (ram, 0xe28560, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f8378 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x7f837c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 2 | 0x7f8384 | (ram, 0x98f620, 4) = copy((const, 0x0, 4)) | (ram, 0x98f620, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x7f8388 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (regist... | inferred |
| 4 | 0x7f8388 | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x25, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x25, 4) | inferred |
| 5 | 0x7f8388 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x25, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x25, 4) | inferred |
| 6 | 0x7f8388 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x25, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x25, 4) | inferred |
| 7 | 0x7f8388 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x25, 4) | inferred |
| 8 | 0x7f838c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x7f838c | if ((unique, 0x31500, 1)) goto (ram, 0x7f8434, 1) |  | (ram, 0x7f8434, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x7f8394 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 11 | 0x7f839c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffffdc, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 12 | 0x7f839c | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x34, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x34, 4) | inferred |
| 13 | 0x7f839c | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x34, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x34, 4) | inferred |
| 14 | 0x7f839c | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x34, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x34, 4) | inferred |
| 15 | 0x7f839c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x34, 4) | inferred |
| 16 | 0x7f83a4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 17 | 0x7f83a8 | if ((register, 0x108, 1)) goto (ram, 0x7f8434, 1) |  | (ram, 0x7f8434, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7f83ac | (register, 0x4000, 8) = (ram, 0x31a2e0, 8)() | (register, 0x4000, 8) | (ram, 0x31a2e0, 8) | inferred |
| 19 | 0x7f83ac | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x44, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x44, 4) | inferred |
| 20 | 0x7f83ac | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x44, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x44, 4) | inferred |
| 21 | 0x7f83ac | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x44, 4) | inferred |
| 22 | 0x7f83b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f83b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8438, 1) |  | (ram, 0x7f8438, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x7f83b4 | (unique, 0x1000009f, 4) = copy((ram, 0x98f620, 4)) | (unique, 0x1000009f, 4) | (ram, 0x98f620, 4) | inferred |
| 25 | 0x7f83b8 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffc8, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc8, 2) | inferred |
| 26 | 0x7f83bc | (unique, 0x1000006b, 2) = int_right((stack, 0xffffffffffffffc8, 2), (const, 0x1, 4)) | (unique, 0x1000006b, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x1, 4) | inferred |
| 27 | 0x7f83c0 | (register, 0x105, 1) = int_less((unique, 0x100000a7, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x100000a7, 4), (register, 0x4040, 4) | inferred |
| 28 | 0x7f83c0 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffffc8, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc8, 2) | inferred |
| 29 | 0x7f83c0 | (unique, 0x1000005b, 4) = int_zext((unique, 0x1000006b, 2)) | (unique, 0x1000005b, 4) | (unique, 0x1000006b, 2) | inferred |
| 30 | 0x7f83c0 | (unique, 0x100000a7, 4) = cast((unique, 0x1000005b, 4)) | (unique, 0x100000a7, 4) | (unique, 0x1000005b, 4) | inferred |
| 31 | 0x7f83c8 | if ((register, 0x105, 1)) goto (ram, 0x7f8404, 1) |  | (ram, 0x7f8404, 1), (register, 0x105, 1) | inferred |
| 32 | 0x7f83cc | (ram, 0x98f620, 4) = phi((unique, 0x1000005b, 4), (ram, 0x98f620, 4)) | (ram, 0x98f620, 4) | (unique, 0x1000005b, 4), (ram, 0x98f620, 4) | inferred |
| 33 | 0x7f83cc | (ram, 0xe28560, 4) = phi((ram, 0xe28560, 4), (ram, 0xe28560, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (ram, 0xe28560, 4) | inferred |
| 34 | 0x7f83cc | (stack, 0xffffffffffffffc8, 2) = phi((stack, 0xffffffffffffffc8, 2), (unique, 0x78c00, 2)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (unique, 0x78c00, 2) | inferred |
| 35 | 0x7f83d0 | (register, 0x4000, 8) = (ram, 0x7f8180, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f8180, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x7f83d0 | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x5b, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x5b, 4) | inferred |
| 37 | 0x7f83d0 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x5b, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x5b, 4) | inferred |
| 38 | 0x7f83d0 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x5b, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x5b, 4) | inferred |
| 39 | 0x7f83d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7f83d8 | if ((unique, 0x31600, 1)) goto (ram, 0x7f8418, 1) |  | (ram, 0x7f8418, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x7f83e4 | (ram, 0x32bee0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32bee0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x7f83e4 | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0x62, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0x62, 4) | inferred |
| 43 | 0x7f83e4 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0x62, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0x62, 4) | inferred |
| 44 | 0x7f83e4 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0x62, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x62, 4) | inferred |
| 45 | 0x7f83f0 | (unique, 0x78c00, 2) = (stack, 0xffffffffffffffc8, 2) - (const, 0x1, 2) | (unique, 0x78c00, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0x1, 2) | exact |
| 46 | 0x7f83f4 | (unique, 0x24300, 4) = int_zext((unique, 0x78c00, 2)) | (unique, 0x24300, 4) | (unique, 0x78c00, 2) | inferred |
| 47 | 0x7f8400 | (unique, 0x2400, 1) = int_sless((ram, 0x98f620, 4), (unique, 0x100000ab, 4)) | (unique, 0x2400, 1) | (ram, 0x98f620, 4), (unique, 0x100000ab, 4) | inferred |
| 48 | 0x7f8400 | if ((unique, 0x2400, 1)) goto (ram, 0x7f83cc, 1) |  | (ram, 0x7f83cc, 1), (unique, 0x2400, 1) | inferred |
| 49 | 0x7f8400 | (unique, 0x100000ab, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100000ab, 4) | (unique, 0x24300, 4) | inferred |
| 50 | 0x7f8404 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 51 | 0x7f8408 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 52 | 0x7f8408 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x7f8408 | (unique, 0x10000097, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7f8408 | (unique, 0x100000af, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100000af, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x7f8414 | branch((ram, 0x7f8438, 1)) |  | (ram, 0x7f8438, 1) | inferred |
| 56 | 0x7f8414 | (unique, 0x100000a3, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000a3, 4) | (register, 0x4040, 4) | inferred |
| 57 | 0x7f8428 | (ram, 0x32dce0, 8)((register, 0x4000, 8), (unique, 0x1000006f, 8), (const, 0x0, 8)) |  | (ram, 0x32dce0, 8), (register, 0x4000, 8), (unique, 0x1000006f, 8),... | inferred |
| 58 | 0x7f8428 | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0xa2, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0xa2, 4) | inferred |
| 59 | 0x7f8428 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0xa2, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0xa2, 4) | inferred |
| 60 | 0x7f8428 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0xa2, 4) | inferred |
| 61 | 0x7f8428 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0x7f8168, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0x7f8168, 8) | inferred |
| 62 | 0x7f8430 | (ram, 0x329950, 8)((register, 0x4000, 8)) |  | (ram, 0x329950, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x7f8430 | (ram, 0x98f620, 4) = indirect((ram, 0x98f620, 4), (const, 0xa5, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (const, 0xa5, 4) | inferred |
| 64 | 0x7f8430 | (ram, 0xe28560, 4) = indirect((ram, 0xe28560, 4), (const, 0xa5, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (const, 0xa5, 4) | inferred |
| 65 | 0x7f8430 | (stack, 0xffffffffffffffc8, 2) = indirect((stack, 0xffffffffffffffc8, 2), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 2), (const, 0xa5, 4) | inferred |
| 66 | 0x7f8434 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x7f8434 | (ram, 0x98f620, 4) = phi((ram, 0x98f620, 4), (ram, 0x98f620, 4), (ram, 0x98f620, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4), (ram, 0x98f620, 4), (ram, 0x98f620, 4) | inferred |
| 68 | 0x7f8434 | (ram, 0xe28560, 4) = phi((ram, 0xe28560, 4), (ram, 0xe28560, 4), (ram, 0xe28560, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (ram, 0xe28560, 4), (ram, 0xe28560, 4) | inferred |
| 69 | 0x7f8438 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 70 | 0x7f8438 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 71 | 0x7f8438 | (ram, 0x98f620, 4) = phi((unique, 0x1000009f, 4), (unique, 0x100000a3, 4), (ram, 0x98f620, 4)) | (ram, 0x98f620, 4) | (unique, 0x1000009f, 4), (unique, 0x100000a3, 4), (ram, 0x98f620, 4) | inferred |
| 72 | 0x7f8438 | (ram, 0xe28560, 4) = phi((ram, 0xe28560, 4), (unique, 0x48f00, 4), (ram, 0xe28560, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4), (unique, 0x48f00, 4), (ram, 0xe28560, 4) | inferred |
| 73 | 0x7f844c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x7f844c | (ram, 0x98f620, 4) = copy((ram, 0x98f620, 4)) | (ram, 0x98f620, 4) | (ram, 0x98f620, 4) | inferred |
| 75 | 0x7f844c | (ram, 0xe28560, 4) = copy((ram, 0xe28560, 4)) | (ram, 0xe28560, 4) | (ram, 0xe28560, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined2 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7f835c\n0x7f838c"]
    BB1["Block 1\n0x7f8390\n0x7f83a8"]
    BB2["Block 2\n0x7f83ac\n0x7f83b4"]
    BB3["Block 3\n0x7f83b8\n0x7f83c8"]
    BB4["Block 4\n0x7f83cc\n0x7f83d8"]
    BB5["Block 5\n0x7f8418\n0x7f8430"]
    BB6["Block 6\n0x7f8434\n0x7f8434"]
    BB7["Block 7\n0x7f83dc\n0x7f8400"]
    BB8["Block 8\n0x7f8404\n0x7f8414"]
    BB9["Block 9\n0x7f8438\n0x7f844c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f835c | 0x7f838c | 0 | 2 |
| 1 | 0x7f8390 | 0x7f83a8 | 1 | 2 |
| 2 | 0x7f83ac | 0x7f83b4 | 1 | 2 |
| 3 | 0x7f83b8 | 0x7f83c8 | 1 | 2 |
| 4 | 0x7f83cc | 0x7f83d8 | 2 | 2 |
| 5 | 0x7f8418 | 0x7f8430 | 1 | 1 |
| 6 | 0x7f8434 | 0x7f8434 | 3 | 1 |
| 7 | 0x7f83dc | 0x7f8400 | 1 | 2 |
| 8 | 0x7f8404 | 0x7f8414 | 2 | 1 |
| 9 | 0x7f8438 | 0x7f844c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7f835c\n0x7f838f"]
    BB1["Block 1\n0x7f8390\n0x7f83ab"]
    BB2["Block 2\n0x7f83ac\n0x7f83b7"]
    BB3["Block 3\n0x7f83b8\n0x7f83cb"]
    BB4["Block 4\n0x7f83cc\n0x7f83db"]
    BB5["Block 5\n0x7f83dc\n0x7f8403"]
    BB6["Block 6\n0x7f8404\n0x7f8417"]
    BB7["Block 7\n0x7f8418\n0x7f8433"]
    BB8["Block 8\n0x7f8434\n0x7f8437"]
    BB9["Block 9\n0x7f8438\n0x7f844f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f835c | 0x7f838f | 13 |
| 1 | 0x7f8390 | 0x7f83ab | 7 |
| 2 | 0x7f83ac | 0x7f83b7 | 3 |
| 3 | 0x7f83b8 | 0x7f83cb | 5 |
| 4 | 0x7f83cc | 0x7f83db | 4 |
| 5 | 0x7f83dc | 0x7f8403 | 10 |
| 6 | 0x7f8404 | 0x7f8417 | 5 |
| 7 | 0x7f8418 | 0x7f8433 | 7 |
| 8 | 0x7f8434 | 0x7f8437 | 1 |
| 9 | 0x7f8438 | 0x7f844f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |
| 4 | 7 |
| 3 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x31a2e0, 8) |
| call_arg | callee: (ram, 0x7f8180, 8) |
| call_arg | callee: (ram, 0x32bee0, 8) |
| call_arg | callee: (ram, 0x32dce0, 8) |
| call_arg | callee: (ram, 0x329950, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryGtaStreamRead1["RwTexDictionaryGtaStreamRead1"]
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwTexDictionaryGtaStreamRead1 -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwTexDictionaryGtaStreamRead1 -->|"call"| RwStreamRead_callee
    RwTexDictionaryCreate_callee["RwTexDictionaryCreate"]
    RwTexDictionaryGtaStreamRead1 -->|"call"| RwTexDictionaryCreate_callee
    RwTextureGtaStreamRead_callee["RwTextureGtaStreamRead"]
    RwTexDictionaryGtaStreamRead1 -->|"call"| RwTextureGtaStreamRead_callee
    RwTexDictionaryAddTexture_callee["RwTexDictionaryAddTexture"]
    RwTexDictionaryGtaStreamRead1 -->|"call"| RwTexDictionaryAddTexture_callee
    RwTexDictionaryForAllTextures_callee["RwTexDictionaryForAllTextures"]
    RwTexDictionaryGtaStreamRead1 -->|"call"| RwTexDictionaryForAllTextures_callee
    RwTexDictionaryDestroy_callee["RwTexDictionaryDestroy"]
    RwTexDictionaryGtaStreamRead1 -->|"call"| RwTexDictionaryDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x7f8388` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x7f839c` | No | Yes | RwStreamRead |
| `RwTexDictionaryCreate` | `—` | `0x31a2e0` | `0x7f83ac` | No | Yes | RwTexDictionaryCreate |
| `RwTextureGtaStreamRead` | `—` | `0x7f8180` | `0x7f83d0` | No | No |  |
| `RwTexDictionaryAddTexture` | `—` | `0x32bee0` | `0x7f83e4` | No | Yes | RwTexDictionaryAddTexture |
| `RwTexDictionaryForAllTextures` | `—` | `0x32dce0` | `0x7f8428` | No | Yes | RwTexDictionaryForAllTextures |
| `RwTexDictionaryDestroy` | `—` | `0x329950` | `0x7f8430` | No | Yes | RwTexDictionaryDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887588` | — | — | INDIRECTION | No | Yes |
| `0x90eb10` | — | — | DATA | No | Yes |
