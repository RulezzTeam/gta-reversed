# Function: `MatFXMaterialStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35a5a8` |
| **Signature** | `RwStream * MatFXMaterialStreamWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x35a5a8` .. `0x35a7a7` |

## Function Metadata

**Comment:**

rpmatfx.cpp:848
DWARF DIE: 816d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35a5a8
 * Signature: RwStream * MatFXMaterialStreamWrite(RwStream * stream, RwInt32 binaryLength, void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwStreamWriteInt32 @ 0x32e1b0 | (global)
 * CALLEE: RwStreamWriteReal @ 0x32b6d0 | (global)
 * CALLEE: RwTextureStreamWrite @ 0x32d930 | (global)
 * TYPE: uint | uint
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* rpmatfx.cpp:848
   DWARF DIE: 816d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
MatFXMaterialStreamWrite
          (RwStream *stream,RwInt32 binaryLength,void *object,RwInt32 offsetInObject,
          RwInt32 sizeInObject)

{
  RwStream *pRVar1;
  RwTexture *pRVar2;
  long lVar3;
  RwReal *reals;
  RwTexture *pRVar4;
  ulong uVar5;
  float local_40;
  RwReal local_3c;
  RwReal local_38;
  uint local_34;
  
                    /* Unresolved local var: rpMatFXMaterialData * materialData@[???]
                       Unresolved local var: RwInt32 temp@[???]
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: RpMaterial * material@[???] */
  lVar3 = *(long *)((long)object + (long)MatFXMaterialDataOffset);
  local_38 = *(RwReal *)(lVar3 + 0x50);
  pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_38,4);
  if (pRVar1 == (RwStream *)0x0) {
LAB_0035a78c:
    stream = (RwStream *)0x0;
  }
  else {
    uVar5 = 0;
    reals = (RwReal *)(lVar3 + 0x10);
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpMatFXMaterialFlags effect@[???] */
      local_3c = reals[4];
      pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_3c,4);
      if (pRVar1 == (RwStream *)0x0) goto LAB_0035a78c;
      if (local_3c == 5.60519e-45) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: MatFXDualData * dualData@[???] */
        local_38 = reals[-2];
        pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_38,4);
        if (pRVar1 == (RwStream *)0x0) goto LAB_0035a78c;
        local_38 = reals[-1];
        pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_38,4);
        if (pRVar1 == (RwStream *)0x0) goto LAB_0035a78c;
        pRVar4 = *(RwTexture **)(reals + -4);
LAB_0035a73c:
                    /* Begin: inline RwStream * _rpMatFXStreamWriteTexture(RwStream * stream,
                       RwTexture * texture)
                       Unresolved local var: RwBool present@[???] */
        local_34 = (uint)(pRVar4 != (RwTexture *)0x0);
        pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_34,4);
        if ((pRVar1 == (RwStream *)0x0) ||
           ((pRVar2 = (RwTexture *)stream, local_34 != 0 &&
            (pRVar4 = RwTextureStreamWrite(pRVar4,stream), pRVar4 == (RwTexture *)0x0))))
        goto LAB_0035a78c;
joined_r0x0035a774:
        if (pRVar2 == (RwTexture *)0x0) goto LAB_0035a78c;
      }
      else {
        if (local_3c == 2.8026e-45) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: MatFXEnvMapData * envData@[???] */
          pRVar1 = RwStreamWriteReal(stream,reals,4);
          if (pRVar1 != (RwStream *)0x0) {
            local_38 = reals[1];
            pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_38,4);
            if (pRVar1 != (RwStream *)0x0) {
              pRVar4 = *(RwTexture **)(reals + -2);
              goto LAB_0035a73c;
            }
          }
          goto LAB_0035a78c;
        }
        if (local_3c == 1.4013e-45) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwReal coef@[???]
                       Unresolved local var: MatFXBumpMapData * bumpData@[???] */
          local_40 = -reals[2];
          pRVar1 = RwStreamWriteReal(stream,&local_40,4);
          if (pRVar1 != (RwStream *)0x0) {
            pRVar4 = *(RwTexture **)(reals + -2);
                    /* Begin: inline RwStream * _rpMatFXStreamWriteTexture(RwStream * stream,
                       RwTexture * texture)
                       Unresolved local var: RwBool present@[???] */
            local_34 = (uint)(pRVar4 != (RwTexture *)0x0);
            pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_34,4);
            if ((pRVar1 != (RwStream *)0x0) &&
               (((local_34 == 0 ||
                 (pRVar4 = RwTextureStreamWrite(pRVar4,stream), pRVar4 != (RwTexture *)0x0)) &&
                (stream != (RwStream *)0x0)))) {
              pRVar4 = *(RwTexture **)reals;
                    /* Begin: inline RwStream * _rpMatFXStreamWriteTexture(RwStream * stream,
                       RwTexture * texture)
                       Unresolved local var: RwBool present@[???] */
              local_34 = (uint)(pRVar4 != (RwTexture *)0x0);
              pRVar1 = RwStreamWriteInt32(stream,(RwInt32 *)&local_34,4);
              if (pRVar1 != (RwStream *)0x0) {
                if (local_34 == 0) goto LAB_0035a778;
                pRVar2 = RwTextureStreamWrite(pRVar4,stream);
                goto joined_r0x0035a774;
              }
            }
          }
          goto LAB_0035a78c;
        }
      }
