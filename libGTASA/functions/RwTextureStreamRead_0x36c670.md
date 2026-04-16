# Function: `RwTextureStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36c670` |
| **Signature** | `RwTexture * RwTextureStreamRead(RwStream * stream)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x36c670` .. `0x36c833` |

## Function Metadata

**Comment:**

babintex.cpp:613
DWARF DIE: d02be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36c670
 * Signature: RwTexture * RwTextureStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: RwTextureGetMipmapping @ 0x323b10 | (global)
 * CALLEE: RwTextureGetAutoMipmapping @ 0x326310 | (global)
 * CALLEE: RwTextureSetMipmapping @ 0x3276b0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwTextureSetAutoMipmapping @ 0x32cc30 | (global)
 * CALLEE: _rwStringStreamFindAndRead @ 0x36c0b8 | (global)
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: _rwPluginRegistryReadDataChunks @ 0x330430 | (global)
 * CALLEE: _rwPluginRegistrySkipDataChunks @ 0x32af00 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: RwChar * | RwChar
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwError[16] | RwError[16
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: long | long
 * TYPE: uint[2] | uint[2
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: RwStream * | RwStream
 */

/* babintex.cpp:613
   DWARF DIE: d02be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTextureStreamRead(RwStream *stream)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  RwBool RVar4;
  RwUInt32 RVar5;
  RwBool enable;
  RwBool enable_00;
  RwChar *pRVar6;
  RwTexture *object;
  RwPluginRegistry *pRVar7;
  RwTexture *pRVar8;
  uint local_158 [2];
  RwUInt32 local_150;
  RwUInt32 local_14c;
  RwChar aRStack_148 [128];
  RwError local_c8 [16];
  long local_48;
  
                    /* Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  RVar4 = RwStreamFindChunk(stream,1,&local_14c,&local_150);
  if (RVar4 != 0) {
    if (local_150 - 0x34000 >> 2 < 0x801) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwChar[128] textureName@[DW_OP_breg31(sp): +152]
                       Unresolved local var: RwChar[128] textureMask@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwTextureAddressMode addressingV@[???]
                       Unresolved local var: RwTextureFilterMode filtering@[???]
                       Unresolved local var: RwBool mipmapState@[???]
                       Unresolved local var: RwBool autoMipmapState@[???]
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: RwTextureAddressMode addressingU@[???]
                       Unresolved local var: rwStreamTexture texFiltAddr@[???]
                       Unresolved local var: RwTextureStreamFlags flags@[???] */
      local_158[0] = 0;
      RVar5 = RwStreamRead(stream,local_158,local_14c);
      if (RVar5 == local_14c) {
        RwMemNative32(local_158,4);
        uVar1 = local_158[0] & 0xff;
        if ((local_158[0] & 0xf000) == 0) {
          local_158[0] = (local_158[0] & 0xf00) << 4 | local_158[0];
        }
        uVar3 = local_158[0];
        RVar4 = RwTextureGetMipmapping();
        enable = RwTextureGetAutoMipmapping();
        if (uVar1 - 3 < 4) {
          RwTextureSetMipmapping(1);
          if ((uVar3 >> 0x10 & 1) != 0) goto LAB_0036c764;
          enable_00 = 1;
        }
        else {
          RwTextureSetMipmapping(0);
LAB_0036c764:
          enable_00 = 0;
        }
        RwTextureSetAutoMipmapping(enable_00);
        pRVar6 = _rwStringStreamFindAndRead((RwChar *)local_c8,stream);
        if ((pRVar6 != (RwChar *)0x0) &&
           (pRVar6 = _rwStringStreamFindAndRead(aRStack_148,stream), pRVar6 != (RwChar *)0x0)) {
          object = RwTextureRead((RwChar *)local_c8,aRStack_148);
          if (object != (RwTexture *)0x0) {
            if (object->refCount == 1) {
              object->filterAddressing = local_158[0] & 0xffff;
            }
            RwTextureSetMipmapping(RVar4);
            RwTextureSetAutoMipmapping(enable);
            pRVar7 = _rwPluginRegistryReadDataChunks(&textureTKList,stream,object);
            pRVar8 = (RwTexture *)0x0;
            if (pRVar7 != (RwPluginRegistry *)0x0) {
              pRVar8 = object;
            }
            goto LAB_0036c808;
          }
          _rwPluginRegistrySkipDataChunks(&textureTKList,stream);
        }
        RwTextureSetMipmapping(RVar4);
        RwTextureSetAutoMipmapping(enable);
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_c8[0].pluginID = 0;
      local_c8[0].errorCode = _rwerror(-0x7ffffffc);
      RwErrorSet(local_c8);
    }
  }
  pRVar8 = (RwTexture *)0x0;
LAB_0036c808:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pRVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36c688` | **CALLOTHER** | `(unique, 0x100000b4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x36c68c` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x36c68c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x36c68c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 4 | `0x36c694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36c698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36c6a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 7 | `0x36c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x36c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x36c6a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x36c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x36c6a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x36c6a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36c6a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x36c6a8` | **CBRANCH** | `` | `(ram, 0x36c804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x36c6b0` | **INT_SUB** | `(unique, 0x79000, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x34000, 4)` | Integer subtraction |
| 16 | `0x36c6b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x36c6bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x50c00, 4), (const, 0x801, 4)` | Unsigned integer less-than (<) |
| 18 | `0x36c6bc` | **CBRANCH** | `` | `(ram, 0x36c73c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x36c6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x36c6cc` | **COPY** | `(stack, 0xfffffffffffffea8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x36c6d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (sta...` | Direct function call |
| 22 | `0x36c6d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x36c6d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36c6d0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36c6d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x36c6d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xfffffffffffffeb4, 4)` | Integer equality comparison (==) |
| 28 | `0x36c6dc` | **CBRANCH** | `` | `(ram, 0x36c804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x36c6e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x36c6e8` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 31 | `0x36c6e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36c6e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36c6e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x36c6f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf000, 4)` | Bitwise AND |
| 36 | `0x36c6f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xff, 4)` | Bitwise AND |
| 37 | `0x36c6f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x36c6f8` | **CBRANCH** | `` | `(ram, 0x36c70c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x36c700` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x100000f0, 4), (const, 0x4, 4)` | Left bit shift |
| 40 | `0x36c700` | **INT_AND** | `(unique, 0x100000f0, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf00, 4)` | Bitwise AND |
| 41 | `0x36c704` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (stack, 0xfffffffffffffea8, 4)` | Bitwise OR |
| 42 | `0x36c70c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323b10, 8)` | Direct function call |
| 43 | `0x36c70c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36c70c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x36c70c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36c70c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x36c70c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x36c70c` | **COPY** | `(unique, 0x10000166, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| 49 | `0x36c714` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326310, 8)` | Direct function call |
| 50 | `0x36c714` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36c714` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36c714` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x36c714` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x36c718` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer subtraction |
| 55 | `0x36c724` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 56 | `0x36c724` | **CBRANCH** | `` | `(ram, 0x36c75c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x36c72c` | **CALL** | `` | `(ram, 0x3276b0, 8), (const, 0x1, 4)` | Direct function call |
| 58 | `0x36c72c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x36c72c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x36c72c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x36c72c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x36c730` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000166, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x36c730` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 64 | `0x36c730` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x36c730` | **CBRANCH** | `` | `(ram, 0x36c764, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x36c734` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 67 | `0x36c738` | **BRANCH** | `` | `(ram, 0x36c768, 1)` | Unconditional jump to target address |
| 68 | `0x36c744` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x36c748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000004, 4)` | Direct function call |
| 70 | `0x36c748` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x36c748` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36c748` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36c750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36c754` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 75 | `0x36c754` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x36c754` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36c754` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x4000, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x36c754` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x36c758` | **BRANCH** | `` | `(ram, 0x36c804, 1)` | Unconditional jump to target address |
| 80 | `0x36c760` | **CALL** | `` | `(ram, 0x3276b0, 8), (const, 0x0, 4)` | Direct function call |
| 81 | `0x36c760` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x36c760` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x36c760` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x36c760` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x36c764` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x36c764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x36c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x36c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x36c764` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x36c768` | **CALL** | `` | `(ram, 0x32cc30, 8), (register, 0x4000, 4)` | Direct function call |
| 91 | `0x36c768` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x36c768` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x36c768` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x36c768` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x36c768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x36c768` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x36c768` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x36c768` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x36c768` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x36c76c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x36c774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36c0b8, 8), (unique, 0x1000018a, 8), (register, 0x4000, 8)` | Direct function call |
| 102 | `0x36c774` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x36c774` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x36c774` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x36c774` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36c774` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x36c778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x36c778` | **CBRANCH** | `` | `(ram, 0x36c7f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x36c77c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x36c784` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x36c0b8, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 111 | `0x36c784` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x36c784` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x36c784` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x36c784` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x36c788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x36c788` | **CBRANCH** | `` | `(ram, 0x36c7f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x36c78c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x36c790` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x36c794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000192, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x36c794` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x36c794` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x36c794` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x36c794` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x36c794` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 125 | `0x36c79c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x36c79c` | **CBRANCH** | `` | `(ram, 0x36c7e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x36c7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x36c7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x36c7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 130 | `0x36c7a8` | **CBRANCH** | `` | `(ram, 0x36c7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x36c7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 132 | `0x36c7b0` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 133 | `0x36c7b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x36c7b8` | **CALL** | `` | `(ram, 0x3276b0, 8), (register, 0x4000, 4)` | Direct function call |
| 135 | `0x36c7b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x36c7b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x36c7b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x36c7b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x36c7c0` | **CALL** | `` | `(ram, 0x32cc30, 8), (register, 0x4000, 4)` | Direct function call |
| 140 | `0x36c7c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x36c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x36c7c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x36c7c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x36c7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330430, 8), (unique, 0x100000fd, 8), (register, 0x4000, 8), (...` | Direct function call |
| 145 | `0x36c7d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36c7d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x36c7d4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36c7d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x36c7d4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x36c7d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x36c7dc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x36c7dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x36c7dc` | **COPY** | `(unique, 0x10000172, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 154 | `0x36c7dc` | **COPY** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 155 | `0x36c7f0` | **CALL** | `` | `(ram, 0x32af00, 8), (unique, 0x10000105, 8), (register, 0x4000, 8)` | Direct function call |
| 156 | `0x36c7f0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x36c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x36c7f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x36c7f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x36c7f0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x36c7f4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x36c7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x36c7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x36c7f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x36c7f8` | **CALL** | `` | `(ram, 0x3276b0, 8), (register, 0x4000, 4)` | Direct function call |
| 166 | `0x36c7f8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x36c7f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x36c7f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x36c7f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x36c800` | **CALL** | `` | `(ram, 0x32cc30, 8), (register, 0x4000, 4)` | Direct function call |
| 171 | `0x36c800` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x36c800` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x36c800` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x36c800` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x36c804` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 176 | `0x36c804` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x36c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x36c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x36c804` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x36c804` | **COPY** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 181 | `0x36c808` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000b4, 8), (const, 0x28, 8)` | Integer addition |
| 182 | `0x36c808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x36c808` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000016a, 8), (unique, 0x10000172, 8), (unique, 0x1000017a...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x36c808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x36c808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x36c808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x36c808` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x36c808` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 189 | `0x36c810` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 190 | `0x36c814` | **CBRANCH** | `` | `(ram, 0x36c830, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x36c82c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 192 | `0x36c830` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 193 | `0x36c830` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 194 | `0x36c830` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x36c830` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x36c830` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x36c830` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 124 | 141 | 17 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 178 | 179 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 190 | 191 | 1 |
| object | (register, 0x4000, 8) | ? | — | 208 | 1372 | 1164 |
| enable | (register, 0x4000, 4) | ? | — | 140 | 324 | 184 |
| enable_00 | (register, 0x4000, 4) | ? | — | 168 | 986 | 818 |
| enable_00 | (register, 0x4000, 4) | ? | — | 986 | 987 | 1 |
| enable_00 | (register, 0x4000, 4) | ? | — | 985 | 986 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 55 | 56 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 137 | 321 | 184 |
| local_c8 | (register, 0x4000, 4) | ? | — | 340 | 1098 | 758 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1096 | 1096 | 0 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1096 | 1118 | 22 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1099 | 1118 | 19 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1100 | 1101 | 1 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1101 | 1102 | 1 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1102 | 1104 | 2 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1104 | 1120 | 16 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1098 | 1118 | 20 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1103 | 1119 | 16 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1119 | 1120 | 1 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1105 | 1106 | 1 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1105 | 1120 | 15 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1106 | 1117 | 11 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1107 | 1117 | 10 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1108 | 1112 | 4 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1112 | 1113 | 1 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1113 | 1114 | 1 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1114 | 1116 | 2 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1109 | 1117 | 8 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1110 | 1117 | 7 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1110 | 1111 | 1 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1111 | 1118 | 7 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1116 | 1118 | 2 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1115 | 1116 | 1 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1115 | 1115 | 0 |
| RVar5 | (register, 0x4000, 4) | ? | — | 94 | 102 | 8 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 1046 | 1046 | 0 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 94 | 1049 | 955 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 102 | 1049 | 947 |
| lVar2 | (unique, 0x100000b4, 8) | ? | — | 33 | 405 | 372 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1021 | 1021 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 62 | 1021 | 959 |
| local_158 | (unique, 0x5a100, 4) | ? | — | 132 | 1020 | 888 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 995 | 995 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 995 | 1017 | 22 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 92 | 998 | 906 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 998 | 1017 | 19 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 122 | 1020 | 898 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1000 | 1001 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1000 | 1369 | 369 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1001 | 1003 | 2 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1003 | 1019 | 16 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 996 | 997 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 997 | 1017 | 20 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1002 | 1018 | 16 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1018 | 1019 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1004 | 1005 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1004 | 1019 | 15 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1005 | 1016 | 11 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1006 | 1016 | 10 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 878 | 1011 | 133 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1011 | 1012 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1012 | 1013 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1013 | 1015 | 2 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1008 | 1016 | 8 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1009 | 1016 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1009 | 1010 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1010 | 1017 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1015 | 1017 | 2 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1014 | 1015 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 1014 | 1014 | 0 |
| uVar3 | (unique, 0x10000166, 4) | ? | — | 160 | 1369 | 1209 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 1121 | 1087 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1121 | 1143 | 22 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1124 | 1143 | 19 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1125 | 1126 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1126 | 1127 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1127 | 1129 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1129 | 1145 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1122 | 1123 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1123 | 1143 | 20 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1128 | 1144 | 16 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1144 | 1145 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1130 | 1131 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1130 | 1145 | 15 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1131 | 1142 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1132 | 1142 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1133 | 1137 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1137 | 1138 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1138 | 1139 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1139 | 1141 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1134 | 1142 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1135 | 1142 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1135 | 1136 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1136 | 1143 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1141 | 1143 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 269 | 1141 | 872 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1140 | 1140 | 0 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 244 | 250 | 6 |
| pRVar8 | (unique, 0x1000016a, 8) | ? | — | 778 | 1370 | 592 |
| pRVar8 | (unique, 0x10000172, 8) | ? | — | 778 | 1371 | 593 |
| pRVar8 | (unique, 0x1000017a, 8) | ? | — | 778 | 1372 | 594 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 308 | 778 | 470 |
| stream | (register, 0x4000, 8) | ? | — | 55 | 318 | 263 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar6 | RwChar * | (register, 0x4000, 8) |
| pRVar6 | RwChar * | (register, 0x4000, 8) |
| object | RwTexture * | (register, 0x4000, 8) |
| pRVar7 | RwPluginRegistry * | (register, 0x4000, 8) |
| pRVar8 | RwTexture * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| enable_00 | (register, 0x4000, 4) | 0x36c768 | CALL@0x36c768 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | 0x36c764 | MULTIEQUAL@0x36c768 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | 0x36c768 | INDIRECT@0x36c768 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | 0x36c7f4 | INDIRECT@0x36c7f8 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | 0x36c804 | MULTIEQUAL@0x36c808 |
| local_c8 | (stack, 0xffffffffffffff3c, 4) | 0x36c808 | INDIRECT@0x36c830 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x36c70c | COPY@0x36c70c, INDIRECT@0x36c70c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x36c764 | MULTIEQUAL@0x36c768 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x36c768 | INDIRECT@0x36c768 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x36c7f4 | INDIRECT@0x36c7f8 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x36c804 | MULTIEQUAL@0x36c808 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x36c808 | INDIRECT@0x36c830 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x36c764 | MULTIEQUAL@0x36c768 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x36c768 | INDIRECT@0x36c768 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x36c7f4 | INDIRECT@0x36c7f8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x36c804 | MULTIEQUAL@0x36c808 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x36c808 | INT_NOTEQUAL@0x36c810, INDIRECT@0x36c830 |
| pRVar8 | (register, 0x4000, 8) | 0x36c808 | RETURN@0x36c82c |

### SSA Def-Use Graph

Nodes: 105 | Edges: 247

## Decompiler AST

Nodes: 421 | Edges: 420

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36c670 | — |
| block_1 | BlockNode | B1 | 0x36c6ac | — |
| block_2 | BlockNode | B2 | 0x36c73c | — |
| block_3 | BlockNode | B3 | 0x36c6c0 | — |
| block_4 | BlockNode | B4 | 0x36c6e0 | — |
| block_5 | BlockNode | B5 | 0x36c6fc | — |
| block_6 | BlockNode | B6 | 0x36c70c | — |
| block_7 | BlockNode | B7 | 0x36c75c | — |
| block_8 | BlockNode | B8 | 0x36c728 | — |
| block_9 | BlockNode | B9 | 0x36c764 | — |
| block_10 | BlockNode | B10 | 0x36c734 | — |
| block_11 | BlockNode | B11 | 0x36c768 | — |
| block_12 | BlockNode | B12 | 0x36c77c | — |
| block_13 | BlockNode | B13 | 0x36c78c | — |
| block_14 | BlockNode | B14 | 0x36c7a0 | — |
| block_15 | BlockNode | B15 | 0x36c7ac | — |
| block_16 | BlockNode | B16 | 0x36c7b4 | — |
| block_17 | BlockNode | B17 | 0x36c7dc | — |
| block_18 | BlockNode | B18 | 0x36c7e4 | — |
| block_19 | BlockNode | B19 | 0x36c7f4 | — |
| block_20 | BlockNode | B20 | 0x36c804 | — |
| block_21 | BlockNode | B21 | 0x36c808 | — |
| block_22 | BlockNode | B22 | 0x36c818 | — |
| block_23 | BlockNode | B23 | 0x36c830 | — |
| stmt_0 | StmtNode | call | 0x36c688 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x36c68c | 1 |
| expr_3 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x36c68c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36c68c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36c694 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36c698 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x36c6a4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_14 | StmtNode | assignment | 0x36c6a4 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36c6a4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x36c6a4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36c6a4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x36c6a4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36c6a4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36c6a8 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x36c6a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x36c804, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x36c6b0 | 15 |
| expr_31 | ExprNode | (unique, 0x79000, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x34000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36c6b4 | 16 |
| expr_33 | ExprNode | (unique, 0x50c00, 4) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36c6bc | 17 |
| expr_35 | ExprNode | (unique, 0x1d00, 1) (unique, 0x50c00, 4), (const, 0x801, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x36c6bc | 18 |
| expr_37 | ExprNode | None (ram, 0x36c73c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x36c6c4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36c6cc | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffea8, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x36c6d0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x36c6d0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x5e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36c6d0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x5e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36c6d0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x5e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36c6d0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x5e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36c6d0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x36c6d8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0xfffffffffffffeb4, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x36c6dc | 28 |
| expr_57 | ExprNode | None (ram, 0x36c804, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x36c6e0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x36c6e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36c6e8 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x76, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36c6e8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36c6e8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x76, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36c6e8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36c6f0 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xf000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36c6f4 | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x36c6f8 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x36c6f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x36c70c, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x36c700 | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 4) (unique, 0x100000f0, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36c700 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f0, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xf00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36c704 | 41 |
| expr_83 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (stack, 0xfffffffffffffea8, 4) | — | — |
| stmt_84 | StmtNode | call | 0x36c70c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x323b10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36c70c | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x89, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36c70c | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (unique, 0x5a1... | — | — |
| stmt_90 | StmtNode | assignment | 0x36c70c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x89, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36c70c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x89, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x36c70c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x89, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x36c70c | 48 |
| expr_97 | ExprNode | (unique, 0x10000166, 4) (stack, 0xfffffffffffffea8, 4) | — | — |
| stmt_98 | StmtNode | call | 0x36c714 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x326310, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36c714 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36c714 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36c714 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x36c714 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x36c718 | 54 |
| expr_109 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36c724 | 55 |
| expr_111 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x36c724 | 56 |
| expr_113 | ExprNode | None (ram, 0x36c75c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_114 | StmtNode | call | 0x36c72c | 57 |
| expr_115 | ExprNode | None (ram, 0x3276b0, 8), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x36c72c | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x9f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36c72c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x9f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36c72c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x9f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x36c72c | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x9f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x36c730 | 62 |
| expr_125 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000166, 4), (const, 0x10, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36c730 | 63 |
| expr_127 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36c730 | 64 |
| expr_129 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x36c730 | 65 |
| expr_131 | ExprNode | None (ram, 0x36c764, 1), (unique, 0x30c00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x36c734 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x36c738 | 67 |
| expr_135 | ExprNode | None (ram, 0x36c768, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x36c744 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff38, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | call | 0x36c748 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000004, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x36c748 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x154, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36c748 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x154, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36c748 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x154, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36c750 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_148 | StmtNode | call | 0x36c754 | 74 |
| expr_149 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36c754 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x15f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36c754 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x15f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x36c754 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff3c, 4) (register, 0x4000, 4), (const, 0x15f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x36c754 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x36c758 | 79 |
| expr_159 | ExprNode | None (ram, 0x36c804, 1) | — | — |
| stmt_160 | StmtNode | call | 0x36c760 | 80 |
| expr_161 | ExprNode | None (ram, 0x3276b0, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36c760 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x14b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x36c760 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x14b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x36c760 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x14b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x36c760 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x14b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x36c764 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x36c764 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x36c764 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x36c764 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x36c764 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | call | 0x36c768 | 90 |
| expr_181 | ExprNode | None (ram, 0x32cc30, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36c768 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x36c768 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xa8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x36c768 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x36c768 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xa8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36c768 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x36c768 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xa8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36c768 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x36c768 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x36c768 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x36c76c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_202 | StmtNode | call | 0x36c774 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (ram, 0x36c0b8, 8), (unique, 0x1000018a, 8), (register,... | — | — |
| stmt_204 | StmtNode | assignment | 0x36c774 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xb2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36c774 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36c774 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xb2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36c774 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xb2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x36c774 | 106 |
| expr_213 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36c778 | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x36c778 | 108 |
| expr_217 | ExprNode | None (ram, 0x36c7f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x36c77c | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x36c784 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x36c0b8, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x36c784 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xbe, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x36c784 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xbe, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36c784 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xbe, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36c784 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36c788 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x36c788 | 116 |
| expr_233 | ExprNode | None (ram, 0x36c7f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x36c78c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x36c790 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x36c794 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000192, 8), (unique, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x36c794 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xd0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36c794 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x36c794 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xd0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x36c794 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36c794 | 124 |
| expr_249 | ExprNode | (unique, 0x10000192, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x36c79c | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x36c79c | 126 |
| expr_253 | ExprNode | None (ram, 0x36c7e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | load | 0x36c7a0 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36c7a0 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x36c7a4 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x36c7a8 | 130 |
| expr_261 | ExprNode | None (ram, 0x36c7b4, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | store | 0x36c7b0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x36c7b0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xffff, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x36c7b0 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_268 | StmtNode | call | 0x36c7b8 | 134 |
| expr_269 | ExprNode | None (ram, 0x3276b0, 8), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36c7b8 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xea, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x36c7b8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xea, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x36c7b8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xea, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x36c7b8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xea, 4) | — | — |
| stmt_278 | StmtNode | call | 0x36c7c0 | 139 |
| expr_279 | ExprNode | None (ram, 0x32cc30, 8), (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x36c7c0 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xed, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x36c7c0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xed, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x36c7c0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xed, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x36c7c0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xed, 4) | — | — |
| stmt_288 | StmtNode | call | 0x36c7d4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x330430, 8), (unique, 0x100000fd, 8), (register,... | — | — |
| stmt_290 | StmtNode | assignment | 0x36c7d4 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xf4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36c7d4 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36c7d4 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xf4, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36c7d4 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xf4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36c7d4 | 149 |
| expr_299 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x36c7d8 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x36c7dc | 151 |
| expr_303 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x36c7dc | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x36c7dc | 153 |
| expr_307 | ExprNode | (unique, 0x10000172, 8) (unique, 0x3b500, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36c7dc | 154 |
| expr_309 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | call | 0x36c7f0 | 155 |
| expr_311 | ExprNode | None (ram, 0x32af00, 8), (unique, 0x10000105, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x36c7f0 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x13e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36c7f0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x13e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x36c7f0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x13e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x36c7f0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x13e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x36c7f0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x36c7f4 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x36c7f4 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x36c7f4 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x36c7f4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | call | 0x36c7f8 | 165 |
| expr_331 | ExprNode | None (ram, 0x3276b0, 8), (register, 0x4000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x36c7f8 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x141, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36c7f8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x141, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36c7f8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x141, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36c7f8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x141, 4) | — | — |
| stmt_340 | StmtNode | call | 0x36c800 | 170 |
| expr_341 | ExprNode | None (ram, 0x32cc30, 8), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x36c800 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x144, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x36c800 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x144, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x36c800 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x144, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x36c800 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x144, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36c804 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x36c804 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x36c804 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x36c804 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x36c804 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x36c804 | 180 |
| expr_361 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x36c808 | 181 |
| expr_363 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000b4, 8), (const, 0x28, 8) | — | — |
| stmt_364 | StmtNode | load | 0x36c808 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x36c808 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (unique, 0x1000016a, 8), (unique, 0x10000172, 8), (uniq... | — | — |
| stmt_368 | StmtNode | assignment | 0x36c808 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x36c808 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x36c808 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x36c808 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x36c808 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x36c810 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x36c814 | 190 |
| expr_381 | ExprNode | None (ram, 0x36c830, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | return | 0x36c82c | 191 |
| expr_383 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | call | 0x36c830 | 192 |
| expr_385 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_386 | StmtNode | return | 0x36c830 | 193 |
| expr_387 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x36c830 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x136, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x36c830 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x136, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x36c830 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x136, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x36c830 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x136, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36c688 | (unique, 0x100000b4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000b4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x36c68c | (unique, 0x10000182, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x10000182, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 2 | 0x36c68c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x36c68c | (unique, 0xc200, 8) = cast((unique, 0x10000182, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8) | inferred |
| 4 | 0x36c694 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 5 | 0x36c698 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 6 | 0x36c6a4 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (unique... | inferred |
| 7 | 0x36c6a4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x37, 4) | inferred |
| 8 | 0x36c6a4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x37, 4) | inferred |
| 9 | 0x36c6a4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x37, 4) | inferred |
| 10 | 0x36c6a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | inferred |
| 11 | 0x36c6a4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x37, 4) | inferred |
| 12 | 0x36c6a4 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x37, 4) | inferred |
| 13 | 0x36c6a8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x36c6a8 | if ((unique, 0x31500, 1)) goto (ram, 0x36c804, 1) |  | (ram, 0x36c804, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x36c6b0 | (unique, 0x79000, 4) = (stack, 0xfffffffffffffeb0, 4) - (const, 0x34000, 4) | (unique, 0x79000, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x34000, 4) | exact |
| 16 | 0x36c6b4 | (unique, 0x50c00, 4) = int_right((unique, 0x79000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 17 | 0x36c6bc | (unique, 0x1d00, 1) = int_less((unique, 0x50c00, 4), (const, 0x801, 4)) | (unique, 0x1d00, 1) | (unique, 0x50c00, 4), (const, 0x801, 4) | inferred |
| 18 | 0x36c6bc | if ((unique, 0x1d00, 1)) goto (ram, 0x36c73c, 1) |  | (ram, 0x36c73c, 1), (unique, 0x1d00, 1) | inferred |
| 19 | 0x36c6c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 20 | 0x36c6cc | (stack, 0xfffffffffffffea8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffea8, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x36c6d0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xfffffffffffffeb4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (s... | inferred |
| 22 | 0x36c6d0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x5e, 4) | inferred |
| 23 | 0x36c6d0 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x5e, 4) | inferred |
| 24 | 0x36c6d0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x5e, 4) | inferred |
| 25 | 0x36c6d0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x5e, 4) | inferred |
| 26 | 0x36c6d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | inferred |
| 27 | 0x36c6d8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (stack, 0xfffffffffffffeb4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 28 | 0x36c6dc | if ((register, 0x108, 1)) goto (ram, 0x36c804, 1) |  | (ram, 0x36c804, 1), (register, 0x108, 1) | inferred |
| 29 | 0x36c6e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 30 | 0x36c6e8 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 31 | 0x36c6e8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x76, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x76, 4) | inferred |
| 32 | 0x36c6e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x76, 4) | inferred |
| 33 | 0x36c6e8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x76, 4) | inferred |
| 34 | 0x36c6e8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x76, 4) | inferred |
| 35 | 0x36c6f0 | (unique, 0x24300, 4) = int_and((stack, 0xfffffffffffffea8, 4), (const, 0xf000, 4)) | (unique, 0x24300, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xf000, 4) | inferred |
| 36 | 0x36c6f4 | (unique, 0x24300, 4) = int_and((stack, 0xfffffffffffffea8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xff, 4) | inferred |
| 37 | 0x36c6f8 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 38 | 0x36c6f8 | if ((unique, 0x31300, 1)) goto (ram, 0x36c70c, 1) |  | (ram, 0x36c70c, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x36c700 | (unique, 0x24300, 4) = int_left((unique, 0x100000f0, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x100000f0, 4), (const, 0x4, 4) | inferred |
| 40 | 0x36c700 | (unique, 0x100000f0, 4) = int_and((stack, 0xfffffffffffffea8, 4), (const, 0xf00, 4)) | (unique, 0x100000f0, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xf00, 4) | inferred |
| 41 | 0x36c704 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (stack, 0xfffffffffffffea8, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 42 | 0x36c70c | (register, 0x4000, 4) = (ram, 0x323b10, 8)() | (register, 0x4000, 4) | (ram, 0x323b10, 8) | inferred |
| 43 | 0x36c70c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x89, 4) | inferred |
| 44 | 0x36c70c | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (unique, 0x5a100, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (unique, 0x5a100, 4) | inferred |
| 45 | 0x36c70c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x89, 4) | inferred |
| 46 | 0x36c70c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x89, 4) | inferred |
| 47 | 0x36c70c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x89, 4) | inferred |
| 48 | 0x36c70c | (unique, 0x10000166, 4) = copy((stack, 0xfffffffffffffea8, 4)) | (unique, 0x10000166, 4) | (stack, 0xfffffffffffffea8, 4) | inferred |
| 49 | 0x36c714 | (register, 0x4000, 4) = (ram, 0x326310, 8)() | (register, 0x4000, 4) | (ram, 0x326310, 8) | inferred |
| 50 | 0x36c714 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x8c, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x8c, 4) | inferred |
| 51 | 0x36c714 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8c, 4) | inferred |
| 52 | 0x36c714 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x8c, 4) | inferred |
| 53 | 0x36c714 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8c, 4) | inferred |
| 54 | 0x36c718 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x3, 4) | exact |
| 55 | 0x36c724 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 56 | 0x36c724 | if ((unique, 0x1d00, 1)) goto (ram, 0x36c75c, 1) |  | (ram, 0x36c75c, 1), (unique, 0x1d00, 1) | inferred |
| 57 | 0x36c72c | (ram, 0x3276b0, 8)((const, 0x1, 4)) |  | (ram, 0x3276b0, 8), (const, 0x1, 4) | inferred |
| 58 | 0x36c72c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x9f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x9f, 4) | inferred |
| 59 | 0x36c72c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x9f, 4) | inferred |
| 60 | 0x36c72c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x9f, 4) | inferred |
| 61 | 0x36c72c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x9f, 4) | inferred |
| 62 | 0x36c730 | (unique, 0x30900, 4) = int_right((unique, 0x10000166, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x10000166, 4), (const, 0x10, 4) | inferred |
| 63 | 0x36c730 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 64 | 0x36c730 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 65 | 0x36c730 | if ((unique, 0x30c00, 1)) goto (ram, 0x36c764, 1) |  | (ram, 0x36c764, 1), (unique, 0x30c00, 1) | inferred |
| 66 | 0x36c734 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 67 | 0x36c738 | branch((ram, 0x36c768, 1)) |  | (ram, 0x36c768, 1) | inferred |
| 68 | 0x36c744 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x36c748 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000004, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000004, 4) | inferred |
| 70 | 0x36c748 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x154, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x154, 4) | inferred |
| 71 | 0x36c748 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x154, 4) | inferred |
| 72 | 0x36c748 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x154, 4) | inferred |
| 73 | 0x36c750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 74 | 0x36c754 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 75 | 0x36c754 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x15f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x15f, 4) | inferred |
| 76 | 0x36c754 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x15f, 4) | inferred |
| 77 | 0x36c754 | (stack, 0xffffffffffffff3c, 4) = indirect((register, 0x4000, 4), (const, 0x15f, 4)) | (stack, 0xffffffffffffff3c, 4) | (register, 0x4000, 4), (const, 0x15f, 4) | inferred |
| 78 | 0x36c754 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15f, 4) | inferred |
| 79 | 0x36c758 | branch((ram, 0x36c804, 1)) |  | (ram, 0x36c804, 1) | inferred |
| 80 | 0x36c760 | (ram, 0x3276b0, 8)((const, 0x0, 4)) |  | (ram, 0x3276b0, 8), (const, 0x0, 4) | inferred |
| 81 | 0x36c760 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x14b, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x14b, 4) | inferred |
| 82 | 0x36c760 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x14b, 4) | inferred |
| 83 | 0x36c760 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x14b, 4) | inferred |
| 84 | 0x36c760 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x14b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x14b, 4) | inferred |
| 85 | 0x36c764 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x36c764 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 87 | 0x36c764 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 88 | 0x36c764 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 89 | 0x36c764 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 90 | 0x36c768 | (ram, 0x32cc30, 8)((register, 0x4000, 4)) |  | (ram, 0x32cc30, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x36c768 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 92 | 0x36c768 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xa8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xa8, 4) | inferred |
| 93 | 0x36c768 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 94 | 0x36c768 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xa8, 4) | inferred |
| 95 | 0x36c768 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 96 | 0x36c768 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xa8, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xa8, 4) | inferred |
| 97 | 0x36c768 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 98 | 0x36c768 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xa8, 4) | inferred |
| 99 | 0x36c768 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 100 | 0x36c76c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 101 | 0x36c774 | (register, 0x4000, 8) = (ram, 0x36c0b8, 8)((unique, 0x1000018a, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36c0b8, 8), (unique, 0x1000018a, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x36c774 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb2, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb2, 4) | inferred |
| 103 | 0x36c774 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb2, 4) | inferred |
| 104 | 0x36c774 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xb2, 4) | inferred |
| 105 | 0x36c774 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xb2, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xb2, 4) | inferred |
| 106 | 0x36c774 | (unique, 0x1000018a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000018a, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x36c778 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x36c778 | if ((unique, 0x31600, 1)) goto (ram, 0x36c7f4, 1) |  | (ram, 0x36c7f4, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x36c77c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 110 | 0x36c784 | (register, 0x4000, 8) = (ram, 0x36c0b8, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x36c0b8, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x36c784 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xbe, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xbe, 4) | inferred |
| 112 | 0x36c784 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xbe, 4) | inferred |
| 113 | 0x36c784 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xbe, 4) | inferred |
| 114 | 0x36c784 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbe, 4) | inferred |
| 115 | 0x36c788 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x36c788 | if ((unique, 0x31600, 1)) goto (ram, 0x36c7f4, 1) |  | (ram, 0x36c7f4, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x36c78c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 118 | 0x36c790 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 119 | 0x36c794 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000192, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000192, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x36c794 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xd0, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xd0, 4) | inferred |
| 121 | 0x36c794 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd0, 4) | inferred |
| 122 | 0x36c794 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xd0, 4) | inferred |
| 123 | 0x36c794 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xd0, 4) | inferred |
| 124 | 0x36c794 | (unique, 0x10000192, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000192, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x36c79c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x36c79c | if ((unique, 0x31600, 1)) goto (ram, 0x36c7e4, 1) |  | (ram, 0x36c7e4, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x36c7a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x36c7a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 129 | 0x36c7a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 130 | 0x36c7a8 | if ((register, 0x108, 1)) goto (ram, 0x36c7b4, 1) |  | (ram, 0x36c7b4, 1), (register, 0x108, 1) | inferred |
| 131 | 0x36c7b0 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 132 | 0x36c7b0 | (register, 0x4040, 4) = int_and((stack, 0xfffffffffffffea8, 4), (const, 0xffff, 4)) | (register, 0x4040, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xffff, 4) | inferred |
| 133 | 0x36c7b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 134 | 0x36c7b8 | (ram, 0x3276b0, 8)((register, 0x4000, 4)) |  | (ram, 0x3276b0, 8), (register, 0x4000, 4) | inferred |
| 135 | 0x36c7b8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xea, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xea, 4) | inferred |
| 136 | 0x36c7b8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xea, 4) | inferred |
| 137 | 0x36c7b8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xea, 4) | inferred |
| 138 | 0x36c7b8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xea, 4) | inferred |
| 139 | 0x36c7c0 | (ram, 0x32cc30, 8)((register, 0x4000, 4)) |  | (ram, 0x32cc30, 8), (register, 0x4000, 4) | inferred |
| 140 | 0x36c7c0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xed, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xed, 4) | inferred |
| 141 | 0x36c7c0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xed, 4) | inferred |
| 142 | 0x36c7c0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xed, 4) | inferred |
| 143 | 0x36c7c0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xed, 4) | inferred |
| 144 | 0x36c7d4 | (register, 0x4000, 8) = (ram, 0x330430, 8)((unique, 0x100000fd, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330430, 8), (unique, 0x100000fd, 8), (register, 0x4000, 8),... | inferred |
| 145 | 0x36c7d4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xf4, 4) | inferred |
| 146 | 0x36c7d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf4, 4) | inferred |
| 147 | 0x36c7d4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xf4, 4) | inferred |
| 148 | 0x36c7d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xf4, 4) | inferred |
| 149 | 0x36c7d4 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 150 | 0x36c7d8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x36c7dc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x36c7dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 153 | 0x36c7dc | (unique, 0x10000172, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000172, 8) | (unique, 0x3b500, 8) | inferred |
| 154 | 0x36c7dc | (unique, 0x1000017a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8) | inferred |
| 155 | 0x36c7f0 | (ram, 0x32af00, 8)((unique, 0x10000105, 8), (register, 0x4000, 8)) |  | (ram, 0x32af00, 8), (unique, 0x10000105, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x36c7f0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x13e, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x13e, 4) | inferred |
| 157 | 0x36c7f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x13e, 4) | inferred |
| 158 | 0x36c7f0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x13e, 4) | inferred |
| 159 | 0x36c7f0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x13e, 4) | inferred |
| 160 | 0x36c7f0 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 161 | 0x36c7f4 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 162 | 0x36c7f4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 163 | 0x36c7f4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 164 | 0x36c7f4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 165 | 0x36c7f8 | (ram, 0x3276b0, 8)((register, 0x4000, 4)) |  | (ram, 0x3276b0, 8), (register, 0x4000, 4) | inferred |
| 166 | 0x36c7f8 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x141, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x141, 4) | inferred |
| 167 | 0x36c7f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x141, 4) | inferred |
| 168 | 0x36c7f8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x141, 4) | inferred |
| 169 | 0x36c7f8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x141, 4) | inferred |
| 170 | 0x36c800 | (ram, 0x32cc30, 8)((register, 0x4000, 4)) |  | (ram, 0x32cc30, 8), (register, 0x4000, 4) | inferred |
| 171 | 0x36c800 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x144, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x144, 4) | inferred |
| 172 | 0x36c800 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x144, 4) | inferred |
| 173 | 0x36c800 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x144, 4) | inferred |
| 174 | 0x36c800 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x144, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x144, 4) | inferred |
| 175 | 0x36c804 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 176 | 0x36c804 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 177 | 0x36c804 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 178 | 0x36c804 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 179 | 0x36c804 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 180 | 0x36c804 | (unique, 0x1000016a, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8) | inferred |
| 181 | 0x36c808 | (unique, 0x1000019a, 8) = (unique, 0x100000b4, 8) + (const, 0x28, 8) | (unique, 0x1000019a, 8) | (unique, 0x100000b4, 8), (const, 0x28, 8) | exact |
| 182 | 0x36c808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x36c808 | (register, 0x4000, 8) = phi((unique, 0x1000016a, 8), (unique, 0x10000172, 8), (unique, 0x1000017a, 8)) | (register, 0x4000, 8) | (unique, 0x1000016a, 8), (unique, 0x10000172, 8), (unique, 0x100001... | inferred |
| 184 | 0x36c808 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 185 | 0x36c808 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 186 | 0x36c808 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 187 | 0x36c808 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 188 | 0x36c808 | (unique, 0xc200, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019a, 8) | inferred |
| 189 | 0x36c810 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 190 | 0x36c814 | if ((register, 0x108, 1)) goto (ram, 0x36c830, 1) |  | (ram, 0x36c830, 1), (register, 0x108, 1) | inferred |
| 191 | 0x36c82c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x36c830 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 193 | 0x36c830 | return  |  | (const, 0x1, 4) | inferred |
| 194 | 0x36c830 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x136, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x136, 4) | inferred |
| 195 | 0x36c830 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x136, 4) | inferred |
| 196 | 0x36c830 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x136, 4) | inferred |
| 197 | 0x36c830 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x136, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x36c670\n0x36c6a8"]
    BB1["Block 1\n0x36c6ac\n0x36c6bc"]
    BB2["Block 2\n0x36c73c\n0x36c758"]
    BB3["Block 3\n0x36c6c0\n0x36c6dc"]
    BB4["Block 4\n0x36c6e0\n0x36c6f8"]
    BB5["Block 5\n0x36c6fc\n0x36c708"]
    BB6["Block 6\n0x36c70c\n0x36c724"]
    BB7["Block 7\n0x36c75c\n0x36c760"]
    BB8["Block 8\n0x36c728\n0x36c730"]
    BB9["Block 9\n0x36c764\n0x36c764"]
    BB10["Block 10\n0x36c734\n0x36c738"]
    BB11["Block 11\n0x36c768\n0x36c778"]
    BB12["Block 12\n0x36c77c\n0x36c788"]
    BB13["Block 13\n0x36c78c\n0x36c79c"]
    BB14["Block 14\n0x36c7a0\n0x36c7a8"]
    BB15["Block 15\n0x36c7ac\n0x36c7b0"]
    BB16["Block 16\n0x36c7b4\n0x36c7dc"]
    BB17["Block 17\n0x36c7dc\n0x36c7dc"]
    BB18["Block 18\n0x36c7e4\n0x36c7f0"]
    BB19["Block 19\n0x36c7f4\n0x36c800"]
    BB20["Block 20\n0x36c804\n0x36c804"]
    BB21["Block 21\n0x36c808\n0x36c814"]
    BB22["Block 22\n0x36c818\n0x36c82c"]
    BB23["Block 23\n0x36c830\n0x36c830"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36c670 | 0x36c6a8 | 0 | 2 |
| 1 | 0x36c6ac | 0x36c6bc | 1 | 2 |
| 2 | 0x36c73c | 0x36c758 | 1 | 1 |
| 3 | 0x36c6c0 | 0x36c6dc | 1 | 2 |
| 4 | 0x36c6e0 | 0x36c6f8 | 1 | 2 |
| 5 | 0x36c6fc | 0x36c708 | 1 | 1 |
| 6 | 0x36c70c | 0x36c724 | 2 | 2 |
| 7 | 0x36c75c | 0x36c760 | 1 | 1 |
| 8 | 0x36c728 | 0x36c730 | 1 | 2 |
| 9 | 0x36c764 | 0x36c764 | 2 | 1 |
| 10 | 0x36c734 | 0x36c738 | 1 | 1 |
| 11 | 0x36c768 | 0x36c778 | 2 | 2 |
| 12 | 0x36c77c | 0x36c788 | 1 | 2 |
| 13 | 0x36c78c | 0x36c79c | 1 | 2 |
| 14 | 0x36c7a0 | 0x36c7a8 | 1 | 2 |
| 15 | 0x36c7ac | 0x36c7b0 | 1 | 1 |
| 16 | 0x36c7b4 | 0x36c7dc | 2 | 2 |
| 17 | 0x36c7dc | 0x36c7dc | 1 | 1 |
| 18 | 0x36c7e4 | 0x36c7f0 | 1 | 1 |
| 19 | 0x36c7f4 | 0x36c800 | 3 | 1 |
| 20 | 0x36c804 | 0x36c804 | 4 | 1 |
| 21 | 0x36c808 | 0x36c814 | 3 | 2 |
| 22 | 0x36c818 | 0x36c82c | 1 | 0 |
| 23 | 0x36c830 | 0x36c830 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x36c670\n0x36c6ab"]
    BB1["Block 1\n0x36c6ac\n0x36c6bf"]
    BB2["Block 2\n0x36c6c0\n0x36c6df"]
    BB3["Block 3\n0x36c6e0\n0x36c6fb"]
    BB4["Block 4\n0x36c6fc\n0x36c70b"]
    BB5["Block 5\n0x36c70c\n0x36c727"]
    BB6["Block 6\n0x36c728\n0x36c733"]
    BB7["Block 7\n0x36c734\n0x36c73b"]
    BB8["Block 8\n0x36c73c\n0x36c75b"]
    BB9["Block 9\n0x36c75c\n0x36c763"]
    BB10["Block 10\n0x36c764\n0x36c767"]
    BB11["Block 11\n0x36c768\n0x36c77b"]
    BB12["Block 12\n0x36c77c\n0x36c78b"]
    BB13["Block 13\n0x36c78c\n0x36c79f"]
    BB14["Block 14\n0x36c7a0\n0x36c7ab"]
    BB15["Block 15\n0x36c7ac\n0x36c7b3"]
    BB16["Block 16\n0x36c7b4\n0x36c7e3"]
    BB17["Block 17\n0x36c7e4\n0x36c7f3"]
    BB18["Block 18\n0x36c7f4\n0x36c803"]
    BB19["Block 19\n0x36c804\n0x36c807"]
    BB20["Block 20\n0x36c808\n0x36c817"]
    BB21["Block 21\n0x36c818\n0x36c82f"]
    BB22["Block 22\n0x36c830\n0x36c833"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36c670 | 0x36c6ab | 15 |
| 1 | 0x36c6ac | 0x36c6bf | 5 |
| 2 | 0x36c6c0 | 0x36c6df | 8 |
| 3 | 0x36c6e0 | 0x36c6fb | 7 |
| 4 | 0x36c6fc | 0x36c70b | 4 |
| 5 | 0x36c70c | 0x36c727 | 7 |
| 6 | 0x36c728 | 0x36c733 | 3 |
| 7 | 0x36c734 | 0x36c73b | 2 |
| 8 | 0x36c73c | 0x36c75b | 8 |
| 9 | 0x36c75c | 0x36c763 | 2 |
| 10 | 0x36c764 | 0x36c767 | 1 |
| 11 | 0x36c768 | 0x36c77b | 5 |
| 12 | 0x36c77c | 0x36c78b | 4 |
| 13 | 0x36c78c | 0x36c79f | 5 |
| 14 | 0x36c7a0 | 0x36c7ab | 3 |
| 15 | 0x36c7ac | 0x36c7b3 | 2 |
| 16 | 0x36c7b4 | 0x36c7e3 | 12 |
| 17 | 0x36c7e4 | 0x36c7f3 | 4 |
| 18 | 0x36c7f4 | 0x36c803 | 4 |
| 19 | 0x36c804 | 0x36c807 | 1 |
| 20 | 0x36c808 | 0x36c817 | 4 |
| 21 | 0x36c818 | 0x36c82f | 6 |
| 22 | 0x36c830 | 0x36c833 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 8 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 13 | 18 |
| 11 | 19 |
| 0 | 20 |
| 0 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x323b10, 8) |
| call_arg | callee: (ram, 0x326310, 8) |
| call_arg | callee: (ram, 0x3276b0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x3276b0, 8) |
| call_arg | callee: (ram, 0x32cc30, 8) |
| call_arg | callee: (ram, 0x36c0b8, 8) |
| call_arg | callee: (ram, 0x36c0b8, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3276b0, 8) |
| call_arg | callee: (ram, 0x32cc30, 8) |
| call_arg | callee: (ram, 0x330430, 8) |
| call_arg | callee: (ram, 0x32af00, 8) |
| call_arg | callee: (ram, 0x3276b0, 8) |
| call_arg | callee: (ram, 0x32cc30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RwTextureStreamRead["RwTextureStreamRead"]
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> RwTextureStreamRead
    None_callee[""]
    RwTextureStreamRead -->|"call"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RwTextureStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RwTextureStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RwTextureStreamRead -->|"call"| RwMemNative32_callee
    RwTextureGetMipmapping_callee["RwTextureGetMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureGetMipmapping_callee
    RwTextureGetAutoMipmapping_callee["RwTextureGetAutoMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureGetAutoMipmapping_callee
    RwTextureSetMipmapping_callee["RwTextureSetMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureSetMipmapping_callee
    _rwerror_callee["_rwerror"]
    RwTextureStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwTextureStreamRead -->|"call"| RwErrorSet_callee
    RwTextureSetMipmapping_callee["RwTextureSetMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureSetMipmapping_callee
    RwTextureSetAutoMipmapping_callee["RwTextureSetAutoMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureSetAutoMipmapping_callee
    _rwStringStreamFindAndRead_callee["_rwStringStreamFindAndRead"]
    RwTextureStreamRead -->|"call"| _rwStringStreamFindAndRead_callee
    _rwStringStreamFindAndRead_callee["_rwStringStreamFindAndRead"]
    RwTextureStreamRead -->|"call"| _rwStringStreamFindAndRead_callee
    RwTextureRead_callee["RwTextureRead"]
    RwTextureStreamRead -->|"call"| RwTextureRead_callee
    RwTextureSetMipmapping_callee["RwTextureSetMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureSetMipmapping_callee
    RwTextureSetAutoMipmapping_callee["RwTextureSetAutoMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureSetAutoMipmapping_callee
    _rwPluginRegistryReadDataChunks_callee["_rwPluginRegistryReadDataChunks"]
    RwTextureStreamRead -->|"call"| _rwPluginRegistryReadDataChunks_callee
    _rwPluginRegistrySkipDataChunks_callee["_rwPluginRegistrySkipDataChunks"]
    RwTextureStreamRead -->|"call"| _rwPluginRegistrySkipDataChunks_callee
    RwTextureSetMipmapping_callee["RwTextureSetMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureSetMipmapping_callee
    RwTextureSetAutoMipmapping_callee["RwTextureSetAutoMipmapping"]
    RwTextureStreamRead -->|"call"| RwTextureSetAutoMipmapping_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RwTextureStreamRead -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureStreamRead` | `—` | `0x31c8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x36c688` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x36c6a4` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x36c6d0` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x36c6e8` | No | Yes | RwMemNative32 |
| `RwTextureGetMipmapping` | `—` | `0x323b10` | `0x36c70c` | No | Yes | RwTextureGetMipmapping |
| `RwTextureGetAutoMipmapping` | `—` | `0x326310` | `0x36c714` | No | Yes | RwTextureGetAutoMipmapping |
| `RwTextureSetMipmapping` | `—` | `0x3276b0` | `0x36c72c` | No | Yes | RwTextureSetMipmapping |
| `_rwerror` | `—` | `0x32c620` | `0x36c748` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36c754` | No | Yes | RwErrorSet |
| `RwTextureSetMipmapping` | `—` | `0x3276b0` | `0x36c760` | No | Yes | RwTextureSetMipmapping |
| `RwTextureSetAutoMipmapping` | `—` | `0x32cc30` | `0x36c768` | No | Yes | RwTextureSetAutoMipmapping |
| `_rwStringStreamFindAndRead` | `—` | `0x36c0b8` | `0x36c774` | No | No |  |
| `_rwStringStreamFindAndRead` | `—` | `0x36c0b8` | `0x36c784` | No | No |  |
| `RwTextureRead` | `—` | `0x318f90` | `0x36c794` | No | Yes | RwTextureRead |
| `RwTextureSetMipmapping` | `—` | `0x3276b0` | `0x36c7b8` | No | Yes | RwTextureSetMipmapping |
| `RwTextureSetAutoMipmapping` | `—` | `0x32cc30` | `0x36c7c0` | No | Yes | RwTextureSetAutoMipmapping |
| `_rwPluginRegistryReadDataChunks` | `—` | `0x330430` | `0x36c7d4` | No | Yes | _rwPluginRegistryReadDataChunks |
| `_rwPluginRegistrySkipDataChunks` | `—` | `0x32af00` | `0x36c7f0` | No | Yes | _rwPluginRegistrySkipDataChunks |
| `RwTextureSetMipmapping` | `—` | `0x3276b0` | `0x36c7f8` | No | Yes | RwTextureSetMipmapping |
| `RwTextureSetAutoMipmapping` | `—` | `0x32cc30` | `0x36c800` | No | Yes | RwTextureSetAutoMipmapping |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x36c830` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f520` | — | — | DATA | No | Yes |
| `0x31c8ec` | RwTextureStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x8687d0` | — | — | INDIRECTION | No | Yes |
| `0x88e9d0` | — | — | DATA | No | Yes |
