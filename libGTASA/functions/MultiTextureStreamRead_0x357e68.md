# Function: `MultiTextureStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357e68` |
| **Signature** | `RwStream * MultiTextureStreamRead(RwStream * stream, RwInt32 length, void * object, RwInt32 offset, RwInt32 sizeInObj)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x357e68` .. `0x358123` |

## Function Metadata

**Comment:**

multiTex.cpp:413
DWARF DIE: 79041
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357e68
 * Signature: RwStream * MultiTextureStreamRead(RwStream * stream, RwInt32 length, void * object, RwInt32 offset, RwInt32 sizeInObj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamReadInt32 @ 0x32b0e0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: _rpMatFXStreamReadTexture @ 0x327c30 | (global)
 * CALLEE: _rwStringStreamFindAndRead @ 0x32a4a0 | (global)
 * CALLEE: RpMTEffectFind @ 0x32f190 | (global)
 * CALLEE: RpMTEffectCreateDummy @ 0x31f030 | (global)
 * CALLEE: RpMTEffectSetName @ 0x32d420 | (global)
 * CALLEE: RpMTEffectDestroy @ 0x31a040 | (global)
 * CALLEE: RpMTEffectAddRef @ 0x330120 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwChar * | RwChar
 * TYPE: long * | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: RwError[4] | RwError[4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* multiTex.cpp:413
   DWARF DIE: 79041
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
MultiTextureStreamRead
          (RwStream *stream,RwInt32 length,void *object,RwInt32 offset,RwInt32 sizeInObj)

{
  long lVar1;
  byte bVar2;
  RwUInt32 RVar3;
  RwStream *pRVar4;
  long *__s;
  RwChar *pRVar5;
  RpMTEffect *effect;
  RwTexture *pRVar6;
  uint uVar7;
  uint uVar8;
  ulong __n;
  byte local_90;
  byte local_8f;
  byte local_8e;
  RwInt32 RStack_8c;
  RwError local_88 [4];
  long local_68;
  
                    /* Unresolved local var: RwInt32 version@[???]
                       Unresolved local var: rpMultiTextureRegEntry * regEntry@[???]
                       Unresolved local var: MultiTextureStreamHdr header@[???]
                       Unresolved local var: RpMultiTexture * multiTexture@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pRVar4 = RwStreamReadInt32(stream,&RStack_8c,4);
  if ((pRVar4 != (RwStream *)0x0) &&
     (RVar3 = RwStreamRead(stream,&local_90,4), bVar2 = local_8f, RVar3 != 0)) {
                    /* Begin: inline RpMultiTexture * MultiTextureCreate(rpMultiTextureRegEntry *
                       regEntry, RwUInt32 numTextures)
                       Unresolved local var: RwUInt32 size@[???] */
    __n = (ulong)(RegEntries[local_90].extensionSize + 0x68);
    __s = (long *)(**(code **)((long)RwEngineInstance + 0x248))(__n);
    if (__s == (long *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_88[0].pluginID = 0;
      local_88[0].errorCode = _rwerror(-0x7fffffed,__n);
      RwErrorSet(local_88);
    }
    else {
      memset(__s,0,__n);
      *__s = (long)(RegEntries + local_90);
      *(uint *)(__s + 1) = (uint)bVar2;
      if (RegEntries[local_90].extensionSize != 0) {
        __s[0xc] = (long)(__s + 0xd);
      }
      if (local_8f == 0) {
LAB_00357f78:
        if ((local_8e & 1) != 0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwChar[32] name@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RpMTEffect * effect@[???] */
          pRVar5 = _rwStringStreamFindAndRead((RwChar *)local_88,stream);
          if (pRVar5 == (RwChar *)0x0) {
                    /* Begin: inline void MultiTextureDestroy(RpMultiTexture * multiTexture)
                       Unresolved local var: RwUInt32 i@[???] */
            uVar7 = *(uint *)(__s + 1);
            if (uVar7 != 0) {
              uVar8 = 0;
              do {
                pRVar6 = (RwTexture *)__s[(ulong)uVar8 + 2];
                if (pRVar6 != (RwTexture *)0x0) {
                  RwTextureDestroy(pRVar6);
                  __s[(ulong)uVar8 + 2] = 0;
                  uVar7 = *(uint *)(__s + 1);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar7);
            }
            goto LAB_00358094;
          }
          effect = RpMTEffectFind((RwChar *)local_88);
          if (effect == (RpMTEffect *)0x0) {
            effect = RpMTEffectCreateDummy();
            if (effect == (RpMTEffect *)0x0) {
                    /* Begin: inline void MultiTextureDestroy(RpMultiTexture * multiTexture)
                       Unresolved local var: RwUInt32 i@[???] */
              uVar7 = *(uint *)(__s + 1);
              if (uVar7 != 0) {
                uVar8 = 0;
                do {
                  pRVar6 = (RwTexture *)__s[(ulong)uVar8 + 2];
                  if (pRVar6 != (RwTexture *)0x0) {
                    RwTextureDestroy(pRVar6);
                    __s[(ulong)uVar8 + 2] = 0;
                    uVar7 = *(uint *)(__s + 1);
                  }
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uVar7);
              }
              goto LAB_00358094;
            }
            RpMTEffectSetName(effect,(RwChar *)local_88);
          }
                    /* Begin: inline RpMultiTexture * RpMultiTextureSetEffect(RpMultiTexture *
                       multiTexture, RpMTEffect * effect) */
          if ((RpMTEffect *)__s[0xb] != (RpMTEffect *)0x0) {
            RpMTEffectDestroy((RpMTEffect *)__s[0xb]);
          }
          __s[0xb] = (long)effect;
          RpMTEffectAddRef(effect);
          RpMTEffectDestroy(effect);
        }
        *(long **)((long)object + (long)offset) = __s;
        goto LAB_003580b8;
      }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt32 i@[???] */
      RVar3 = RwStreamRead(stream,__s + 10,(uint)bVar2);
      uVar7 = *(uint *)(__s + 1);
      if (RVar3 != 0) {
        if (uVar7 != 0) {
          uVar7 = 0;
          do {
            pRVar4 = _rpMatFXStreamReadTexture(stream,(RwTexture **)(__s + (ulong)uVar7 + 2));
            uVar8 = *(uint *)(__s + 1);
            if (pRVar4 == (RwStream *)0x0) {
                    /* Begin: inline void MultiTextureDestroy(RpMultiTexture * multiTexture)
                       Unresolved local var: RwUInt32 i@[???] */
              if (uVar8 != 0) {
                uVar7 = 0;
                do {
                  pRVar6 = (RwTexture *)__s[(ulong)uVar7 + 2];
                  if (pRVar6 != (RwTexture *)0x0) {
                    RwTextureDestroy(pRVar6);
                    __s[(ulong)uVar7 + 2] = 0;
                    uVar8 = *(uint *)(__s + 1);
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar8);
              }
              goto LAB_00358094;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar8);
        }
        goto LAB_00357f78;
      }
                    /* Begin: inline void MultiTextureDestroy(RpMultiTexture * multiTexture)
                       Unresolved local var: RwUInt32 i@[???] */
      if (uVar7 != 0) {
        uVar8 = 0;
        do {
          pRVar6 = (RwTexture *)__s[(ulong)uVar8 + 2];
          if (pRVar6 != (RwTexture *)0x0) {
            RwTextureDestroy(pRVar6);
            __s[(ulong)uVar8 + 2] = 0;
            uVar7 = *(uint *)(__s + 1);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar7);
      }
LAB_00358094:
      if ((RpMTEffect *)__s[0xb] != (RpMTEffect *)0x0) {
        RpMTEffectDestroy((RpMTEffect *)__s[0xb]);
        __s[0xb] = 0;
      }
      (**(code **)((long)RwEngineInstance + 0x250))(__s);
    }
  }
  stream = (RwStream *)0x0;
LAB_003580b8:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return stream;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357e68` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x357e88` | **CALLOTHER** | `(unique, 0x100000c6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2 | `0x357e8c` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 3 | `0x357e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x357e8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 5 | `0x357e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x357ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 7 | `0x357ea8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x357ea8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x357ea8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x357ea8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x357ea8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x357ea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x357ea8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x357eac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x357eac` | **CBRANCH** | `` | `(ram, 0x3580b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x357ebc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 17 | `0x357ebc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x357ebc` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x357ebc` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x357ebc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x357ebc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x357ebc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x357ebc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x357ebc` | **COPY** | `(unique, 0x1000025a, 1)` | `(stack, 0xffffffffffffff71, 1)` | Direct copy/assignment of a value |
| 25 | `0x357ec0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x357ec0` | **CBRANCH** | `` | `(ram, 0x3580b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x357ec8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff70, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x357edc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x357edc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x357ee4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 31 | `0x357ee4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x357ee4` | **PTRADD** | `(unique, 0x10000249, 8)` | `(unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x357ee4` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x10000249, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x357eec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49300, 4), (const, 0x68, 4)` | Integer addition |
| 35 | `0x357eec` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x357ef0` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x248, 8)` | Integer addition |
| 37 | `0x357ef0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x357ef0` | **CAST** | `(unique, 0x10000263, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 39 | `0x357ef0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 40 | `0x357ef8` | **CALLIND** | `(unique, 0x10000273, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x357ef8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x357ef8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x357ef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x357ef8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x357ef8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x357ef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x357ef8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 48 | `0x357f00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 49 | `0x357f00` | **CBRANCH** | `` | `(ram, 0x357fe0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x357f10` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 51 | `0x357f10` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x357f10` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x357f10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x357f10` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x357f10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x357f10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x357f14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000027b, 8)` | Store value to memory address |
| 58 | `0x357f14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x357f14` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 60 | `0x357f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 61 | `0x357f18` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x1000025a, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x357f18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x357f18` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x357f18` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 65 | `0x357f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 66 | `0x357f20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x357f20` | **CBRANCH** | `` | `(ram, 0x357f2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x357f24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x357f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028b, 8)` | Store value to memory address |
| 70 | `0x357f28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x357f28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x357f28` | **CAST** | `(unique, 0x1000028b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 73 | `0x357f2c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x357f30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 75 | `0x357f30` | **CBRANCH** | `` | `(ram, 0x357f78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x357f34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x357f40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 78 | `0x357f40` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x357f40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x357f40` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x357f40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x357f40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x357f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 84 | `0x357f44` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x357f44` | **CAST** | `(unique, 0x10000293, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 86 | `0x357f48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x357f48` | **CBRANCH** | `` | `(ram, 0x358004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 88 | `0x357f4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 89 | `0x357f4c` | **CBRANCH** | `` | `(ram, 0x357f78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x357f50` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x357f54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x357f54` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x357f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x357f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x357f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x357f54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x357f54` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x357f58` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 99 | `0x357f58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x357f60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c30, 8), (register, 0x4000, 8), (unique, 0x1000029b, 8)` | Direct function call |
| 101 | `0x357f60` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x357f60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x357f60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x357f60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x357f60` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x357f60` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 107 | `0x357f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 108 | `0x357f64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x357f64` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 110 | `0x357f68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x357f68` | **CBRANCH** | `` | `(ram, 0x358034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x357f6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x357f70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 114 | `0x357f74` | **CBRANCH** | `` | `(ram, 0x357f54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x357f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x357f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x357f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x357f78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x357f78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x357f7c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x357f7c` | **CBRANCH** | `` | `(ram, 0x357fd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x357f7c` | **INT_AND** | `(unique, 0x100000e6, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x357f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x357f88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a4a0, 8), (unique, 0x100002bb, 8), (register, 0x4000, 8)` | Direct function call |
| 125 | `0x357f88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x357f88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x357f88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x357f88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x357f88` | **CAST** | `(unique, 0x100002bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x357f8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x357f8c` | **CBRANCH** | `` | `(ram, 0x358064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x357f90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x357f94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f190, 8), (unique, 0x100002db, 8)` | Direct function call |
| 134 | `0x357f94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x357f94` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x357f94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x357f94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x357f94` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x357f9c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x357f9c` | **CBRANCH** | `` | `(ram, 0x357fb8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x357fa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f030, 8)` | Direct function call |
| 142 | `0x357fa0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x357fa0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x357fa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x357fa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x357fa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x357fa8` | **CBRANCH** | `` | `(ram, 0x3580ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x357fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x357fb4` | **CALL** | `` | `(ram, 0x32d420, 8), (register, 0x4000, 8), (unique, 0x100002fb, 8)` | Direct function call |
| 150 | `0x357fb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x357fb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x357fb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x357fb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x357fb4` | **CAST** | `(unique, 0x100002fb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x357fb8` | **LOAD** | `(unique, 0x10000303, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x357fb8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x357fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x357fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x357fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x357fb8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x357fb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x357fb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000303, 8)` | Type cast without changing bit representation |
| 163 | `0x357fbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x357fbc` | **CBRANCH** | `` | `(ram, 0x357fc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x357fc0` | **CALL** | `` | `(ram, 0x31a040, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x357fc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x357fc0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x357fc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x357fc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x357fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x357fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x357fc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x357fc4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x357fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000030b, 8)` | Store value to memory address |
| 175 | `0x357fc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x357fc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x357fc8` | **CAST** | `(unique, 0x1000030b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 178 | `0x357fcc` | **CALL** | `` | `(ram, 0x330120, 8), (register, 0x40b8, 8)` | Direct function call |
| 179 | `0x357fcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x357fcc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x357fcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x357fcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x357fd4` | **CALL** | `` | `(ram, 0x31a040, 8), (register, 0x40b8, 8)` | Direct function call |
| 184 | `0x357fd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x357fd4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x357fd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x357fd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x357fd8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x357fd8` | **INT_ADD** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000313, 8), (unique, 0xb700, 8)` | Integer addition |
| 190 | `0x357fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 191 | `0x357fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x357fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x357fd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x357fd8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x357fd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x357fd8` | **CAST** | `(unique, 0x10000313, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 197 | `0x357fd8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000031b, 8)` | Type cast without changing bit representation |
| 198 | `0x357fdc` | **BRANCH** | `` | `(ram, 0x3580b8, 1)` | Unconditional jump to target address |
| 199 | `0x357fec` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x357ff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40c0, 8)` | Direct function call |
| 201 | `0x357ff0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x357ff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x357ff0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x357ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x357ffc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 206 | `0x357ffc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x357ffc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x4000, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x357ffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x357ffc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x358000` | **BRANCH** | `` | `(ram, 0x3580b4, 1)` | Unconditional jump to target address |
| 211 | `0x358004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x358004` | **CBRANCH** | `` | `(ram, 0x358094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x358008` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x35800c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x35800c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x35800c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x35800c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x35800c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x35800c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x35800c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x358010` | **LOAD** | `(unique, 0x10000323, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 222 | `0x358010` | **INT_ADD** | `(unique, 0x100001b1, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 223 | `0x358010` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x358010` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000323, 8)` | Type cast without changing bit representation |
| 225 | `0x358014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 226 | `0x358014` | **CBRANCH** | `` | `(ram, 0x358024, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x358018` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 228 | `0x358018` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x358018` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x358018` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x358018` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x35801c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 233 | `0x35801c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x358020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8)` | Load value from memory address |
| 235 | `0x358020` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x358020` | **CAST** | `(unique, 0x1000032b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 237 | `0x358024` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 238 | `0x358024` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x358024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x358024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x358024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x358024` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x358028` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 244 | `0x35802c` | **CBRANCH** | `` | `(ram, 0x35800c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 245 | `0x358034` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 246 | `0x358034` | **CBRANCH** | `` | `(ram, 0x358094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 247 | `0x358038` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x35803c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x35803c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x35803c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x35803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x35803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x35803c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x35803c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x358040` | **LOAD** | `(unique, 0x100002ab, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 256 | `0x358040` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 257 | `0x358040` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x100001d1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x358040` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ab, 8)` | Type cast without changing bit representation |
| 259 | `0x358044` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 260 | `0x358044` | **CBRANCH** | `` | `(ram, 0x358054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 261 | `0x358048` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x358048` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x358048` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x358048` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x358048` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x35804c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 267 | `0x35804c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x358050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 269 | `0x358050` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x358050` | **CAST** | `(unique, 0x100002b3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 271 | `0x358054` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 272 | `0x358054` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x358054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x358054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x358054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x358054` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x358058` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 278 | `0x35805c` | **CBRANCH** | `` | `(ram, 0x35803c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 279 | `0x358064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8)` | Load value from memory address |
| 280 | `0x358064` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x358064` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 282 | `0x358068` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 283 | `0x358068` | **CBRANCH** | `` | `(ram, 0x358094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 284 | `0x35806c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x358070` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x358070` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x358070` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x358070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x358070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x358070` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x358070` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x358074` | **LOAD** | `(unique, 0x100002cb, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 293 | `0x358074` | **INT_ADD** | `(unique, 0x100001f9, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 294 | `0x358074` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x358074` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 296 | `0x358078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 297 | `0x358078` | **CBRANCH** | `` | `(ram, 0x358088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 298 | `0x35807c` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 299 | `0x35807c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x35807c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x35807c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x35807c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x358080` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 304 | `0x358080` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x358084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 306 | `0x358084` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x358084` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 308 | `0x358088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 309 | `0x358088` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x358088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x358088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x358088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x358088` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x35808c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 315 | `0x358090` | **CBRANCH** | `` | `(ram, 0x358070, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 316 | `0x358094` | **LOAD** | `(unique, 0x10000333, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x358094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x358094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x358094` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x358094` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x358094` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x358094` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 323 | `0x358098` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 324 | `0x358098` | **CBRANCH** | `` | `(ram, 0x3580a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 325 | `0x35809c` | **CALL** | `` | `(ram, 0x31a040, 8), (register, 0x4000, 8)` | Direct function call |
| 326 | `0x35809c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x35809c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x35809c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x35809c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3580a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 331 | `0x3580a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3580a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x3580a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3580a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3580a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3580a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3580ac` | **INT_ADD** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x250, 8)` | Integer addition |
| 338 | `0x3580ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x3580ac` | **CAST** | `(unique, 0x1000033b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 340 | `0x3580ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8)` | Type cast without changing bit representation |
| 341 | `0x3580b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 342 | `0x3580b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3580b0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3580b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3580b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3580b4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 347 | `0x3580b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3580b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3580b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3580b4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3580b8` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x100000c6, 8), (const, 0x28, 8)` | Integer addition |
| 352 | `0x3580b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x3580b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3580b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3580b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3580b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3580b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3580b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 359 | `0x3580c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 360 | `0x3580c4` | **CBRANCH** | `` | `(ram, 0x358120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x3580c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 362 | `0x3580e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 363 | `0x3580e8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 364 | `0x3580ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8)` | Load value from memory address |
| 365 | `0x3580ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x3580ec` | **CAST** | `(unique, 0x100002e3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 367 | `0x3580f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 368 | `0x3580f0` | **CBRANCH** | `` | `(ram, 0x358094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 369 | `0x3580f4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 370 | `0x3580f8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 371 | `0x3580f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3580f8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3580f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3580f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3580f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3580f8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3580fc` | **LOAD** | `(unique, 0x100002eb, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 378 | `0x3580fc` | **INT_ADD** | `(unique, 0x10000231, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer addition |
| 379 | `0x3580fc` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x3580fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002eb, 8)` | Type cast without changing bit representation |
| 381 | `0x358100` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x358100` | **CBRANCH** | `` | `(ram, 0x358110, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 383 | `0x358104` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 384 | `0x358104` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x358104` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x358104` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x358104` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x358108` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 389 | `0x358108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x35810c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 391 | `0x35810c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x35810c` | **CAST** | `(unique, 0x100002f3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 393 | `0x358110` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 394 | `0x358110` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x358110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x358110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x358110` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x358110` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x358114` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 400 | `0x358118` | **CBRANCH** | `` | `(ram, 0x3580f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 401 | `0x358120` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 402 | `0x358120` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 403 | `0x358120` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x358120` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x358120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x358120` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x358120` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar4 | (register, 0x4000, 8) | ? | — | 61 | 62 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 181 | 185 | 4 |
| RVar3 | (register, 0x4000, 4) | ? | — | 68 | 69 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 152 | 156 | 4 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 222 | 223 | 1 |
| __s | (register, 0x4000, 8) | ? | — | 111 | 2455 | 2344 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 467 | 2462 | 1995 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 423 | 2466 | 2043 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 357 | 2470 | 2113 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 512 | 2477 | 1965 |
| effect | (register, 0x4000, 8) | ? | — | 233 | 1558 | 1325 |
| effect | (register, 0x4000, 8) | ? | — | 238 | 1558 | 1320 |
| effect | (register, 0x40b8, 8) | ? | — | 262 | 2474 | 2212 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 436 | 1623 | 1187 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 370 | 1631 | 1261 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 525 | 1613 | 1088 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 183 | 1605 | 1422 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 475 | 1606 | 1131 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1605 | 1606 | 1 |
| uVar8 | (register, 0x4040, 4) | ? | — | 484 | 1606 | 1122 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 411 | 1623 | 1212 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 1622 | 1623 | 1 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 345 | 1631 | 1286 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 1630 | 1631 | 1 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 500 | 1613 | 1113 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 1612 | 1613 | 1 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 190 | 1602 | 1412 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 480 | 1616 | 1136 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 154 | 1598 | 1444 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 520 | 1599 | 1079 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 405 | 1619 | 1214 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 431 | 1620 | 1189 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 339 | 1627 | 1288 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 365 | 1628 | 1263 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1598 | 1599 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 529 | 1599 | 1070 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1619 | 1620 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 440 | 1620 | 1180 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1627 | 1628 | 1 |
| uVar7 | (register, 0x4040, 4) | ? | — | 374 | 1628 | 1254 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 455 | 1616 | 1161 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 1615 | 1616 | 1 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 162 | 1602 | 1440 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 1601 | 1602 | 1 |
| local_8f | (stack, 0xffffffffffffff71, 1) | ? | — | 1673 | 1673 | 0 |
| local_8f | (stack, 0xffffffffffffff71, 1) | ? | — | 1673 | 1674 | 1 |
| local_8f | (stack, 0xffffffffffffff71, 1) | ? | — | 1674 | 2451 | 777 |
| local_8f | (stack, 0xffffffffffffff71, 1) | ? | — | 1675 | 1678 | 3 |
| local_8f | (stack, 0xffffffffffffff71, 1) | ? | — | 140 | 1678 | 1538 |
| __n | (register, 0x40c0, 8) | ? | — | 103 | 550 | 447 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1712 | 1712 | 0 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1712 | 1713 | 1 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1713 | 1714 | 1 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1714 | 1717 | 3 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1717 | 1746 | 29 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1718 | 1747 | 29 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1720 | 1747 | 27 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1720 | 1747 | 27 |
| local_8e | (stack, 0xffffffffffffff72, 1) | ? | — | 1633 | 1746 | 113 |
| local_90 | (stack, 0xffffffffffffff70, 1) | ? | — | 1634 | 1634 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 1) | ? | — | 1634 | 1635 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 1) | ? | — | 74 | 1635 | 1561 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 1829 | 1783 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1829 | 1866 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1830 | 1866 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1831 | 1834 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1834 | 1863 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1835 | 1864 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1837 | 1864 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1837 | 1864 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1839 | 1863 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1839 | 1857 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1841 | 1860 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1842 | 1853 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1846 | 1860 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1847 | 1860 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1847 | 1859 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1848 | 1859 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1848 | 1849 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1849 | 1858 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1858 | 1865 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1832 | 1833 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1833 | 1866 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1836 | 1862 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1836 | 1861 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1853 | 1862 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1838 | 1855 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1838 | 1854 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1853 | 1855 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1840 | 1857 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1840 | 1856 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1853 | 1857 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1844 | 1867 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1844 | 1867 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1845 | 1867 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1845 | 1866 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1865 | 1866 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 281 | 1865 | 1584 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1843 | 1852 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1843 | 1851 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1851 | 1853 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1850 | 1850 | 0 |
| local_88 | (register, 0x4000, 4) | ? | — | 550 | 1794 | 1244 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1790 | 1790 | 0 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1790 | 1827 | 37 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1791 | 1827 | 36 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1792 | 1795 | 3 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1795 | 1824 | 29 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1796 | 1825 | 29 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1798 | 1825 | 27 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1798 | 1825 | 27 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1800 | 1824 | 24 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1800 | 1818 | 18 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1802 | 1821 | 19 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1803 | 1814 | 11 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1807 | 1821 | 14 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1808 | 1821 | 13 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1808 | 1820 | 12 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1809 | 1820 | 11 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1809 | 1810 | 1 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1810 | 1819 | 9 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1819 | 1826 | 7 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1794 | 1827 | 33 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1797 | 1823 | 26 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1797 | 1822 | 25 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1814 | 1823 | 9 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1799 | 1816 | 17 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1799 | 1815 | 16 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1814 | 1816 | 2 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1801 | 1818 | 17 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1801 | 1817 | 16 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1814 | 1818 | 4 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1805 | 1828 | 23 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1805 | 1828 | 23 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1806 | 1828 | 22 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1806 | 1827 | 21 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1826 | 1827 | 1 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1811 | 1826 | 15 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1804 | 1813 | 9 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1804 | 1812 | 8 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1812 | 1814 | 2 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1811 | 1811 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 61 | 1537 | 1476 |
| stream | (register, 0x40a0, 8) | ? | — | 288 | 1537 | 1249 |
| stream | (register, 0x40a0, 8) | ? | — | 403 | 1537 | 1134 |
| length | (register, 0x4008, 4) | ? | — | — | — | — |
| object | (register, 0x4010, 8) | ? | — | 2475 | 2475 | 0 |
| offset | (register, 0x4018, 4) | ? | — | 267 | 267 | 0 |
| sizeInObj | (register, 0x4020, 4) | ? | — | — | — | — |
| bVar2 | (unique, 0x1000025a, 1) | ? | — | 1546 | 2451 | 905 |
| lVar1 | (unique, 0x100000c6, 8) | ? | — | 45 | 617 | 572 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 3 |
| length | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| sizeInObj | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar4 | RwStream * | (register, 0x4000, 8) |
| pRVar5 | RwChar * | (register, 0x4000, 8) |
| __s | long * | (register, 0x4000, 8) |
| pRVar6 | RwTexture * | (register, 0x4000, 8) |
| pRVar6 | RwTexture * | (register, 0x4000, 8) |
| pRVar6 | RwTexture * | (register, 0x4000, 8) |
| pRVar6 | RwTexture * | (register, 0x4000, 8) |
| effect | RpMTEffect * | (register, 0x4000, 8) |
| effect | RpMTEffect * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| effect | (register, 0x40b8, 8) | 0x357fb8 | CAST@0x357fc8, CALL@0x357fcc, CALL@0x357fd4 |
| uVar8 | (register, 0x4040, 4) | 0x35803c | MULTIEQUAL@0x358054 |
| uVar8 | (register, 0x4040, 4) | 0x358054 | MULTIEQUAL@0x35803c, INT_LESS@0x358058 |
| uVar8 | (register, 0x40a0, 4) | 0x358070 | INT_ZEXT@0x358070, INT_ADD@0x358088 |
| uVar8 | (register, 0x40a0, 4) | 0x3580f8 | INT_ZEXT@0x3580f8, INT_ADD@0x358110 |
| uVar8 | (register, 0x40a0, 4) | 0x35800c | INT_ZEXT@0x35800c, INT_ADD@0x358024 |
| uVar7 | (register, 0x4040, 4) | 0x35800c | MULTIEQUAL@0x358024 |
| uVar7 | (register, 0x4040, 4) | 0x358024 | MULTIEQUAL@0x35800c, INT_LESS@0x358028 |
| uVar7 | (register, 0x4040, 4) | 0x358070 | MULTIEQUAL@0x358088 |
| uVar7 | (register, 0x4040, 4) | 0x358088 | MULTIEQUAL@0x358070, INT_LESS@0x35808c |
| uVar7 | (register, 0x4040, 4) | 0x3580f8 | MULTIEQUAL@0x358110 |
| uVar7 | (register, 0x4040, 4) | 0x358110 | MULTIEQUAL@0x3580f8, INT_LESS@0x358114 |
| uVar7 | (register, 0x40a0, 4) | 0x35803c | INT_ZEXT@0x35803c, INT_ADD@0x358054 |
| uVar7 | (register, 0x40b8, 4) | 0x357f54 | INT_ZEXT@0x357f54, INT_ADD@0x357f6c |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x357f54 | INDIRECT@0x357f60 |
| local_8e | (stack, 0xffffffffffffff72, 1) | 0x357f78 | INT_AND@0x357f7c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x357f54 | INDIRECT@0x357f60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x357f78 | INDIRECT@0x357f88, MULTIEQUAL@0x357fd8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x357fb8 | INDIRECT@0x357fc0, MULTIEQUAL@0x357fc4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x357fc4 | INDIRECT@0x357fcc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x357fd8 | MULTIEQUAL@0x3580b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35800c | INDIRECT@0x358018, MULTIEQUAL@0x358024 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x358024 | MULTIEQUAL@0x35800c, MULTIEQUAL@0x358094 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x35803c | INDIRECT@0x358048, MULTIEQUAL@0x358054 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x358054 | MULTIEQUAL@0x35803c, MULTIEQUAL@0x358094 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x358070 | INDIRECT@0x35807c, MULTIEQUAL@0x358088 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x358088 | MULTIEQUAL@0x358070, MULTIEQUAL@0x358094 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x358094 | INDIRECT@0x35809c, MULTIEQUAL@0x3580a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3580a4 | INDIRECT@0x3580b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3580b4 | MULTIEQUAL@0x3580b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3580b8 | INT_NOTEQUAL@0x3580c0, INDIRECT@0x358120 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3580f8 | INDIRECT@0x358104, MULTIEQUAL@0x358110 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x358110 | MULTIEQUAL@0x3580f8, MULTIEQUAL@0x358094 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x357f54 | INDIRECT@0x357f60 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x357f78 | INDIRECT@0x357f88, MULTIEQUAL@0x357fd8 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x357fb8 | INDIRECT@0x357fc0, MULTIEQUAL@0x357fc4 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x357fc4 | INDIRECT@0x357fcc |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x357fd8 | MULTIEQUAL@0x3580b8 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x35800c | INDIRECT@0x358018, MULTIEQUAL@0x358024 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x358024 | MULTIEQUAL@0x35800c, MULTIEQUAL@0x358094 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x35803c | INDIRECT@0x358048, MULTIEQUAL@0x358054 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x358054 | MULTIEQUAL@0x35803c, MULTIEQUAL@0x358094 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x358070 | INDIRECT@0x35807c, MULTIEQUAL@0x358088 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x358088 | MULTIEQUAL@0x358070, MULTIEQUAL@0x358094 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x358094 | INDIRECT@0x35809c, MULTIEQUAL@0x3580a4 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x3580a4 | INDIRECT@0x3580b0 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x3580b4 | MULTIEQUAL@0x3580b8 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x3580b8 | INDIRECT@0x358120 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x3580f8 | INDIRECT@0x358104, MULTIEQUAL@0x358110 |
| local_88 | (stack, 0xffffffffffffff7c, 4) | 0x358110 | MULTIEQUAL@0x3580f8, MULTIEQUAL@0x358094 |
| stream | (register, 0x40a0, 8) | 0x3580b8 | COPY@0x3580c8 |

### SSA Def-Use Graph

Nodes: 151 | Edges: 407

## Decompiler AST

Nodes: 865 | Edges: 864

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357e68 | — |
| block_1 | BlockNode | B1 | 0x357eb0 | — |
| block_2 | BlockNode | B2 | 0x357ec4 | — |
| block_3 | BlockNode | B3 | 0x357fe0 | — |
| block_4 | BlockNode | B4 | 0x357f04 | — |
| block_5 | BlockNode | B5 | 0x357f24 | — |
| block_6 | BlockNode | B6 | 0x357f2c | — |
| block_7 | BlockNode | B7 | 0x357f34 | — |
| block_8 | BlockNode | B8 | 0x357f4c | — |
| block_9 | BlockNode | B9 | 0x357f50 | — |
| block_10 | BlockNode | B10 | 0x357f54 | — |
| block_11 | BlockNode | B11 | 0x358034 | — |
| block_12 | BlockNode | B12 | 0x358038 | — |
| block_13 | BlockNode | B13 | 0x35803c | — |
| block_14 | BlockNode | B14 | 0x358048 | — |
| block_15 | BlockNode | B15 | 0x358054 | — |
| block_16 | BlockNode | B16 | 0x357f6c | — |
| block_17 | BlockNode | B17 | 0x357f78 | — |
| block_18 | BlockNode | B18 | 0x357f80 | — |
| block_19 | BlockNode | B19 | 0x358064 | — |
| block_20 | BlockNode | B20 | 0x35806c | — |
| block_21 | BlockNode | B21 | 0x358070 | — |
| block_22 | BlockNode | B22 | 0x35807c | — |
| block_23 | BlockNode | B23 | 0x358088 | — |
| block_24 | BlockNode | B24 | 0x357f90 | — |
| block_25 | BlockNode | B25 | 0x357fa0 | — |
| block_26 | BlockNode | B26 | 0x3580ec | — |
| block_27 | BlockNode | B27 | 0x3580f4 | — |
| block_28 | BlockNode | B28 | 0x3580f8 | — |
| block_29 | BlockNode | B29 | 0x358104 | — |
| block_30 | BlockNode | B30 | 0x358110 | — |
| block_31 | BlockNode | B31 | 0x357fac | — |
| block_32 | BlockNode | B32 | 0x357fb8 | — |
| block_33 | BlockNode | B33 | 0x357fc0 | — |
| block_34 | BlockNode | B34 | 0x357fc4 | — |
| block_35 | BlockNode | B35 | 0x357fd8 | — |
| block_36 | BlockNode | B36 | 0x358004 | — |
| block_37 | BlockNode | B37 | 0x358008 | — |
| block_38 | BlockNode | B38 | 0x35800c | — |
| block_39 | BlockNode | B39 | 0x358018 | — |
| block_40 | BlockNode | B40 | 0x358024 | — |
| block_41 | BlockNode | B41 | 0x358094 | — |
| block_42 | BlockNode | B42 | 0x35809c | — |
| block_43 | BlockNode | B43 | 0x3580a4 | — |
| block_44 | BlockNode | B44 | 0x3580b4 | — |
| block_45 | BlockNode | B45 | 0x3580b8 | — |
| block_46 | BlockNode | B46 | 0x3580c8 | — |
| block_47 | BlockNode | B47 | 0x358120 | — |
| stmt_0 | StmtNode | assignment | 0x357e68 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | call | 0x357e88 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x357e8c | 2 |
| expr_5 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x100000c6, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x357e8c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x357e8c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x357e94 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | — | — |
| stmt_12 | StmtNode | call | 0x357ea8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_14 | StmtNode | assignment | 0x357ea8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x357ea8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x357ea8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x357ea8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x357ea8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x357ea8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x357ea8 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x357eac | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x357eac | 15 |
| expr_31 | ExprNode | None (ram, 0x3580b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | call | 0x357ebc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x357ebc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff70, 1) (stack, 0xffffffffffffff70, 1), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x357ebc | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x357ebc | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x357ebc | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x357ebc | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x357ebc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x357ebc | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x357ebc | 24 |
| expr_49 | ExprNode | (unique, 0x1000025a, 1) (stack, 0xffffffffffffff71, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x357ec0 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x357ec0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3580b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x357ec8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff70, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x357edc | 28 |
| expr_57 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x357edc | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000f9, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_60 | StmtNode | load | 0x357ee4 | 30 |
| expr_61 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x357ee4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x357ee4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000101, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x357ee4 | 33 |
| expr_67 | ExprNode | (register, 0x40e0, 8) (unique, 0x10000249, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x357eec | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x49300, 4), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x357eec | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x357ef0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x248, 8) | — | — |
| stmt_74 | StmtNode | load | 0x357ef0 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x357ef0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000263, 8) (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x357ef0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_80 | StmtNode | call | 0x357ef8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000273, 8) (register, 0x4048, 8), (register, 0x40c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x357ef8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x6d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x357ef8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x357ef8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x357ef8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x357ef8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x357ef8 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x357ef8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (unique, 0x10000273, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x357f00 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x357f00 | 49 |
| expr_99 | ExprNode | None (ram, 0x357fe0, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | call | 0x357f10 | 50 |
| expr_101 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x357f10 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff71, 1) (stack, 0xffffffffffffff71, 1), (const, 0x76, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x357f10 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x76, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x357f10 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x76, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x357f10 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x76, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x357f10 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x76, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x357f10 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_114 | StmtNode | store | 0x357f14 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000027b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x357f14 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x357f14 | 59 |
| expr_119 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | store | 0x357f18 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x40b8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x357f18 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000025a, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x357f18 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x357f18 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x357f18 | 64 |
| expr_129 | ExprNode | (unique, 0x10000283, 8) (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | load | 0x357f1c | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x357f20 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x357f20 | 67 |
| expr_135 | ExprNode | None (ram, 0x357f2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x357f24 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x357f28 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x357f28 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x88, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x357f28 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x357f28 | 72 |
| expr_145 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x357f2c | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x357f30 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff71, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x357f30 | 75 |
| expr_151 | ExprNode | None (ram, 0x357f78, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x357f34 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x357f40 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_156 | StmtNode | assignment | 0x357f40 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0x98, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x357f40 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x98, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x357f40 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x98, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x357f40 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x357f40 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x98, 4) | — | — |
| stmt_166 | StmtNode | load | 0x357f44 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x357f44 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x357f44 | 85 |
| expr_171 | ExprNode | (unique, 0x10000293, 8) (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x357f48 | 86 |
| expr_173 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x357f48 | 87 |
| expr_175 | ExprNode | None (ram, 0x358004, 1), (unique, 0x31500, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x357f4c | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x357f4c | 89 |
| expr_179 | ExprNode | None (ram, 0x357f78, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x357f50 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x357f54 | 91 |
| expr_183 | ExprNode | (unique, 0xab00, 8) (register, 0x40b8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x357f54 | 92 |
| expr_185 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x357f54 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x357f54 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x357f54 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x357f54 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x357f54 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x357f58 | 98 |
| expr_197 | ExprNode | (unique, 0x10000161, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x357f58 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (unique, 0x10000161, 8), (const, ... | — | — |
| stmt_200 | StmtNode | call | 0x357f60 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x327c30, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x357f60 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (const, 0xb5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x357f60 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x357f60 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x357f60 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb5, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x357f60 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x357f60 | 106 |
| expr_213 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | load | 0x357f64 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x357f64 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x357f64 | 109 |
| expr_219 | ExprNode | (unique, 0x100002a3, 8) (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x357f68 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x357f68 | 111 |
| expr_223 | ExprNode | None (ram, 0x358034, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x357f6c | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x357f70 | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x357f74 | 114 |
| expr_229 | ExprNode | None (ram, 0x357f54, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x357f78 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff72, 1) (stack, 0xffffffffffffff72, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x357f78 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x357f78 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x357f78 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x357f78 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x357f7c | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000e6, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x357f7c | 121 |
| expr_243 | ExprNode | None (ram, 0x357fd8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x357f7c | 122 |
| expr_245 | ExprNode | (unique, 0x100000e6, 1) (stack, 0xffffffffffffff72, 1), (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x357f80 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_248 | StmtNode | call | 0x357f88 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x32a4a0, 8), (unique, 0x100002bb, 8), (register,... | — | — |
| stmt_250 | StmtNode | assignment | 0x357f88 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xde, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x357f88 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xde, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x357f88 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x357f88 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xde, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x357f88 | 129 |
| expr_259 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x357f8c | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x357f8c | 131 |
| expr_263 | ExprNode | None (ram, 0x358064, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x357f90 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_266 | StmtNode | call | 0x357f94 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (ram, 0x32f190, 8), (unique, 0x100002db, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x357f94 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x357f94 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x357f94 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x357f94 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x357f94 | 138 |
| expr_277 | ExprNode | (unique, 0x100002db, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x357f9c | 139 |
| expr_279 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x357f9c | 140 |
| expr_281 | ExprNode | None (ram, 0x357fb8, 1), (unique, 0x31400, 1) | — | — |
| stmt_282 | StmtNode | call | 0x357fa0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x31f030, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x357fa0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xee, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x357fa0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xee, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x357fa0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x357fa0 | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xee, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x357fa8 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x357fa8 | 147 |
| expr_295 | ExprNode | None (ram, 0x3580ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x357fac | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_298 | StmtNode | call | 0x357fb4 | 149 |
| expr_299 | ExprNode | None (ram, 0x32d420, 8), (register, 0x4000, 8), (unique, 0x100002fb, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x357fb4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xfb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x357fb4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xfb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x357fb4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x357fb4 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x357fb4 | 154 |
| expr_309 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | load | 0x357fb8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000303, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x357fb8 | 156 |
| expr_313 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x357fb8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x357fb8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x357fb8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x357fb8 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x357fb8 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x357fb8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (unique, 0x10000303, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x357fbc | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x357fbc | 164 |
| expr_329 | ExprNode | None (ram, 0x357fc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | call | 0x357fc0 | 165 |
| expr_331 | ExprNode | None (ram, 0x31a040, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x357fc0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x101, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x357fc0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x101, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x357fc0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x101, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x357fc0 | 169 |
| expr_339 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x357fc4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x357fc4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x357fc4 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x357fc4 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_348 | StmtNode | store | 0x357fc8 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000030b, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x357fc8 | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x104, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x357fc8 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x357fc8 | 177 |
| expr_355 | ExprNode | (unique, 0x1000030b, 8) (register, 0x40b8, 8) | — | — |
| stmt_356 | StmtNode | call | 0x357fcc | 178 |
| expr_357 | ExprNode | None (ram, 0x330120, 8), (register, 0x40b8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x357fcc | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x357fcc | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x106, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x357fcc | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x357fcc | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x106, 4) | — | — |
| stmt_366 | StmtNode | call | 0x357fd4 | 183 |
| expr_367 | ExprNode | None (ram, 0x31a040, 8), (register, 0x40b8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x357fd4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x109, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x357fd4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x109, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x357fd4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x109, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x357fd4 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x109, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x357fd8 | 188 |
| expr_377 | ExprNode | (unique, 0xb700, 8) (register, 0x4018, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x357fd8 | 189 |
| expr_379 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000313, 8), (unique, 0xb700, 8) | — | — |
| stmt_380 | StmtNode | store | 0x357fd8 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x357fd8 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x357fd8 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x357fd8 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x357fd8 | 194 |
| expr_389 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10f, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x357fd8 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x357fd8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000313, 8) (register, 0x4010, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x357fd8 | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031b, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x357fdc | 198 |
| expr_397 | ExprNode | None (ram, 0x3580b8, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x357fec | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | call | 0x357ff0 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_402 | StmtNode | assignment | 0x357ff0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x226, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x357ff0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x226, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x357ff0 | 203 |
| expr_407 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x226, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x357ff8 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_410 | StmtNode | call | 0x357ffc | 205 |
| expr_411 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x357ffc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x231, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x357ffc | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x4000, 4), (const, 0x231, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x357ffc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x231, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x357ffc | 209 |
| expr_419 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x231, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x358000 | 210 |
| expr_421 | ExprNode | None (ram, 0x3580b4, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x358004 | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x358004 | 212 |
| expr_425 | ExprNode | None (ram, 0x358094, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x358008 | 213 |
| expr_427 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x35800c | 214 |
| expr_429 | ExprNode | (unique, 0xab00, 8) (register, 0x40a0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x35800c | 215 |
| expr_431 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x35800c | 216 |
| expr_433 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x35800c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x35800c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x35800c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x35800c | 220 |
| expr_441 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_442 | StmtNode | load | 0x358010 | 221 |
| expr_443 | ExprNode | (unique, 0x10000323, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x358010 | 222 |
| expr_445 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xab00, 8), (const, 0x2, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x358010 | 223 |
| expr_447 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (unique, 0x100001b1, 8), (const,... | — | — |
| stmt_448 | StmtNode | assignment | 0x358010 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (unique, 0x10000323, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x358014 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357e68 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x357e88 | (unique, 0x100000c6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000c6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 2 | 0x357e8c | (unique, 0x1000025b, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x1000025b, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 3 | 0x357e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x357e8c | (unique, 0xc200, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025b, 8) | inferred |
| 5 | 0x357e94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 6 | 0x357ea8 | (register, 0x4000, 8) = (ram, 0x32b0e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x32b0e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 7 | 0x357ea8 | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x3d, 4) | inferred |
| 8 | 0x357ea8 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x3d, 4) | inferred |
| 9 | 0x357ea8 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x3d, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x3d, 4) | inferred |
| 10 | 0x357ea8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3d, 4) | inferred |
| 11 | 0x357ea8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x357ea8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 13 | 0x357ea8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3d, 4) | inferred |
| 14 | 0x357eac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x357eac | if ((unique, 0x31600, 1)) goto (ram, 0x3580b4, 1) |  | (ram, 0x3580b4, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x357ebc | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 17 | 0x357ebc | (stack, 0xffffffffffffff70, 1) = indirect((stack, 0xffffffffffffff70, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffff70, 1) | (stack, 0xffffffffffffff70, 1), (const, 0x44, 4) | inferred |
| 18 | 0x357ebc | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x44, 4) | inferred |
| 19 | 0x357ebc | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x44, 4) | inferred |
| 20 | 0x357ebc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x44, 4) | inferred |
| 21 | 0x357ebc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x44, 4) | inferred |
| 22 | 0x357ebc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x44, 4) | inferred |
| 23 | 0x357ebc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 24 | 0x357ebc | (unique, 0x1000025a, 1) = copy((stack, 0xffffffffffffff71, 1)) | (unique, 0x1000025a, 1) | (stack, 0xffffffffffffff71, 1) | inferred |
| 25 | 0x357ec0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 26 | 0x357ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x3580b4, 1) |  | (ram, 0x3580b4, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x357ec8 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff70, 1)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff70, 1) | inferred |
| 28 | 0x357edc | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 29 | 0x357edc | (unique, 0x24100, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000f9, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 30 | 0x357ee4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 31 | 0x357ee4 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 32 | 0x357ee4 | (unique, 0x10000249, 8) = ptradd((unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000101, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 33 | 0x357ee4 | (register, 0x40e0, 8) = ptrsub((unique, 0x10000249, 8), (const, 0xc, 8)) | (register, 0x40e0, 8) | (unique, 0x10000249, 8), (const, 0xc, 8) | inferred |
| 34 | 0x357eec | (unique, 0x22f00, 4) = (unique, 0x49300, 4) + (const, 0x68, 4) | (unique, 0x22f00, 4) | (unique, 0x49300, 4), (const, 0x68, 4) | exact |
| 35 | 0x357eec | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x357ef0 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (const, 0x248, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x248, 8) | exact |
| 37 | 0x357ef0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x357ef0 | (unique, 0x10000263, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000263, 8) | (ram, 0x99a358, 8) | inferred |
| 39 | 0x357ef0 | (unique, 0xc200, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8) | inferred |
| 40 | 0x357ef8 | (unique, 0x10000273, 8) = (register, 0x4048, 8)((register, 0x40c0, 8)) | (unique, 0x10000273, 8) | (register, 0x4048, 8), (register, 0x40c0, 8) | inferred |
| 41 | 0x357ef8 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x6d, 4) | inferred |
| 42 | 0x357ef8 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x6d, 4) | inferred |
| 43 | 0x357ef8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6d, 4) | inferred |
| 44 | 0x357ef8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4) | inferred |
| 45 | 0x357ef8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6d, 4) | inferred |
| 46 | 0x357ef8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 47 | 0x357ef8 | (register, 0x4000, 8) = cast((unique, 0x10000273, 8)) | (register, 0x4000, 8) | (unique, 0x10000273, 8) | inferred |
| 48 | 0x357f00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x357f00 | if ((unique, 0x31600, 1)) goto (ram, 0x357fe0, 1) |  | (ram, 0x357fe0, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x357f10 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x40c0, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 51 | 0x357f10 | (stack, 0xffffffffffffff71, 1) = indirect((stack, 0xffffffffffffff71, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffff71, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x76, 4) | inferred |
| 52 | 0x357f10 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x76, 4) | inferred |
| 53 | 0x357f10 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x76, 4) | inferred |
| 54 | 0x357f10 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x76, 4) | inferred |
| 55 | 0x357f10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x76, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x76, 4) | inferred |
| 56 | 0x357f10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 57 | 0x357f14 | *((register, 0x4000, 8)) = (unique, 0x1000027b, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000027b, 8) | exact |
| 58 | 0x357f14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 59 | 0x357f14 | (unique, 0x1000027b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000027b, 8) | (unique, 0x24100, 8) | inferred |
| 60 | 0x357f18 | *((unique, 0x10000283, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (register, 0x40b8, 4) | exact |
| 61 | 0x357f18 | (register, 0x40b8, 4) = int_zext((unique, 0x1000025a, 1)) | (register, 0x40b8, 4) | (unique, 0x1000025a, 1) | inferred |
| 62 | 0x357f18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7a, 4) | inferred |
| 63 | 0x357f18 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x357f18 | (unique, 0x10000283, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000283, 8) | (unique, 0xc000, 8) | inferred |
| 65 | 0x357f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 66 | 0x357f20 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x357f20 | if ((unique, 0x31500, 1)) goto (ram, 0x357f2c, 1) |  | (ram, 0x357f2c, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x357f24 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 69 | 0x357f28 | *((unique, 0xc200, 8)) = (unique, 0x1000028b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000028b, 8) | exact |
| 70 | 0x357f28 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x88, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x88, 4) | inferred |
| 71 | 0x357f28 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 72 | 0x357f28 | (unique, 0x1000028b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028b, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x357f2c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 74 | 0x357f30 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff71, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff71, 1), (const, 0x0, 1) | inferred |
| 75 | 0x357f30 | if ((unique, 0x31500, 1)) goto (ram, 0x357f78, 1) |  | (ram, 0x357f78, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x357f34 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 77 | 0x357f40 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40b8, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 78 | 0x357f40 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0x98, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x98, 4) | inferred |
| 79 | 0x357f40 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x98, 4) | inferred |
| 80 | 0x357f40 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x98, 4) | inferred |
| 81 | 0x357f40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x98, 4) | inferred |
| 82 | 0x357f40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x98, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x98, 4) | inferred |
| 83 | 0x357f44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 84 | 0x357f44 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 85 | 0x357f44 | (unique, 0x10000293, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000293, 8) | (unique, 0xc000, 8) | inferred |
| 86 | 0x357f48 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x357f48 | if ((unique, 0x31500, 1)) goto (ram, 0x358004, 1) |  | (ram, 0x358004, 1), (unique, 0x31500, 1) | inferred |
| 88 | 0x357f4c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 89 | 0x357f4c | if ((unique, 0x31500, 1)) goto (ram, 0x357f78, 1) |  | (ram, 0x357f78, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x357f50 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x357f54 | (unique, 0xab00, 8) = int_zext((register, 0x40b8, 4)) | (unique, 0xab00, 8) | (register, 0x40b8, 4) | inferred |
| 92 | 0x357f54 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 93 | 0x357f54 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1) | inferred |
| 94 | 0x357f54 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 95 | 0x357f54 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 96 | 0x357f54 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 97 | 0x357f54 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 98 | 0x357f58 | (unique, 0x10000161, 8) = (unique, 0xab00, 8) + (const, 0x2, 8) | (unique, 0x10000161, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | exact |
| 99 | 0x357f58 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 100 | 0x357f60 | (register, 0x4000, 8) = (ram, 0x327c30, 8)((register, 0x4000, 8), (unique, 0x1000029b, 8)) | (register, 0x4000, 8) | (ram, 0x327c30, 8), (register, 0x4000, 8), (unique, 0x1000029b, 8) | inferred |
| 101 | 0x357f60 | (stack, 0xffffffffffffff72, 1) = indirect((stack, 0xffffffffffffff72, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (const, 0xb5, 4) | inferred |
| 102 | 0x357f60 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb5, 4) | inferred |
| 103 | 0x357f60 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb5, 4) | inferred |
| 104 | 0x357f60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb5, 4) | inferred |
| 105 | 0x357f60 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 106 | 0x357f60 | (unique, 0x1000029b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000029b, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x357f64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 108 | 0x357f64 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 109 | 0x357f64 | (unique, 0x100002a3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a3, 8) | (unique, 0xc000, 8) | inferred |
| 110 | 0x357f68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x357f68 | if ((unique, 0x31600, 1)) goto (ram, 0x358034, 1) |  | (ram, 0x358034, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x357f6c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 113 | 0x357f70 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 114 | 0x357f74 | if ((register, 0x105, 1)) goto (ram, 0x357f54, 1) |  | (ram, 0x357f54, 1), (register, 0x105, 1) | inferred |
| 115 | 0x357f78 | (stack, 0xffffffffffffff72, 1) = phi((stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)) | (stack, 0xffffffffffffff72, 1) | (stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (st... | inferred |
| 116 | 0x357f78 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 117 | 0x357f78 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 118 | 0x357f78 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 119 | 0x357f78 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 120 | 0x357f7c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000e6, 1), (const, 0x0, 1) | inferred |
| 121 | 0x357f7c | if ((unique, 0x30c00, 1)) goto (ram, 0x357fd8, 1) |  | (ram, 0x357fd8, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x357f7c | (unique, 0x100000e6, 1) = int_and((stack, 0xffffffffffffff72, 1), (const, 0x1, 1)) | (unique, 0x100000e6, 1) | (stack, 0xffffffffffffff72, 1), (const, 0x1, 1) | inferred |
| 123 | 0x357f80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 124 | 0x357f88 | (register, 0x4000, 8) = (ram, 0x32a4a0, 8)((unique, 0x100002bb, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32a4a0, 8), (unique, 0x100002bb, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x357f88 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xde, 4) | inferred |
| 126 | 0x357f88 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xde, 4) | inferred |
| 127 | 0x357f88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xde, 4) | inferred |
| 128 | 0x357f88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xde, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xde, 4) | inferred |
| 129 | 0x357f88 | (unique, 0x100002bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002bb, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x357f8c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x357f8c | if ((unique, 0x31600, 1)) goto (ram, 0x358064, 1) |  | (ram, 0x358064, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x357f90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 133 | 0x357f94 | (register, 0x4000, 8) = (ram, 0x32f190, 8)((unique, 0x100002db, 8)) | (register, 0x4000, 8) | (ram, 0x32f190, 8), (unique, 0x100002db, 8) | inferred |
| 134 | 0x357f94 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe9, 4) | inferred |
| 135 | 0x357f94 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xe9, 4) | inferred |
| 136 | 0x357f94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe9, 4) | inferred |
| 137 | 0x357f94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 138 | 0x357f94 | (unique, 0x100002db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002db, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x357f9c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x357f9c | if ((unique, 0x31400, 1)) goto (ram, 0x357fb8, 1) |  | (ram, 0x357fb8, 1), (unique, 0x31400, 1) | inferred |
| 141 | 0x357fa0 | (register, 0x4000, 8) = (ram, 0x31f030, 8)() | (register, 0x4000, 8) | (ram, 0x31f030, 8) | inferred |
| 142 | 0x357fa0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xee, 4) | inferred |
| 143 | 0x357fa0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xee, 4) | inferred |
| 144 | 0x357fa0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xee, 4) | inferred |
| 145 | 0x357fa0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xee, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xee, 4) | inferred |
| 146 | 0x357fa8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x357fa8 | if ((unique, 0x31600, 1)) goto (ram, 0x3580ec, 1) |  | (ram, 0x3580ec, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x357fac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 149 | 0x357fb4 | (ram, 0x32d420, 8)((register, 0x4000, 8), (unique, 0x100002fb, 8)) |  | (ram, 0x32d420, 8), (register, 0x4000, 8), (unique, 0x100002fb, 8) | inferred |
| 150 | 0x357fb4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfb, 4) | inferred |
| 151 | 0x357fb4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xfb, 4) | inferred |
| 152 | 0x357fb4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfb, 4) | inferred |
| 153 | 0x357fb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfb, 4) | inferred |
| 154 | 0x357fb4 | (unique, 0x100002fb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002fb, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x357fb8 | (unique, 0x10000303, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000303, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x357fb8 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x357fb8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 158 | 0x357fb8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 159 | 0x357fb8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 160 | 0x357fb8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 161 | 0x357fb8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 162 | 0x357fb8 | (register, 0x4000, 8) = cast((unique, 0x10000303, 8)) | (register, 0x4000, 8) | (unique, 0x10000303, 8) | inferred |
| 163 | 0x357fbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x357fbc | if ((unique, 0x31600, 1)) goto (ram, 0x357fc4, 1) |  | (ram, 0x357fc4, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x357fc0 | (ram, 0x31a040, 8)((register, 0x4000, 8)) |  | (ram, 0x31a040, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x357fc0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x101, 4) | inferred |
| 167 | 0x357fc0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x101, 4) | inferred |
| 168 | 0x357fc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x101, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x101, 4) | inferred |
| 169 | 0x357fc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 170 | 0x357fc4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 171 | 0x357fc4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 172 | 0x357fc4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 173 | 0x357fc4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 174 | 0x357fc8 | *((unique, 0xc200, 8)) = (unique, 0x1000030b, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000030b, 8) | exact |
| 175 | 0x357fc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x104, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x104, 4) | inferred |
| 176 | 0x357fc8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 177 | 0x357fc8 | (unique, 0x1000030b, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000030b, 8) | (register, 0x40b8, 8) | inferred |
| 178 | 0x357fcc | (ram, 0x330120, 8)((register, 0x40b8, 8)) |  | (ram, 0x330120, 8), (register, 0x40b8, 8) | inferred |
| 179 | 0x357fcc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | inferred |
| 180 | 0x357fcc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x106, 4) | inferred |
| 181 | 0x357fcc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 182 | 0x357fcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x106, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x106, 4) | inferred |
| 183 | 0x357fd4 | (ram, 0x31a040, 8)((register, 0x40b8, 8)) |  | (ram, 0x31a040, 8), (register, 0x40b8, 8) | inferred |
| 184 | 0x357fd4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x109, 4) | inferred |
| 185 | 0x357fd4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x109, 4) | inferred |
| 186 | 0x357fd4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x109, 4) | inferred |
| 187 | 0x357fd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x109, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x109, 4) | inferred |
| 188 | 0x357fd8 | (unique, 0xb700, 8) = int_sext((register, 0x4018, 4)) | (unique, 0xb700, 8) | (register, 0x4018, 4) | inferred |
| 189 | 0x357fd8 | (unique, 0x1000031b, 8) = (unique, 0x10000313, 8) + (unique, 0xb700, 8) | (unique, 0x1000031b, 8) | (unique, 0x10000313, 8), (unique, 0xb700, 8) | exact |
| 190 | 0x357fd8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 191 | 0x357fd8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 192 | 0x357fd8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 193 | 0x357fd8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 194 | 0x357fd8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10f, 4) | inferred |
| 195 | 0x357fd8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 196 | 0x357fd8 | (unique, 0x10000313, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000313, 8) | (register, 0x4010, 8) | inferred |
| 197 | 0x357fd8 | (unique, 0xe300, 8) = cast((unique, 0x1000031b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031b, 8) | inferred |
| 198 | 0x357fdc | branch((ram, 0x3580b8, 1)) |  | (ram, 0x3580b8, 1) | inferred |
| 199 | 0x357fec | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 200 | 0x357ff0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40c0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40c0, 8) | inferred |
| 201 | 0x357ff0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x226, 4) | inferred |
| 202 | 0x357ff0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x226, 4) | inferred |
| 203 | 0x357ff0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x226, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x226, 4) | inferred |
| 204 | 0x357ff8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 205 | 0x357ffc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x357ffc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x231, 4) | inferred |
| 207 | 0x357ffc | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x4000, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x4000, 4), (const, 0x231, 4) | inferred |
| 208 | 0x357ffc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x231, 4) | inferred |
| 209 | 0x357ffc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x231, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x231, 4) | inferred |
| 210 | 0x358000 | branch((ram, 0x3580b4, 1)) |  | (ram, 0x3580b4, 1) | inferred |
| 211 | 0x358004 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 212 | 0x358004 | if ((unique, 0x31500, 1)) goto (ram, 0x358094, 1) |  | (ram, 0x358094, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x358008 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x35800c | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 215 | 0x35800c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 216 | 0x35800c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 217 | 0x35800c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 218 | 0x35800c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 219 | 0x35800c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 220 | 0x35800c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 221 | 0x358010 | (unique, 0x10000323, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000323, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 222 | 0x358010 | (unique, 0x100001b1, 8) = (unique, 0xab00, 8) + (const, 0x2, 8) | (unique, 0x100001b1, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | exact |
| 223 | 0x358010 | (register, 0x40a8, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001b1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 224 | 0x358010 | (register, 0x4000, 8) = cast((unique, 0x10000323, 8)) | (register, 0x4000, 8) | (unique, 0x10000323, 8) | inferred |
| 225 | 0x358014 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x358014 | if ((unique, 0x31600, 1)) goto (ram, 0x358024, 1) |  | (ram, 0x358024, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x358018 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 228 | 0x358018 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x203, 4) | inferred |
| 229 | 0x358018 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x203, 4) | inferred |
| 230 | 0x358018 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x203, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x203, 4) | inferred |
| 231 | 0x358018 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x203, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x203, 4) | inferred |
| 232 | 0x35801c | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 233 | 0x35801c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x206, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x206, 4) | inferred |
| 234 | 0x358020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000032b, 8) | exact |
| 235 | 0x358020 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 236 | 0x358020 | (unique, 0x1000032b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000032b, 8) | (unique, 0xc000, 8) | inferred |
| 237 | 0x358024 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 238 | 0x358024 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 239 | 0x358024 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 240 | 0x358024 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 241 | 0x358024 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 242 | 0x358024 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 243 | 0x358028 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 244 | 0x35802c | if ((register, 0x105, 1)) goto (ram, 0x35800c, 1) |  | (ram, 0x35800c, 1), (register, 0x105, 1) | inferred |
| 245 | 0x358034 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 246 | 0x358034 | if ((unique, 0x31500, 1)) goto (ram, 0x358094, 1) |  | (ram, 0x358094, 1), (unique, 0x31500, 1) | inferred |
| 247 | 0x358038 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x35803c | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 249 | 0x35803c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 250 | 0x35803c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 251 | 0x35803c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 252 | 0x35803c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 253 | 0x35803c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 254 | 0x35803c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 255 | 0x358040 | (unique, 0x100002ab, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002ab, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 256 | 0x358040 | (unique, 0x100001d1, 8) = (unique, 0xab00, 8) + (const, 0x2, 8) | (unique, 0x100001d1, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | exact |
| 257 | 0x358040 | (register, 0x40a8, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001d1, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x100001d1, 8), (const, 0x8, 8) | inferred |
| 258 | 0x358040 | (register, 0x4000, 8) = cast((unique, 0x100002ab, 8)) | (register, 0x4000, 8) | (unique, 0x100002ab, 8) | inferred |
| 259 | 0x358044 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x358044 | if ((unique, 0x31600, 1)) goto (ram, 0x358054, 1) |  | (ram, 0x358054, 1), (unique, 0x31600, 1) | inferred |
| 261 | 0x358048 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x358048 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1d6, 4) | inferred |
| 263 | 0x358048 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4) | inferred |
| 264 | 0x358048 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1d6, 4) | inferred |
| 265 | 0x358048 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d6, 4) | inferred |
| 266 | 0x35804c | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 267 | 0x35804c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d9, 4) | inferred |
| 268 | 0x358050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 269 | 0x358050 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 270 | 0x358050 | (unique, 0x100002b3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b3, 8) | (unique, 0xc000, 8) | inferred |
| 271 | 0x358054 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 272 | 0x358054 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 273 | 0x358054 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 274 | 0x358054 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 275 | 0x358054 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 276 | 0x358054 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 277 | 0x358058 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 278 | 0x35805c | if ((register, 0x105, 1)) goto (ram, 0x35803c, 1) |  | (ram, 0x35803c, 1), (register, 0x105, 1) | inferred |
| 279 | 0x358064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c3, 8) | exact |
| 280 | 0x358064 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 281 | 0x358064 | (unique, 0x100002c3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002c3, 8) | (unique, 0xc000, 8) | inferred |
| 282 | 0x358068 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 283 | 0x358068 | if ((unique, 0x31500, 1)) goto (ram, 0x358094, 1) |  | (ram, 0x358094, 1), (unique, 0x31500, 1) | inferred |
| 284 | 0x35806c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x358070 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 286 | 0x358070 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 287 | 0x358070 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 288 | 0x358070 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 289 | 0x358070 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 290 | 0x358070 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 291 | 0x358070 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 292 | 0x358074 | (unique, 0x100002cb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002cb, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 293 | 0x358074 | (unique, 0x100001f9, 8) = (unique, 0xab00, 8) + (const, 0x2, 8) | (unique, 0x100001f9, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | exact |
| 294 | 0x358074 | (register, 0x40a8, 8) = ptradd((register, 0x4000, 8), (unique, 0x100001f9, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 295 | 0x358074 | (register, 0x4000, 8) = cast((unique, 0x100002cb, 8)) | (register, 0x4000, 8) | (unique, 0x100002cb, 8) | inferred |
| 296 | 0x358078 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x358078 | if ((unique, 0x31600, 1)) goto (ram, 0x358088, 1) |  | (ram, 0x358088, 1), (unique, 0x31600, 1) | inferred |
| 298 | 0x35807c | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 299 | 0x35807c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1aa, 4) | inferred |
| 300 | 0x35807c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1aa, 4) | inferred |
| 301 | 0x35807c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1aa, 4) | inferred |
| 302 | 0x35807c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1aa, 4) | inferred |
| 303 | 0x358080 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 304 | 0x358080 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ad, 4) | inferred |
| 305 | 0x358084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 306 | 0x358084 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 307 | 0x358084 | (unique, 0x100002d3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002d3, 8) | (unique, 0xc000, 8) | inferred |
| 308 | 0x358088 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 309 | 0x358088 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 310 | 0x358088 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 311 | 0x358088 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 312 | 0x358088 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 313 | 0x358088 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 314 | 0x35808c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 315 | 0x358090 | if ((register, 0x105, 1)) goto (ram, 0x358070, 1) |  | (ram, 0x358070, 1), (register, 0x105, 1) | inferred |
| 316 | 0x358094 | (unique, 0x10000333, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000333, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x358094 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 318 | 0x358094 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 319 | 0x358094 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 320 | 0x358094 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 321 | 0x358094 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 322 | 0x358094 | (register, 0x4000, 8) = cast((unique, 0x10000333, 8)) | (register, 0x4000, 8) | (unique, 0x10000333, 8) | inferred |
| 323 | 0x358098 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 324 | 0x358098 | if ((unique, 0x31600, 1)) goto (ram, 0x3580a4, 1) |  | (ram, 0x3580a4, 1), (unique, 0x31600, 1) | inferred |
| 325 | 0x35809c | (ram, 0x31a040, 8)((register, 0x4000, 8)) |  | (ram, 0x31a040, 8), (register, 0x4000, 8) | inferred |
| 326 | 0x35809c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x187, 4) | inferred |
| 327 | 0x35809c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x187, 4) | inferred |
| 328 | 0x35809c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x187, 4) | inferred |
| 329 | 0x35809c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x187, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x187, 4) | inferred |
| 330 | 0x3580a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 331 | 0x3580a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18a, 4) | inferred |
| 332 | 0x3580a0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 333 | 0x3580a4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 334 | 0x3580a4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 335 | 0x3580a4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 336 | 0x3580a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 337 | 0x3580ac | (unique, 0x10000343, 8) = (unique, 0x1000033b, 8) + (const, 0x250, 8) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x250, 8) | exact |
| 338 | 0x3580ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x3580ac | (unique, 0x1000033b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000033b, 8) | (ram, 0x99a358, 8) | inferred |
| 340 | 0x3580ac | (unique, 0xc200, 8) = cast((unique, 0x10000343, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8) | inferred |
| 341 | 0x3580b0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 342 | 0x3580b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x192, 4) | inferred |
| 343 | 0x3580b0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x192, 4) | inferred |
| 344 | 0x3580b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x192, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x192, 4) | inferred |
| 345 | 0x3580b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x192, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x192, 4) | inferred |
| 346 | 0x3580b4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 347 | 0x3580b4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 348 | 0x3580b4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 349 | 0x3580b4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 350 | 0x3580b4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 351 | 0x3580b8 | (unique, 0x1000034b, 8) = (unique, 0x100000c6, 8) + (const, 0x28, 8) | (unique, 0x1000034b, 8) | (unique, 0x100000c6, 8), (const, 0x28, 8) | exact |
| 352 | 0x3580b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x3580b8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 354 | 0x3580b8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 355 | 0x3580b8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 356 | 0x3580b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 357 | 0x3580b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 358 | 0x3580b8 | (unique, 0xc200, 8) = cast((unique, 0x1000034b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034b, 8) | inferred |
| 359 | 0x3580c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 360 | 0x3580c4 | if ((register, 0x108, 1)) goto (ram, 0x358120, 1) |  | (ram, 0x358120, 1), (register, 0x108, 1) | inferred |
| 361 | 0x3580c8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 362 | 0x3580e8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x3580e8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 364 | 0x3580ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002e3, 8) | exact |
| 365 | 0x3580ec | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 366 | 0x3580ec | (unique, 0x100002e3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002e3, 8) | (unique, 0xc000, 8) | inferred |
| 367 | 0x3580f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 368 | 0x3580f0 | if ((unique, 0x31500, 1)) goto (ram, 0x358094, 1) |  | (ram, 0x358094, 1), (unique, 0x31500, 1) | inferred |
| 369 | 0x3580f4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 370 | 0x3580f8 | (unique, 0xab00, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0xab00, 8) | (register, 0x40a0, 4) | inferred |
| 371 | 0x3580f8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 372 | 0x3580f8 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 373 | 0x3580f8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 374 | 0x3580f8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 375 | 0x3580f8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 376 | 0x3580f8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 377 | 0x3580fc | (unique, 0x100002eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002eb, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 378 | 0x3580fc | (unique, 0x10000231, 8) = (unique, 0xab00, 8) + (const, 0x2, 8) | (unique, 0x10000231, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | exact |
| 379 | 0x3580fc | (register, 0x40a8, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000231, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 380 | 0x3580fc | (register, 0x4000, 8) = cast((unique, 0x100002eb, 8)) | (register, 0x4000, 8) | (unique, 0x100002eb, 8) | inferred |
| 381 | 0x358100 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 382 | 0x358100 | if ((unique, 0x31600, 1)) goto (ram, 0x358110, 1) |  | (ram, 0x358110, 1), (unique, 0x31600, 1) | inferred |
| 383 | 0x358104 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 384 | 0x358104 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x168, 4) | inferred |
| 385 | 0x358104 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x168, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x168, 4) | inferred |
| 386 | 0x358104 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x168, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x168, 4) | inferred |
| 387 | 0x358104 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x168, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x168, 4) | inferred |
| 388 | 0x358108 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 389 | 0x358108 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16b, 4) | inferred |
| 390 | 0x35810c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 391 | 0x35810c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 392 | 0x35810c | (unique, 0x100002f3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002f3, 8) | (unique, 0xc000, 8) | inferred |
| 393 | 0x358110 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 394 | 0x358110 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 395 | 0x358110 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 396 | 0x358110 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 397 | 0x358110 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 398 | 0x358110 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 399 | 0x358114 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 400 | 0x358118 | if ((register, 0x105, 1)) goto (ram, 0x3580f8, 1) |  | (ram, 0x3580f8, 1), (register, 0x105, 1) | inferred |
| 401 | 0x358120 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 402 | 0x358120 | return  |  | (const, 0x1, 4) | inferred |
| 403 | 0x358120 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14f, 4) | inferred |
| 404 | 0x358120 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x14f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x14f, 4) | inferred |
| 405 | 0x358120 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14f, 4) | inferred |
| 406 | 0x358120 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x14f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x14f, 4) | inferred |
| 407 | 0x358120 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -143 | local_8f | undefined1 | local | 0 | 0 | 0 |
| -142 | local_8e | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x357e68\n0x357eac"]
    BB1["Block 1\n0x357eb0\n0x357ec0"]
    BB2["Block 2\n0x357ec4\n0x357f00"]
    BB3["Block 3\n0x357fe0\n0x358000"]
    BB4["Block 4\n0x357f04\n0x357f20"]
    BB5["Block 5\n0x357f24\n0x357f28"]
    BB6["Block 6\n0x357f2c\n0x357f30"]
    BB7["Block 7\n0x357f34\n0x357f48"]
    BB8["Block 8\n0x357f4c\n0x357f4c"]
    BB9["Block 9\n0x357f50\n0x357f50"]
    BB10["Block 10\n0x357f54\n0x357f68"]
    BB11["Block 11\n0x358034\n0x358034"]
    BB12["Block 12\n0x358038\n0x358038"]
    BB13["Block 13\n0x35803c\n0x358044"]
    BB14["Block 14\n0x358048\n0x358050"]
    BB15["Block 15\n0x358054\n0x35805c"]
    BB16["Block 16\n0x357f6c\n0x357f74"]
    BB17["Block 17\n0x357f78\n0x357f7c"]
    BB18["Block 18\n0x357f80\n0x357f8c"]
    BB19["Block 19\n0x358064\n0x358068"]
    BB20["Block 20\n0x35806c\n0x35806c"]
    BB21["Block 21\n0x358070\n0x358078"]
    BB22["Block 22\n0x35807c\n0x358084"]
    BB23["Block 23\n0x358088\n0x358090"]
    BB24["Block 24\n0x357f90\n0x357f9c"]
    BB25["Block 25\n0x357fa0\n0x357fa8"]
    BB26["Block 26\n0x3580ec\n0x3580f0"]
    BB27["Block 27\n0x3580f4\n0x3580f4"]
    BB28["Block 28\n0x3580f8\n0x358100"]
    BB29["Block 29\n0x358104\n0x35810c"]
    BB30["Block 30\n0x358110\n0x358118"]
    BB31["Block 31\n0x357fac\n0x357fb4"]
    BB32["Block 32\n0x357fb8\n0x357fbc"]
    BB33["Block 33\n0x357fc0\n0x357fc0"]
    BB34["Block 34\n0x357fc4\n0x357fd4"]
    BB35["Block 35\n0x357fd8\n0x357fdc"]
    BB36["Block 36\n0x358004\n0x358004"]
    BB37["Block 37\n0x358008\n0x358008"]
    BB38["Block 38\n0x35800c\n0x358014"]
    BB39["Block 39\n0x358018\n0x358020"]
    BB40["Block 40\n0x358024\n0x35802c"]
    BB41["Block 41\n0x358094\n0x358098"]
    BB42["Block 42\n0x35809c\n0x3580a0"]
    BB43["Block 43\n0x3580a4\n0x3580b0"]
    BB44["Block 44\n0x3580b4\n0x3580b4"]
    BB45["Block 45\n0x3580b8\n0x3580c4"]
    BB46["Block 46\n0x3580c8\n0x3580e8"]
    BB47["Block 47\n0x358120\n0x358120"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB44
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB44
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB36
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB41
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB41
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB41
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB41
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB28
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB45
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB38
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357e68 | 0x357eac | 0 | 2 |
| 1 | 0x357eb0 | 0x357ec0 | 1 | 2 |
| 2 | 0x357ec4 | 0x357f00 | 1 | 2 |
| 3 | 0x357fe0 | 0x358000 | 1 | 1 |
| 4 | 0x357f04 | 0x357f20 | 1 | 2 |
| 5 | 0x357f24 | 0x357f28 | 1 | 1 |
| 6 | 0x357f2c | 0x357f30 | 2 | 2 |
| 7 | 0x357f34 | 0x357f48 | 1 | 2 |
| 8 | 0x357f4c | 0x357f4c | 1 | 2 |
| 9 | 0x357f50 | 0x357f50 | 1 | 1 |
| 10 | 0x357f54 | 0x357f68 | 2 | 2 |
| 11 | 0x358034 | 0x358034 | 1 | 2 |
| 12 | 0x358038 | 0x358038 | 1 | 1 |
| 13 | 0x35803c | 0x358044 | 2 | 2 |
| 14 | 0x358048 | 0x358050 | 1 | 1 |
| 15 | 0x358054 | 0x35805c | 2 | 2 |
| 16 | 0x357f6c | 0x357f74 | 1 | 2 |
| 17 | 0x357f78 | 0x357f7c | 3 | 2 |
| 18 | 0x357f80 | 0x357f8c | 1 | 2 |
| 19 | 0x358064 | 0x358068 | 1 | 2 |
| 20 | 0x35806c | 0x35806c | 1 | 1 |
| 21 | 0x358070 | 0x358078 | 2 | 2 |
| 22 | 0x35807c | 0x358084 | 1 | 1 |
| 23 | 0x358088 | 0x358090 | 2 | 2 |
| 24 | 0x357f90 | 0x357f9c | 1 | 2 |
| 25 | 0x357fa0 | 0x357fa8 | 1 | 2 |
| 26 | 0x3580ec | 0x3580f0 | 1 | 2 |
| 27 | 0x3580f4 | 0x3580f4 | 1 | 1 |
| 28 | 0x3580f8 | 0x358100 | 2 | 2 |
| 29 | 0x358104 | 0x35810c | 1 | 1 |
| 30 | 0x358110 | 0x358118 | 2 | 2 |
| 31 | 0x357fac | 0x357fb4 | 1 | 1 |
| 32 | 0x357fb8 | 0x357fbc | 2 | 2 |
| 33 | 0x357fc0 | 0x357fc0 | 1 | 1 |
| 34 | 0x357fc4 | 0x357fd4 | 2 | 1 |
| 35 | 0x357fd8 | 0x357fdc | 2 | 1 |
| 36 | 0x358004 | 0x358004 | 1 | 2 |
| 37 | 0x358008 | 0x358008 | 1 | 1 |
| 38 | 0x35800c | 0x358014 | 2 | 2 |
| 39 | 0x358018 | 0x358020 | 1 | 1 |
| 40 | 0x358024 | 0x35802c | 2 | 2 |
| 41 | 0x358094 | 0x358098 | 8 | 2 |
| 42 | 0x35809c | 0x3580a0 | 1 | 1 |
| 43 | 0x3580a4 | 0x3580b0 | 2 | 1 |
| 44 | 0x3580b4 | 0x3580b4 | 4 | 1 |
| 45 | 0x3580b8 | 0x3580c4 | 2 | 2 |
| 46 | 0x3580c8 | 0x3580e8 | 1 | 0 |
| 47 | 0x358120 | 0x358120 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x357e68\n0x357eaf"]
    BB1["Block 1\n0x357eb0\n0x357ec3"]
    BB2["Block 2\n0x357ec4\n0x357f03"]
    BB3["Block 3\n0x357f04\n0x357f23"]
    BB4["Block 4\n0x357f24\n0x357f2b"]
    BB5["Block 5\n0x357f2c\n0x357f33"]
    BB6["Block 6\n0x357f34\n0x357f4b"]
    BB7["Block 7\n0x357f4c\n0x357f4f"]
    BB8["Block 8\n0x357f50\n0x357f53"]
    BB9["Block 9\n0x357f54\n0x357f6b"]
    BB10["Block 10\n0x357f6c\n0x357f77"]
    BB11["Block 11\n0x357f78\n0x357f7f"]
    BB12["Block 12\n0x357f80\n0x357f8f"]
    BB13["Block 13\n0x357f90\n0x357f9f"]
    BB14["Block 14\n0x357fa0\n0x357fab"]
    BB15["Block 15\n0x357fac\n0x357fb7"]
    BB16["Block 16\n0x357fb8\n0x357fbf"]
    BB17["Block 17\n0x357fc0\n0x357fc3"]
    BB18["Block 18\n0x357fc4\n0x357fd7"]
    BB19["Block 19\n0x357fd8\n0x357fdf"]
    BB20["Block 20\n0x357fe0\n0x358003"]
    BB21["Block 21\n0x358004\n0x358007"]
    BB22["Block 22\n0x358008\n0x35800b"]
    BB23["Block 23\n0x35800c\n0x358017"]
    BB24["Block 24\n0x358018\n0x358023"]
    BB25["Block 25\n0x358024\n0x35802f"]
    BB26["Block 26\n0x358030\n0x358033"]
    BB27["Block 27\n0x358034\n0x358037"]
    BB28["Block 28\n0x358038\n0x35803b"]
    BB29["Block 29\n0x35803c\n0x358047"]
    BB30["Block 30\n0x358048\n0x358053"]
    BB31["Block 31\n0x358054\n0x35805f"]
    BB32["Block 32\n0x358060\n0x358063"]
    BB33["Block 33\n0x358064\n0x35806b"]
    BB34["Block 34\n0x35806c\n0x35806f"]
    BB35["Block 35\n0x358070\n0x35807b"]
    BB36["Block 36\n0x35807c\n0x358087"]
    BB37["Block 37\n0x358088\n0x358093"]
    BB38["Block 38\n0x358094\n0x35809b"]
    BB39["Block 39\n0x35809c\n0x3580a3"]
    BB40["Block 40\n0x3580a4\n0x3580b3"]
    BB41["Block 41\n0x3580b4\n0x3580b7"]
    BB42["Block 42\n0x3580b8\n0x3580c7"]
    BB43["Block 43\n0x3580c8\n0x3580eb"]
    BB44["Block 44\n0x3580ec\n0x3580f3"]
    BB45["Block 45\n0x3580f4\n0x3580f7"]
    BB46["Block 46\n0x3580f8\n0x358103"]
    BB47["Block 47\n0x358104\n0x35810f"]
    BB48["Block 48\n0x358110\n0x35811b"]
    BB49["Block 49\n0x35811c\n0x35811f"]
    BB50["Block 50\n0x358120\n0x358123"]
    BB0 -->|"CONDITIONAL JUMP"| BB41
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB41
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB44
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB42
    BB20 -->|"UNCONDITIONAL JUMP"| BB41
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB38
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB38
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB35
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB38
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB46
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357e68 | 0x357eaf | 18 |
| 1 | 0x357eb0 | 0x357ec3 | 5 |
| 2 | 0x357ec4 | 0x357f03 | 16 |
| 3 | 0x357f04 | 0x357f23 | 8 |
| 4 | 0x357f24 | 0x357f2b | 2 |
| 5 | 0x357f2c | 0x357f33 | 2 |
| 6 | 0x357f34 | 0x357f4b | 6 |
| 7 | 0x357f4c | 0x357f4f | 1 |
| 8 | 0x357f50 | 0x357f53 | 1 |
| 9 | 0x357f54 | 0x357f6b | 6 |
| 10 | 0x357f6c | 0x357f77 | 3 |
| 11 | 0x357f78 | 0x357f7f | 2 |
| 12 | 0x357f80 | 0x357f8f | 4 |
| 13 | 0x357f90 | 0x357f9f | 4 |
| 14 | 0x357fa0 | 0x357fab | 3 |
| 15 | 0x357fac | 0x357fb7 | 3 |
| 16 | 0x357fb8 | 0x357fbf | 2 |
| 17 | 0x357fc0 | 0x357fc3 | 1 |
| 18 | 0x357fc4 | 0x357fd7 | 5 |
| 19 | 0x357fd8 | 0x357fdf | 2 |
| 20 | 0x357fe0 | 0x358003 | 9 |
| 21 | 0x358004 | 0x358007 | 1 |
| 22 | 0x358008 | 0x35800b | 1 |
| 23 | 0x35800c | 0x358017 | 3 |
| 24 | 0x358018 | 0x358023 | 3 |
| 25 | 0x358024 | 0x35802f | 3 |
| 26 | 0x358030 | 0x358033 | 1 |
| 27 | 0x358034 | 0x358037 | 1 |
| 28 | 0x358038 | 0x35803b | 1 |
| 29 | 0x35803c | 0x358047 | 3 |
| 30 | 0x358048 | 0x358053 | 3 |
| 31 | 0x358054 | 0x35805f | 3 |
| 32 | 0x358060 | 0x358063 | 1 |
| 33 | 0x358064 | 0x35806b | 2 |
| 34 | 0x35806c | 0x35806f | 1 |
| 35 | 0x358070 | 0x35807b | 3 |
| 36 | 0x35807c | 0x358087 | 3 |
| 37 | 0x358088 | 0x358093 | 3 |
| 38 | 0x358094 | 0x35809b | 2 |
| 39 | 0x35809c | 0x3580a3 | 2 |
| 40 | 0x3580a4 | 0x3580b3 | 4 |
| 41 | 0x3580b4 | 0x3580b7 | 1 |
| 42 | 0x3580b8 | 0x3580c7 | 4 |
| 43 | 0x3580c8 | 0x3580eb | 9 |
| 44 | 0x3580ec | 0x3580f3 | 2 |
| 45 | 0x3580f4 | 0x3580f7 | 1 |
| 46 | 0x3580f8 | 0x358103 | 3 |
| 47 | 0x358104 | 0x35810f | 3 |
| 48 | 0x358110 | 0x35811b | 3 |
| 49 | 0x35811c | 0x35811f | 1 |
| 50 | 0x358120 | 0x358123 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 10 | 16 |
| 6 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 25 | 31 |
| 24 | 32 |
| 32 | 33 |
| 32 | 34 |
| 17 | 35 |
| 7 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 6 | 41 |
| 41 | 42 |
| 41 | 43 |
| 0 | 44 |
| 0 | 45 |
| 45 | 46 |
| 45 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | length | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | sizeInObj | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32b0e0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x327c30, 8) |
| call_arg | callee: (ram, 0x32a4a0, 8) |
| call_arg | callee: (ram, 0x32f190, 8) |
| call_arg | callee: (ram, 0x31f030, 8) |
| call_arg | callee: (ram, 0x32d420, 8) |
| call_arg | callee: (ram, 0x31a040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330120, 8) |
| call_arg | callee: (ram, 0x31a040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x31a040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    MultiTextureStreamRead["MultiTextureStreamRead"]
    None_callee[""]
    MultiTextureStreamRead -->|"call"| None_callee
    RwStreamReadInt32_callee["RwStreamReadInt32"]
    MultiTextureStreamRead -->|"call"| RwStreamReadInt32_callee
    RwStreamRead_callee["RwStreamRead"]
    MultiTextureStreamRead -->|"call"| RwStreamRead_callee
    None_callee[""]
    MultiTextureStreamRead --->|"indirect"| None_callee
    memset_callee["memset"]
    MultiTextureStreamRead -->|"call"| memset_callee
    RwStreamRead_callee["RwStreamRead"]
    MultiTextureStreamRead -->|"call"| RwStreamRead_callee
    _rpMatFXStreamReadTexture_callee["_rpMatFXStreamReadTexture"]
    MultiTextureStreamRead -->|"call"| _rpMatFXStreamReadTexture_callee
    _rwStringStreamFindAndRead_callee["_rwStringStreamFindAndRead"]
    MultiTextureStreamRead -->|"call"| _rwStringStreamFindAndRead_callee
    RpMTEffectFind_callee["RpMTEffectFind"]
    MultiTextureStreamRead -->|"call"| RpMTEffectFind_callee
    RpMTEffectCreateDummy_callee["RpMTEffectCreateDummy"]
    MultiTextureStreamRead -->|"call"| RpMTEffectCreateDummy_callee
    RpMTEffectSetName_callee["RpMTEffectSetName"]
    MultiTextureStreamRead -->|"call"| RpMTEffectSetName_callee
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    MultiTextureStreamRead -->|"call"| RpMTEffectDestroy_callee
    RpMTEffectAddRef_callee["RpMTEffectAddRef"]
    MultiTextureStreamRead -->|"call"| RpMTEffectAddRef_callee
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    MultiTextureStreamRead -->|"call"| RpMTEffectDestroy_callee
    _rwerror_callee["_rwerror"]
    MultiTextureStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    MultiTextureStreamRead -->|"call"| RwErrorSet_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MultiTextureStreamRead -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MultiTextureStreamRead -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MultiTextureStreamRead -->|"call"| RwTextureDestroy_callee
    RpMTEffectDestroy_callee["RpMTEffectDestroy"]
    MultiTextureStreamRead -->|"call"| RpMTEffectDestroy_callee
    None_callee[""]
    MultiTextureStreamRead --->|"indirect"| None_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    MultiTextureStreamRead -->|"call"| RwTextureDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    MultiTextureStreamRead -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x357e88` | No | No |  |
| `RwStreamReadInt32` | `—` | `0x32b0e0` | `0x357ea8` | No | Yes | RwStreamReadInt32 |
| `RwStreamRead` | `—` | `0x3291a0` | `0x357ebc` | No | Yes | RwStreamRead |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x357ef8` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x357f10` | No | Yes | memset |
| `RwStreamRead` | `—` | `0x3291a0` | `0x357f40` | No | Yes | RwStreamRead |
| `_rpMatFXStreamReadTexture` | `—` | `0x327c30` | `0x357f60` | No | Yes | _rpMatFXStreamReadTexture |
| `_rwStringStreamFindAndRead` | `—` | `0x32a4a0` | `0x357f88` | No | Yes | _rwStringStreamFindAndRead |
| `RpMTEffectFind` | `—` | `0x32f190` | `0x357f94` | No | Yes | RpMTEffectFind |
| `RpMTEffectCreateDummy` | `—` | `0x31f030` | `0x357fa0` | No | Yes | RpMTEffectCreateDummy |
| `RpMTEffectSetName` | `—` | `0x32d420` | `0x357fb4` | No | Yes | RpMTEffectSetName |
| `RpMTEffectDestroy` | `—` | `0x31a040` | `0x357fc0` | No | Yes | RpMTEffectDestroy |
| `RpMTEffectAddRef` | `—` | `0x330120` | `0x357fcc` | No | Yes | RpMTEffectAddRef |
| `RpMTEffectDestroy` | `—` | `0x31a040` | `0x357fd4` | No | Yes | RpMTEffectDestroy |
| `_rwerror` | `—` | `0x32c620` | `0x357ff0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x357ffc` | No | Yes | RwErrorSet |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x358018` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x358048` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x35807c` | No | Yes | RwTextureDestroy |
| `RpMTEffectDestroy` | `—` | `0x31a040` | `0x35809c` | No | Yes | RpMTEffectDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3580b0` | Yes | No |  |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x358104` | No | Yes | RwTextureDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x358120` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867bb8` | — | — | INDIRECTION | No | Yes |
| `0x88ba90` | — | — | DATA | No | Yes |
| `0x357c3c` | _rpMaterialRegisterMultiTexturePlugin | — | PARAM | No | Yes |