LAB_0035a778:
      uVar5 = uVar5 + 1;
      reals = reals + 10;
    } while (uVar5 < 2);
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35a5a8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x35a5c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x35a5cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x35a5d0` | **INT_ADD** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35a5d0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x35a5d0` | **CAST** | `(unique, 0x10000168, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 6 | `0x35a5d0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 7 | `0x35a5d8` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(register, 0x40a0, 8), (const, 0x50, 8)` | Integer addition |
| 8 | `0x35a5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x35a5d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 10 | `0x35a5e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10000180, 8), (...` | Direct function call |
| 11 | `0x35a5e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x35a5e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x35a5e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x35a5e0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x35a5e0` | **CAST** | `(unique, 0x10000180, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x35a5e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x35a5e4` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35a5e8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x35a5ec` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 20 | `0x35a5ec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 21 | `0x35a5f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x35a5f0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x35a5f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x35a5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x35a5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x35a5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35a5f0` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x35a5f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x35a5f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x35a604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10000190, 8), (...` | Direct function call |
| 31 | `0x35a604` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x35a604` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x48f00, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x35a604` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x35a604` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x35a604` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x35a604` | **CAST** | `(unique, 0x10000190, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x35a608` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x35a608` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x35a610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 40 | `0x35a614` | **CBRANCH** | `` | `(ram, 0x35a6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x35a618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 42 | `0x35a61c` | **CBRANCH** | `` | `(ram, 0x35a708, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x35a620` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 44 | `0x35a624` | **CBRANCH** | `` | `(ram, 0x35a778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x35a628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x35a628` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x35a638` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 48 | `0x35a640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 49 | `0x35a640` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x35a640` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x35a640` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x35a640` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x35a640` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35a644` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x35a644` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x35a648` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8)` | Load value from memory address |
| 57 | `0x35a648` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x35a648` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 59 | `0x35a64c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x35a658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x35a660` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x35a664` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001d8, 8), (...` | Direct function call |
| 63 | `0x35a664` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x35a664` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x35a664` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x35a664` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4040, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x35a664` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x35a664` | **CAST** | `(unique, 0x100001d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x35a668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x35a668` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x35a670` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x35a670` | **CBRANCH** | `` | `(ram, 0x35a684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x35a67c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x35a67c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x35a67c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x35a67c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x35a67c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x35a67c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x35a680` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x35a680` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x35a684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x35a684` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x35a684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x35a684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x35a684` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x35a684` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x35a688` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 88 | `0x35a688` | **CAST** | `(unique, 0x100001e0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 89 | `0x35a68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x35a698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x35a6a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x35a6a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001e8, 8), (...` | Direct function call |
| 93 | `0x35a6a4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x35a6a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x35a6a4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x35a6a4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4040, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x35a6a4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x35a6a4` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x35a6a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x35a6a8` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x35a6b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x35a6b0` | **CBRANCH** | `` | `(ram, 0x35a778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x35a6bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x35a6bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x35a6bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x35a6bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x35a6bc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x35a6bc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x35a6c0` | **COPY** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 110 | `0x35a6c8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 111 | `0x35a6c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x35a6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x35a6dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10000198, 8), (...` | Direct function call |
| 114 | `0x35a6dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x35a6dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x35a6dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x49100, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x35a6dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x35a6dc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x35a6dc` | **CAST** | `(unique, 0x10000198, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x35a6e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 121 | `0x35a6e0` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 122 | `0x35a6e4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 123 | `0x35a6e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x35a6e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x35a6f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001a0, 8), (...` | Direct function call |
| 126 | `0x35a6f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x35a6f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x35a6f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x49100, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x35a6f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x35a6f8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x35a6f8` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x35a6fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x35a6fc` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x35a700` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8)` | Load value from memory address |
| 135 | `0x35a700` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x35a700` | **CAST** | `(unique, 0x100001a8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 137 | `0x35a704` | **BRANCH** | `` | `(ram, 0x35a73c, 1)` | Unconditional jump to target address |
| 138 | `0x35a714` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b6d0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 139 | `0x35a714` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x35a714` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x35a714` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x35a714` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x35a714` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x35a718` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x35a718` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x35a71c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x35a71c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x35a720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x35a730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8), (...` | Direct function call |
| 150 | `0x35a730` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x35a730` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x35a730` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x35a730` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x35a730` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x35a730` | **CAST** | `(unique, 0x100001b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x35a734` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x35a734` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x35a738` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8)` | Load value from memory address |
| 159 | `0x35a738` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x35a738` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 161 | `0x35a73c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x35a73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x35a73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x35a73c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x35a73c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x35a73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x35a748` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x35a750` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x35a754` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001c0, 8), (...` | Direct function call |
| 170 | `0x35a754` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x35a754` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x35a754` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x35a754` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4040, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x35a754` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x35a754` | **CAST** | `(unique, 0x100001c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 176 | `0x35a758` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x35a758` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x35a760` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x35a760` | **CBRANCH** | `` | `(ram, 0x35a774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x35a760` | **COPY** | `(unique, 0x10000158, 8)` | `(unique, 0x100001c8, 8)` | Direct copy/assignment of a value |
| 181 | `0x35a760` | **CAST** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 182 | `0x35a76c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 183 | `0x35a76c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x35a76c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x35a76c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x35a76c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x35a76c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x35a770` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 189 | `0x35a770` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 190 | `0x35a774` | **INT_EQUAL** | `(unique, 0x10000138, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 191 | `0x35a774` | **CBRANCH** | `` | `(ram, 0x35a78c, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 192 | `0x35a774` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x35a774` | **MULTIEQUAL** | `(unique, 0x1000013d, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x35a774` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x35a774` | **MULTIEQUAL** | `(unique, 0x10000145, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x35a774` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000150, 8), (unique, 0x10000158, 8), (unique, 0x10000158...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x35a778` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 198 | `0x35a778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x35a778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x35a778` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x35a778` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (unique, 0x10000145, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x35a77c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 203 | `0x35a780` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x35a784` | **CBRANCH** | `` | `(ram, 0x35a5f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 205 | `0x35a78c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 206 | `0x35a78c` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x35a790` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 208 | `0x35a790` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x35a790` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x35a7a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 211 | `0x35a7a4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_34 | (unique, 0x10000141, 4) | ? | — | 1022 | 1198 | 176 |
| local_34 | (register, 0x4040, 4) | ? | — | 787 | 1020 | 233 |
| local_34 | (register, 0x4040, 4) | ? | — | 785 | 1018 | 233 |
| local_34 | (register, 0x4040, 4) | ? | — | 790 | 1015 | 225 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1009 | 1009 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1009 | 1027 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1010 | 1027 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1010 | 1022 | 12 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1017 | 1017 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 170 | 1019 | 849 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1019 | 1019 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 212 | 1022 | 810 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1021 | 1198 | 177 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1011 | 1012 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1012 | 1012 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1013 | 1014 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1014 | 1014 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 334 | 1198 | 864 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1016 | 1198 | 182 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1022 | 1027 | 5 |
| stream | (register, 0x4000, 8) | ? | — | 52 | 1223 | 1171 |
| stream | (register, 0x4098, 8) | ? | — | 222 | 814 | 592 |
| stream | (register, 0x4098, 8) | ? | — | 221 | 814 | 593 |
| binaryLength | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 1211 | 1211 | 0 |
| offsetInObject | (register, 0x4018, 4) | ? | — | — | — | — |
| pRVar2 | (unique, 0x10000150, 8) | ? | — | 1200 | 1208 | 8 |
| pRVar2 | (unique, 0x10000158, 8) | ? | — | 1200 | 1209 | 9 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 342 | 1200 | 858 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 217 | 1208 | 991 |
| sizeInObject | (register, 0x4020, 4) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 52 | 53 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 359 | 360 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 377 | 378 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 281 | 282 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 299 | 300 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 328 | 329 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 135 | 136 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 164 | 165 | 1 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 206 | 207 | 1 |
| reals | (unique, 0x23700, 8) | ? | — | 815 | 1215 | 400 |
| reals | (unique, 0x23700, 8) | ? | — | 815 | 1194 | 379 |
| reals | (register, 0x40a0, 8) | ? | — | 281 | 1226 | 945 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 44 | 59 | 15 |
| uVar5 | (unique, 0x23700, 8) | ? | — | 253 | 823 | 570 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 253 | 823 | 570 |
| uVar5 | (register, 0x40b0, 8) | ? | — | 55 | 823 | 768 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 339 | 340 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 175 | 176 | 1 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 318 | 820 | 502 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 303 | 820 | 517 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 381 | 820 | 439 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 139 | 175 | 36 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 181 | 217 | 36 |
| local_3c | (unique, 0x48f00, 4) | ? | — | 64 | 970 | 906 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 89 | 977 | 888 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 977 | 978 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 978 | 984 | 6 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 979 | 984 | 5 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 980 | 984 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 980 | 981 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 981 | 981 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 971 | 972 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 972 | 986 | 14 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 973 | 974 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 974 | 986 | 12 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 975 | 986 | 11 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 975 | 976 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 976 | 976 | 0 |
| local_38 | (unique, 0x48f00, 4) | ? | — | 285 | 994 | 709 |
| local_38 | (unique, 0x48f00, 4) | ? | — | 47 | 989 | 942 |
| local_38 | (unique, 0x49100, 4) | ? | — | 363 | 992 | 629 |
| local_38 | (unique, 0x49100, 4) | ? | — | 345 | 991 | 646 |
| local_38 | (unique, 0x1000013d, 4) | ? | — | 1002 | 1197 | 195 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 989 | 1007 | 18 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 990 | 1007 | 17 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 990 | 1002 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 997 | 998 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 998 | 1004 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 999 | 1004 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1000 | 1004 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1000 | 1002 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1001 | 1197 | 196 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 991 | 991 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 992 | 1006 | 14 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 993 | 993 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 994 | 1006 | 12 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 995 | 1006 | 11 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 995 | 1197 | 202 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 996 | 1197 | 201 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1002 | 1007 | 5 |
| local_40 | (unique, 0x10000139, 4) | ? | — | 962 | 1196 | 234 |
| local_40 | (register, 0x5000, 4) | ? | — | 127 | 957 | 830 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 949 | 949 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 949 | 967 | 18 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 950 | 967 | 17 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 950 | 962 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 957 | 958 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 958 | 964 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 959 | 964 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 960 | 964 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 960 | 962 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 961 | 1196 | 235 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 951 | 952 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 952 | 966 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 953 | 954 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 954 | 966 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 955 | 966 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 955 | 1196 | 241 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 956 | 1196 | 240 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 962 | 967 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 3 |
| binaryLength | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar1 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwTexture * | (register, 0x4000, 8) |
| pRVar4 | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (unique, 0x10000141, 4) | 0x35a774 | MULTIEQUAL@0x35a778 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x35a5f0 | INDIRECT@0x35a604 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x35a778 | MULTIEQUAL@0x35a5f0 |
| stream | (register, 0x4098, 8) | 0x35a790 | COPY@0x35a790 |
| pRVar2 | (register, 0x4000, 8) | 0x35a774 | INT_EQUAL@0x35a774 |
| reals | (register, 0x40a0, 8) | 0x35a5f0 | PTRADD@0x35a5f0, PTRADD@0x35a6c8, PTRADD@0x35a6e4, PTRADD@0x35a700, CALL@0x35a714, PTRA... |
| uVar5 | (register, 0x40b0, 8) | 0x35a5f0 | INT_ADD@0x35a778 |
| pRVar4 | (register, 0x40a8, 8) | 0x35a73c | INT_NOTEQUAL@0x35a748, CALL@0x35a76c |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x35a684 | INDIRECT@0x35a6a4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x35a73c | INDIRECT@0x35a754 |
| local_38 | (unique, 0x1000013d, 4) | 0x35a774 | MULTIEQUAL@0x35a778 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x35a5f0 | INDIRECT@0x35a604 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x35a684 | INDIRECT@0x35a6a4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x35a73c | INDIRECT@0x35a754 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x35a778 | MULTIEQUAL@0x35a5f0 |
| local_40 | (unique, 0x10000139, 4) | 0x35a774 | MULTIEQUAL@0x35a778 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x35a5f0 | INDIRECT@0x35a604 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x35a684 | INDIRECT@0x35a6a4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x35a73c | INDIRECT@0x35a754 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x35a778 | MULTIEQUAL@0x35a5f0 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 261

## Decompiler AST

Nodes: 452 | Edges: 451

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35a5a8 | — |
| block_1 | BlockNode | B1 | 0x35a5e8 | — |
| block_2 | BlockNode | B2 | 0x35a5f0 | — |
| block_3 | BlockNode | B3 | 0x35a60c | — |
| block_4 | BlockNode | B4 | 0x35a6c8 | — |
| block_5 | BlockNode | B5 | 0x35a6e4 | — |
| block_6 | BlockNode | B6 | 0x35a700 | — |
| block_7 | BlockNode | B7 | 0x35a618 | — |
| block_8 | BlockNode | B8 | 0x35a708 | — |
| block_9 | BlockNode | B9 | 0x35a71c | — |
| block_10 | BlockNode | B10 | 0x35a738 | — |
| block_11 | BlockNode | B11 | 0x35a73c | — |
| block_12 | BlockNode | B12 | 0x35a75c | — |
| block_13 | BlockNode | B13 | 0x35a764 | — |
| block_14 | BlockNode | B14 | 0x35a620 | — |
| block_15 | BlockNode | B15 | 0x35a628 | — |
| block_16 | BlockNode | B16 | 0x35a648 | — |
| block_17 | BlockNode | B17 | 0x35a66c | — |
| block_18 | BlockNode | B18 | 0x35a674 | — |
| block_19 | BlockNode | B19 | 0x35a684 | — |
| block_20 | BlockNode | B20 | 0x35a688 | — |
| block_21 | BlockNode | B21 | 0x35a6ac | — |
| block_22 | BlockNode | B22 | 0x35a6b4 | — |
| block_23 | BlockNode | B23 | 0x35a774 | — |
| block_24 | BlockNode | B24 | 0x35a78c | — |
| block_25 | BlockNode | B25 | 0x35a778 | — |
| block_26 | BlockNode | B26 | 0x35a790 | — |
| stmt_0 | StmtNode | assignment | 0x35a5a8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x35a5c4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35a5cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35a5d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | load | 0x35a5d0 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35a5d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000168, 8) (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35a5d0 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000170, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35a5d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000178, 8) (register, 0x40a0, 8), (const, 0x50, 8) | — | — |
| stmt_16 | StmtNode | load | 0x35a5d8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35a5d8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000178, 8) | — | — |
| stmt_20 | StmtNode | call | 0x35a5e0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x35a5e0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35a5e0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35a5e0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x34, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x35a5e0 | 14 |
| expr_29 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35a5e0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000180, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35a5e4 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x35a5e4 | 17 |
| expr_35 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35a5e8 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35a5ec | 19 |
| expr_39 | ExprNode | (unique, 0x10000188, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35a5ec | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000188, 8) | — | — |
| stmt_42 | StmtNode | load | 0x35a5f0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35a5f0 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x35a5f0 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35a5f0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x35a5f0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x35a5f0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x35a5f0 | 27 |
| expr_55 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x35a5f0 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35a5f4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_60 | StmtNode | call | 0x35a604 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x35a604 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x35a604 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x48f00, 4), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x35a604 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35a604 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x35a604 | 35 |
| expr_71 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x35a604 | 36 |
| expr_73 | ExprNode | (unique, 0x10000190, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35a608 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x35a608 | 38 |
| expr_77 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x35a610 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x35a614 | 40 |
| expr_81 | ExprNode | None (ram, 0x35a6c8, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x35a618 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x35a61c | 42 |
| expr_85 | ExprNode | None (ram, 0x35a708, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x35a620 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffc4, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x35a624 | 44 |
| expr_89 | ExprNode | None (ram, 0x35a778, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x35a628 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35a628 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35a638 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | call | 0x35a640 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32b6d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x35a640 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x87, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x35a640 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x87, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x35a640 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x35a640 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x87, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x35a640 | 53 |
| expr_107 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x87, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x35a644 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x35a644 | 55 |
| expr_111 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x35a648 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001d0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x35a648 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_116 | StmtNode | assignment | 0x35a648 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35a64c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35a658 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35a660 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | call | 0x35a664 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x35a664 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x35a664 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x35a664 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x35a664 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4040, 4), (const, 0xa4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35a664 | 67 |
| expr_135 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xa4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35a664 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x35a668 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x35a668 | 70 |
| expr_141 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x35a670 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x35a670 | 72 |
| expr_145 | ExprNode | None (ram, 0x35a684, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x35a67c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x35a67c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xaf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x35a67c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xaf, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x35a67c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x35a67c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35a67c | 78 |
| expr_157 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xaf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35a680 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x35a680 | 80 |
| expr_161 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x35a684 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x35a684 | 82 |
| expr_165 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x35a684 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x35a684 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x35a684 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x35a684 | 86 |
| expr_173 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_174 | StmtNode | load | 0x35a688 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x35a688 | 88 |
| expr_177 | ExprNode | (unique, 0x100001e0, 8) (register, 0x40a0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x35a68c | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x35a698 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x35a6a0 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | call | 0x35a6a4 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x35a6a4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xce, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x35a6a4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xce, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x35a6a4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xce, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x35a6a4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4040, 4), (const, 0xce, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x35a6a4 | 97 |
| expr_195 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xce, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x35a6a4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x35a6a8 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x35a6a8 | 100 |
| expr_201 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x35a6b0 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x35a6b0 | 102 |
| expr_205 | ExprNode | None (ram, 0x35a778, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | call | 0x35a6bc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x35a6bc | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x35a6bc | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x35a6bc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x35a6bc | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x35a6bc | 108 |
| expr_217 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0xd9, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x35a6c0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x35a6c8 | 110 |
| expr_221 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x35a6c8 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_224 | StmtNode | assignment | 0x35a6cc | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x35a6dc | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_228 | StmtNode | assignment | 0x35a6dc | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x167, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x35a6dc | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x167, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x35a6dc | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x49100, 4), (const, 0x167, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x35a6dc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x167, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x35a6dc | 118 |
| expr_237 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x167, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x35a6dc | 119 |
| expr_239 | ExprNode | (unique, 0x10000198, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x35a6e0 | 120 |
| expr_241 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x35a6e0 | 121 |
| expr_243 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_244 | StmtNode | load | 0x35a6e4 | 122 |
| expr_245 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x35a6e4 | 123 |
| expr_247 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_248 | StmtNode | assignment | 0x35a6e8 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x35a6f8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x35a6f8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x179, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x35a6f8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x179, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x35a6f8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x49100, 4), (const, 0x179, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x35a6f8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x179, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x35a6f8 | 130 |
| expr_261 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x179, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x35a6f8 | 131 |
| expr_263 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x35a6fc | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x35a6fc | 133 |
| expr_267 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | load | 0x35a700 | 134 |
| expr_269 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001a8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x35a700 | 135 |
| expr_271 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_272 | StmtNode | assignment | 0x35a700 | 136 |
| expr_273 | ExprNode | (unique, 0x100001a8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x35a704 | 137 |
| expr_275 | ExprNode | None (ram, 0x35a73c, 1) | — | — |
| stmt_276 | StmtNode | call | 0x35a714 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32b6d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x35a714 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x119, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x35a714 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x119, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x35a714 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x119, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x35a714 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x119, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x35a714 | 143 |
| expr_287 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x119, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x35a718 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x35a718 | 145 |
| expr_291 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | load | 0x35a71c | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x35a71c | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x35a720 | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x35a730 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_300 | StmtNode | assignment | 0x35a730 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x12b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x35a730 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x35a730 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x12b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x35a730 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x35a730 | 154 |
| expr_309 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x12b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x35a730 | 155 |
| expr_311 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x35a734 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x35a734 | 157 |
| expr_315 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x35a738 | 158 |
| expr_317 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001b8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x35a738 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_320 | StmtNode | assignment | 0x35a738 | 160 |
| expr_321 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x35a73c | 161 |
| expr_323 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x35a73c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x35a73c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x35a73c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x35a73c | 165 |
| expr_331 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x35a73c | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x35a748 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x35a750 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | call | 0x35a754 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_340 | StmtNode | assignment | 0x35a754 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x148, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x35a754 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x148, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x35a754 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x148, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x35a754 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4040, 4), (const, 0x148, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x35a754 | 174 |
| expr_349 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x148, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x35a754 | 175 |
| expr_351 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x35a758 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x35a758 | 177 |
| expr_355 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x35a760 | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x35a760 | 179 |
| expr_359 | ExprNode | None (ram, 0x35a774, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x35a760 | 180 |
| expr_361 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x35a760 | 181 |
| expr_363 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | call | 0x35a76c | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x35a76c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x153, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x35a76c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x153, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x35a76c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x153, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x35a76c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x153, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x35a76c | 187 |
| expr_375 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x153, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x35a770 | 188 |
| expr_377 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x35a770 | 189 |
| expr_379 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x31600, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x35a774 | 190 |
| expr_381 | ExprNode | (unique, 0x10000138, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x35a774 | 191 |
| expr_383 | ExprNode | None (ram, 0x35a78c, 1), (unique, 0x10000138, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x35a774 | 192 |
| expr_385 | ExprNode | (unique, 0x10000139, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x35a774 | 193 |
| expr_387 | ExprNode | (unique, 0x1000013d, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x35a774 | 194 |
| expr_389 | ExprNode | (unique, 0x10000141, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x35a774 | 195 |
| expr_391 | ExprNode | (unique, 0x10000145, 4) (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x99474... | — | — |
| stmt_392 | StmtNode | assignment | 0x35a774 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (unique, 0x10000150, 8), (unique, 0x10000158, 8), (uniq... | — | — |
| stmt_394 | StmtNode | assignment | 0x35a778 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x35a778 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x35a778 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x35a778 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x35a778 | 201 |
| expr_403 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4), (unique, 0x1000014... | — | — |
| stmt_404 | StmtNode | assignment | 0x35a77c | 202 |
| expr_405 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x35a780 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x35a784 | 204 |
| expr_409 | ExprNode | None (ram, 0x35a5f0, 1), (register, 0x105, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x35a78c | 205 |
| expr_411 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x35a78c | 206 |
| expr_413 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)... | — | — |
| stmt_414 | StmtNode | assignment | 0x35a790 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x35a790 | 208 |
| expr_417 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x35a790 | 209 |
| expr_419 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_420 | StmtNode | return | 0x35a7a4 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x35a7a4 | 211 |
| expr_423 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35a5a8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x35a5c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 2 | 0x35a5cc | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 3 | 0x35a5d0 | (unique, 0x10000170, 8) = (unique, 0x10000168, 8) + (register, 0x4040, 8) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35a5d0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x35a5d0 | (unique, 0x10000168, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000168, 8) | (register, 0x4010, 8) | inferred |
| 6 | 0x35a5d0 | (unique, 0xe300, 8) = cast((unique, 0x10000170, 8)) | (unique, 0xe300, 8) | (unique, 0x10000170, 8) | inferred |
| 7 | 0x35a5d8 | (unique, 0x10000178, 8) = (register, 0x40a0, 8) + (const, 0x50, 8) | (unique, 0x10000178, 8) | (register, 0x40a0, 8), (const, 0x50, 8) | exact |
| 8 | 0x35a5d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x35a5d8 | (unique, 0xc000, 8) = cast((unique, 0x10000178, 8)) | (unique, 0xc000, 8) | (unique, 0x10000178, 8) | inferred |
| 10 | 0x35a5e0 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x10000180, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10000180, 8),... | inferred |
| 11 | 0x35a5e0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x34, 4) | inferred |
| 12 | 0x35a5e0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x34, 4) | inferred |
| 13 | 0x35a5e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x34, 4) | inferred |
| 14 | 0x35a5e0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x34, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x34, 4) | inferred |
| 15 | 0x35a5e0 | (unique, 0x10000180, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000180, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x35a5e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x35a5e4 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x35a5e8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x35a5ec | (unique, 0x10000188, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x10000188, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 20 | 0x35a5ec | (unique, 0x23700, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x23700, 8) | (unique, 0x10000188, 8) | inferred |
| 21 | 0x35a5f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x35a5f0 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 23 | 0x35a5f0 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x35a5f0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 25 | 0x35a5f0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 26 | 0x35a5f0 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 27 | 0x35a5f0 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 28 | 0x35a5f0 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 29 | 0x35a5f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 30 | 0x35a604 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x10000190, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10000190, 8),... | inferred |
| 31 | 0x35a604 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4e, 4) | inferred |
| 32 | 0x35a604 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x48f00, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x48f00, 4), (const, 0x4e, 4) | inferred |
| 33 | 0x35a604 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x35a604 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x4e, 4) | inferred |
| 35 | 0x35a604 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x4e, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x4e, 4) | inferred |
| 36 | 0x35a604 | (unique, 0x10000190, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000190, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x35a608 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x35a608 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x35a610 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc4, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0x4, 4) | inferred |
| 40 | 0x35a614 | if ((register, 0x108, 1)) goto (ram, 0x35a6c8, 1) |  | (ram, 0x35a6c8, 1), (register, 0x108, 1) | inferred |
| 41 | 0x35a618 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0x2, 4) | inferred |
| 42 | 0x35a61c | if ((register, 0x108, 1)) goto (ram, 0x35a708, 1) |  | (ram, 0x35a708, 1), (register, 0x108, 1) | inferred |
| 43 | 0x35a620 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffffc4, 4), (const, 0x1, 4) | inferred |
| 44 | 0x35a624 | if ((register, 0x108, 1)) goto (ram, 0x35a778, 1) |  | (ram, 0x35a778, 1), (register, 0x108, 1) | inferred |
| 45 | 0x35a628 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x35a628 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 47 | 0x35a638 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x35a640 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 49 | 0x35a640 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x87, 4) | inferred |
| 50 | 0x35a640 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x87, 4) | inferred |
| 51 | 0x35a640 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | inferred |
| 52 | 0x35a640 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x87, 4) | inferred |
| 53 | 0x35a640 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x87, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x87, 4) | inferred |
| 54 | 0x35a644 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x35a644 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x35a648 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001d0, 8) | exact |
| 57 | 0x35a648 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 58 | 0x35a648 | (unique, 0x100001d0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d0, 8) | (unique, 0xcb00, 8) | inferred |
| 59 | 0x35a64c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 60 | 0x35a658 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 61 | 0x35a660 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 62 | 0x35a664 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100001d8, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001d8, 8),... | inferred |
| 63 | 0x35a664 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4) | inferred |
| 64 | 0x35a664 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4) | inferred |
| 65 | 0x35a664 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4) | inferred |
| 66 | 0x35a664 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4040, 4), (const, 0xa4, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4040, 4), (const, 0xa4, 4) | inferred |
| 67 | 0x35a664 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xa4, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xa4, 4) | inferred |
| 68 | 0x35a664 | (unique, 0x100001d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d8, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x35a668 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x35a668 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x35a670 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 72 | 0x35a670 | if ((unique, 0x31500, 1)) goto (ram, 0x35a684, 1) |  | (ram, 0x35a684, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x35a67c | (register, 0x4000, 8) = (ram, 0x32d930, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x35a67c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xaf, 4) | inferred |
| 75 | 0x35a67c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xaf, 4) | inferred |
| 76 | 0x35a67c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4) | inferred |
| 77 | 0x35a67c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xaf, 4) | inferred |
| 78 | 0x35a67c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xaf, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xaf, 4) | inferred |
| 79 | 0x35a680 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x35a680 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x35a684 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x35a684 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x35a684 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 84 | 0x35a684 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 85 | 0x35a684 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 86 | 0x35a684 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 87 | 0x35a688 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 88 | 0x35a688 | (unique, 0x100001e0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001e0, 8) | (register, 0x40a0, 8) | inferred |
| 89 | 0x35a68c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 90 | 0x35a698 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 91 | 0x35a6a0 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 92 | 0x35a6a4 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100001e8, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001e8, 8),... | inferred |
| 93 | 0x35a6a4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xce, 4) | inferred |
| 94 | 0x35a6a4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xce, 4) | inferred |
| 95 | 0x35a6a4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xce, 4) | inferred |
| 96 | 0x35a6a4 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4040, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4040, 4), (const, 0xce, 4) | inferred |
| 97 | 0x35a6a4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xce, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xce, 4) | inferred |
| 98 | 0x35a6a4 | (unique, 0x100001e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e8, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x35a6a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x35a6a8 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x35a6b0 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 102 | 0x35a6b0 | if ((unique, 0x31500, 1)) goto (ram, 0x35a778, 1) |  | (ram, 0x35a778, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x35a6bc | (register, 0x4000, 8) = (ram, 0x32d930, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x35a6bc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd9, 4) | inferred |
| 105 | 0x35a6bc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd9, 4) | inferred |
| 106 | 0x35a6bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd9, 4) | inferred |
| 107 | 0x35a6bc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xd9, 4) | inferred |
| 108 | 0x35a6bc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0xd9, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0xd9, 4) | inferred |
| 109 | 0x35a6c0 | (unique, 0x10000150, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x35a6c8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 111 | 0x35a6c8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 112 | 0x35a6cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 113 | 0x35a6dc | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x10000198, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x10000198, 8),... | inferred |
| 114 | 0x35a6dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x167, 4) | inferred |
| 115 | 0x35a6dc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x167, 4) | inferred |
| 116 | 0x35a6dc | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x49100, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x49100, 4), (const, 0x167, 4) | inferred |
| 117 | 0x35a6dc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x167, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x167, 4) | inferred |
| 118 | 0x35a6dc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x167, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x167, 4) | inferred |
| 119 | 0x35a6dc | (unique, 0x10000198, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000198, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x35a6e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x35a6e0 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 122 | 0x35a6e4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 123 | 0x35a6e4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 124 | 0x35a6e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 125 | 0x35a6f8 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100001a0, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001a0, 8),... | inferred |
| 126 | 0x35a6f8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x179, 4) | inferred |
| 127 | 0x35a6f8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x179, 4) | inferred |
| 128 | 0x35a6f8 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x49100, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x49100, 4), (const, 0x179, 4) | inferred |
| 129 | 0x35a6f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x179, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x179, 4) | inferred |
| 130 | 0x35a6f8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x179, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x179, 4) | inferred |
| 131 | 0x35a6f8 | (unique, 0x100001a0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a0, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x35a6fc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x35a6fc | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x35a700 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001a8, 8) | exact |
| 135 | 0x35a700 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 136 | 0x35a700 | (unique, 0x100001a8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a8, 8) | (unique, 0xcb00, 8) | inferred |
| 137 | 0x35a704 | branch((ram, 0x35a73c, 1)) |  | (ram, 0x35a73c, 1) | inferred |
| 138 | 0x35a714 | (register, 0x4000, 8) = (ram, 0x32b6d0, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b6d0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 139 | 0x35a714 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x119, 4) | inferred |
| 140 | 0x35a714 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x119, 4) | inferred |
| 141 | 0x35a714 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x119, 4) | inferred |
| 142 | 0x35a714 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x119, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x119, 4) | inferred |
| 143 | 0x35a714 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x119, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x119, 4) | inferred |
| 144 | 0x35a718 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x35a718 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x35a71c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x35a71c | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 148 | 0x35a720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 149 | 0x35a730 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100001b0, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001b0, 8),... | inferred |
| 150 | 0x35a730 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12b, 4) | inferred |
| 151 | 0x35a730 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4) | inferred |
| 152 | 0x35a730 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x12b, 4) | inferred |
| 153 | 0x35a730 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4) | inferred |
| 154 | 0x35a730 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x12b, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x12b, 4) | inferred |
| 155 | 0x35a730 | (unique, 0x100001b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b0, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x35a734 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x35a734 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x35a738 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001b8, 8) | exact |
| 159 | 0x35a738 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 160 | 0x35a738 | (unique, 0x100001b8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b8, 8) | (unique, 0xcb00, 8) | inferred |
| 161 | 0x35a73c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 162 | 0x35a73c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 163 | 0x35a73c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 164 | 0x35a73c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 165 | 0x35a73c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 166 | 0x35a73c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 167 | 0x35a748 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 168 | 0x35a750 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 169 | 0x35a754 | (register, 0x4000, 8) = (ram, 0x32e1b0, 8)((register, 0x4000, 8), (unique, 0x100001c0, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32e1b0, 8), (register, 0x4000, 8), (unique, 0x100001c0, 8),... | inferred |
| 170 | 0x35a754 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x148, 4) | inferred |
| 171 | 0x35a754 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x148, 4) | inferred |
| 172 | 0x35a754 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x148, 4) | inferred |
| 173 | 0x35a754 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4040, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4040, 4), (const, 0x148, 4) | inferred |
| 174 | 0x35a754 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x148, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x148, 4) | inferred |
| 175 | 0x35a754 | (unique, 0x100001c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c0, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x35a758 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x35a758 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x35a760 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffcc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 4), (const, 0x0, 4) | inferred |
| 179 | 0x35a760 | if ((unique, 0x31500, 1)) goto (ram, 0x35a774, 1) |  | (ram, 0x35a774, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x35a760 | (unique, 0x10000158, 8) = copy((unique, 0x100001c8, 8)) | (unique, 0x10000158, 8) | (unique, 0x100001c8, 8) | inferred |
| 181 | 0x35a760 | (unique, 0x100001c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x35a76c | (register, 0x4000, 8) = (ram, 0x32d930, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d930, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x35a76c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x153, 4) | inferred |
| 184 | 0x35a76c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x153, 4) | inferred |
| 185 | 0x35a76c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x153, 4) | inferred |
| 186 | 0x35a76c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x153, 4) | inferred |
| 187 | 0x35a76c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x153, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x153, 4) | inferred |
| 188 | 0x35a770 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 189 | 0x35a770 | if ((unique, 0x31600, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x31600, 1) | inferred |
| 190 | 0x35a774 | (unique, 0x10000138, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x35a774 | if ((unique, 0x10000138, 1)) goto (ram, 0x35a78c, 1) |  | (ram, 0x35a78c, 1), (unique, 0x10000138, 1) | inferred |
| 192 | 0x35a774 | (unique, 0x10000139, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x10000139, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 193 | 0x35a774 | (unique, 0x1000013d, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x1000013d, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 194 | 0x35a774 | (unique, 0x10000141, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (unique, 0x10000141, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 195 | 0x35a774 | (unique, 0x10000145, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (unique, 0x10000145, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 196 | 0x35a774 | (register, 0x4000, 8) = phi((unique, 0x10000150, 8), (unique, 0x10000158, 8), (unique, 0x10000158, 8)) | (register, 0x4000, 8) | (unique, 0x10000150, 8), (unique, 0x10000158, 8), (unique, 0x100001... | inferred |
| 197 | 0x35a778 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 198 | 0x35a778 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (unique, 0x10000139, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (un... | inferred |
| 199 | 0x35a778 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (unique, 0x1000013d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (un... | inferred |
| 200 | 0x35a778 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (unique, 0x10000141, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (un... | inferred |
| 201 | 0x35a778 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (unique, 0x10000145, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (unique, 0x10000145, 4) | inferred |
| 202 | 0x35a77c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x2, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 203 | 0x35a780 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 204 | 0x35a784 | if ((register, 0x105, 1)) goto (ram, 0x35a5f0, 1) |  | (ram, 0x35a5f0, 1), (register, 0x105, 1) | inferred |
| 205 | 0x35a78c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 206 | 0x35a78c | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (unique, 0x10000145, 4), (ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0x994740, 4), (ram, 0... | inferred |
| 207 | 0x35a790 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 208 | 0x35a790 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x35a790 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 210 | 0x35a7a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 211 | 0x35a7a4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x35a5a8\n0x35a5e4"]
    BB1["Block 1\n0x35a5e8\n0x35a5ec"]
    BB2["Block 2\n0x35a5f0\n0x35a608"]
    BB3["Block 3\n0x35a60c\n0x35a614"]
    BB4["Block 4\n0x35a6c8\n0x35a6e0"]
    BB5["Block 5\n0x35a6e4\n0x35a6fc"]
    BB6["Block 6\n0x35a700\n0x35a704"]
    BB7["Block 7\n0x35a618\n0x35a61c"]
    BB8["Block 8\n0x35a708\n0x35a718"]
    BB9["Block 9\n0x35a71c\n0x35a734"]
    BB10["Block 10\n0x35a738\n0x35a738"]
    BB11["Block 11\n0x35a73c\n0x35a758"]
    BB12["Block 12\n0x35a75c\n0x35a760"]
    BB13["Block 13\n0x35a764\n0x35a770"]
    BB14["Block 14\n0x35a620\n0x35a624"]
    BB15["Block 15\n0x35a628\n0x35a644"]
    BB16["Block 16\n0x35a648\n0x35a668"]
    BB17["Block 17\n0x35a66c\n0x35a670"]
    BB18["Block 18\n0x35a674\n0x35a680"]
    BB19["Block 19\n0x35a684\n0x35a684"]
    BB20["Block 20\n0x35a688\n0x35a6a8"]
    BB21["Block 21\n0x35a6ac\n0x35a6b0"]
    BB22["Block 22\n0x35a6b4\n0x35a6c0"]
    BB23["Block 23\n0x35a774\n0x35a774"]
    BB24["Block 24\n0x35a78c\n0x35a78c"]
    BB25["Block 25\n0x35a778\n0x35a784"]
    BB26["Block 26\n0x35a790\n0x35a7a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB24
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB24
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB24
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35a5a8 | 0x35a5e4 | 0 | 2 |
| 1 | 0x35a5e8 | 0x35a5ec | 1 | 1 |
| 2 | 0x35a5f0 | 0x35a608 | 2 | 2 |
| 3 | 0x35a60c | 0x35a614 | 1 | 2 |
| 4 | 0x35a6c8 | 0x35a6e0 | 1 | 2 |
| 5 | 0x35a6e4 | 0x35a6fc | 1 | 2 |
| 6 | 0x35a700 | 0x35a704 | 1 | 1 |
| 7 | 0x35a618 | 0x35a61c | 1 | 2 |
| 8 | 0x35a708 | 0x35a718 | 1 | 2 |
| 9 | 0x35a71c | 0x35a734 | 1 | 2 |
| 10 | 0x35a738 | 0x35a738 | 1 | 1 |
| 11 | 0x35a73c | 0x35a758 | 2 | 2 |
| 12 | 0x35a75c | 0x35a760 | 1 | 2 |
| 13 | 0x35a764 | 0x35a770 | 1 | 2 |
| 14 | 0x35a620 | 0x35a624 | 1 | 2 |
| 15 | 0x35a628 | 0x35a644 | 1 | 2 |
| 16 | 0x35a648 | 0x35a668 | 1 | 2 |
| 17 | 0x35a66c | 0x35a670 | 1 | 2 |
| 18 | 0x35a674 | 0x35a680 | 1 | 2 |
| 19 | 0x35a684 | 0x35a684 | 2 | 2 |
| 20 | 0x35a688 | 0x35a6a8 | 1 | 2 |
| 21 | 0x35a6ac | 0x35a6b0 | 1 | 2 |
| 22 | 0x35a6b4 | 0x35a6c0 | 1 | 1 |
| 23 | 0x35a774 | 0x35a774 | 3 | 2 |
| 24 | 0x35a78c | 0x35a78c | 14 | 1 |
| 25 | 0x35a778 | 0x35a784 | 3 | 2 |
| 26 | 0x35a790 | 0x35a7a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x35a5a8\n0x35a5e7"]
    BB1["Block 1\n0x35a5e8\n0x35a5ef"]
    BB2["Block 2\n0x35a5f0\n0x35a60b"]
    BB3["Block 3\n0x35a60c\n0x35a617"]
    BB4["Block 4\n0x35a618\n0x35a61f"]
    BB5["Block 5\n0x35a620\n0x35a627"]
    BB6["Block 6\n0x35a628\n0x35a647"]
    BB7["Block 7\n0x35a648\n0x35a66b"]
    BB8["Block 8\n0x35a66c\n0x35a673"]
    BB9["Block 9\n0x35a674\n0x35a683"]
    BB10["Block 10\n0x35a684\n0x35a687"]
    BB11["Block 11\n0x35a688\n0x35a6ab"]
    BB12["Block 12\n0x35a6ac\n0x35a6b3"]
    BB13["Block 13\n0x35a6b4\n0x35a6c3"]
    BB14["Block 14\n0x35a6c4\n0x35a6c7"]
    BB15["Block 15\n0x35a6c8\n0x35a6e3"]
    BB16["Block 16\n0x35a6e4\n0x35a6ff"]
    BB17["Block 17\n0x35a700\n0x35a707"]
    BB18["Block 18\n0x35a708\n0x35a71b"]
    BB19["Block 19\n0x35a71c\n0x35a737"]
    BB20["Block 20\n0x35a738\n0x35a73b"]
    BB21["Block 21\n0x35a73c\n0x35a75b"]
    BB22["Block 22\n0x35a75c\n0x35a763"]
    BB23["Block 23\n0x35a764\n0x35a773"]
    BB24["Block 24\n0x35a774\n0x35a777"]
    BB25["Block 25\n0x35a778\n0x35a787"]
    BB26["Block 26\n0x35a788\n0x35a78b"]
    BB27["Block 27\n0x35a78c\n0x35a78f"]
    BB28["Block 28\n0x35a790\n0x35a7a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB27
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB27
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB27
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35a5a8 | 0x35a5e7 | 16 |
| 1 | 0x35a5e8 | 0x35a5ef | 2 |
| 2 | 0x35a5f0 | 0x35a60b | 7 |
| 3 | 0x35a60c | 0x35a617 | 3 |
| 4 | 0x35a618 | 0x35a61f | 2 |
| 5 | 0x35a620 | 0x35a627 | 2 |
| 6 | 0x35a628 | 0x35a647 | 8 |
| 7 | 0x35a648 | 0x35a66b | 9 |
| 8 | 0x35a66c | 0x35a673 | 2 |
| 9 | 0x35a674 | 0x35a683 | 4 |
| 10 | 0x35a684 | 0x35a687 | 1 |
| 11 | 0x35a688 | 0x35a6ab | 9 |
| 12 | 0x35a6ac | 0x35a6b3 | 2 |
| 13 | 0x35a6b4 | 0x35a6c3 | 4 |
| 14 | 0x35a6c4 | 0x35a6c7 | 1 |
| 15 | 0x35a6c8 | 0x35a6e3 | 7 |
| 16 | 0x35a6e4 | 0x35a6ff | 7 |
| 17 | 0x35a700 | 0x35a707 | 2 |
| 18 | 0x35a708 | 0x35a71b | 5 |
| 19 | 0x35a71c | 0x35a737 | 7 |
| 20 | 0x35a738 | 0x35a73b | 1 |
| 21 | 0x35a73c | 0x35a75b | 8 |
| 22 | 0x35a75c | 0x35a763 | 2 |
| 23 | 0x35a764 | 0x35a773 | 4 |
| 24 | 0x35a774 | 0x35a777 | 1 |
| 25 | 0x35a778 | 0x35a787 | 4 |
| 26 | 0x35a788 | 0x35a78b | 1 |
| 27 | 0x35a78c | 0x35a78f | 1 |
| 28 | 0x35a790 | 0x35a7a7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 3 | 23 |
| 0 | 24 |
| 3 | 25 |
| 0 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | binaryLength | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32d930, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32d930, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32b6d0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32e1b0, 8) |
| call_arg | callee: (ram, 0x32d930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MatFXMaterialStreamWrite["MatFXMaterialStreamWrite"]
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteReal_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwTextureStreamWrite_callee["RwTextureStreamWrite"]
    MatFXMaterialStreamWrite -->|"call"| RwTextureStreamWrite_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwTextureStreamWrite_callee["RwTextureStreamWrite"]
    MatFXMaterialStreamWrite -->|"call"| RwTextureStreamWrite_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteReal_callee["RwStreamWriteReal"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteReal_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    MatFXMaterialStreamWrite -->|"call"| RwStreamWriteInt32_callee
    RwTextureStreamWrite_callee["RwTextureStreamWrite"]
    MatFXMaterialStreamWrite -->|"call"| RwTextureStreamWrite_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a5e0` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a604` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x35a640` | No | Yes | RwStreamWriteReal |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a664` | No | Yes | RwStreamWriteInt32 |
| `RwTextureStreamWrite` | `—` | `0x32d930` | `0x35a67c` | No | Yes | RwTextureStreamWrite |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a6a4` | No | Yes | RwStreamWriteInt32 |
| `RwTextureStreamWrite` | `—` | `0x32d930` | `0x35a6bc` | No | Yes | RwTextureStreamWrite |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a6dc` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a6f8` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteReal` | `—` | `0x32b6d0` | `0x35a714` | No | Yes | RwStreamWriteReal |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a730` | No | Yes | RwStreamWriteInt32 |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x35a754` | No | Yes | RwStreamWriteInt32 |
| `RwTextureStreamWrite` | `—` | `0x32d930` | `0x35a76c` | No | Yes | RwTextureStreamWrite |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867d70` | — | — | INDIRECTION | No | Yes |
| `0x88c1b0` | — | — | DATA | No | Yes |
| `0x359c2c` | RpMatFXPluginAttach | — | PARAM | No | Yes |
