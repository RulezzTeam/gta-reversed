# Function: `RpMTEffectStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35917c` |
| **Signature** | `RpMTEffect * RpMTEffectStreamRead(RwStream * stream)` |
| **Return Type** | `RpMTEffect *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x35917c` .. `0x359287` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:995
DWARF DIE: 7cadf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35917c
 * Signature: RpMTEffect * RpMTEffectStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: _rwStringStreamFindAndRead @ 0x32a4a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwPlatformID[2] | RwPlatformID[2
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 * TYPE: RpMTEffect * | RpMTEffect
 * TYPE: RwStream * | RwStream
 * TYPE: ulong | ulong
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* multiTexEffect.cpp:995
   DWARF DIE: 7cadf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMTEffect * RpMTEffectStreamRead(RwStream *stream)

{
  long lVar1;
  RwBool RVar2;
  RwUInt32 RVar3;
  RwChar *pRVar4;
  RpMTEffect *pRVar5;
  ulong uVar6;
  RwUInt32 local_68;
  RwUInt32 local_64;
  RwPlatformID local_60 [2];
  RwChar aRStack_58 [32];
  long local_38;
  
                    /* Unresolved local var: RwChar[32] name@[DW_OP_breg31(sp): +24]
                       Unresolved local var: RwUInt32 version@[???]
                       Unresolved local var: RwUInt32 length@[???]
                       Unresolved local var: RpMTEffect * effect@[???]
                       Unresolved local var: BinaryEffect binEffect@[???]
                       Unresolved local var: EffectRegEntry * regEntry@[???] */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  RVar2 = RwStreamFindChunk(stream,1,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
  if (RVar2 != 0) {
    RVar3 = RwStreamRead(stream,local_60,4);
    if (RVar3 != 0) {
      RwMemNative32(local_60,4);
      uVar6 = (ulong)local_60[0];
      if ((EffectRegEntries[uVar6].streamRead != (rpMTEffectStreamReadCallBack)0x0) &&
         (pRVar4 = _rwStringStreamFindAndRead(aRStack_58,stream), pRVar4 != (RwChar *)0x0)) {
        RVar2 = RwStreamFindChunk(stream,3,&local_68,&local_64);
        if (RVar2 != 0) {
          pRVar5 = (*EffectRegEntries[uVar6].streamRead)(stream,local_60[0],local_64,local_68);
          if (pRVar5 != (RpMTEffect *)0x0) {
                    /* Begin: inline RpMTEffect * RpMTEffectSetName(RpMTEffect * effect, RwChar *
                       name) */
            (**(code **)((long)RwEngineInstance + 0x1e8))(pRVar5->name,aRStack_58,0x1f);
          }
          goto LAB_0035925c;
        }
      }
    }
  }
  pRVar5 = (RpMTEffect *)0x0;
LAB_0035925c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pRVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x359190` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x359194` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x359194` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x359194` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 4 | `0x3591ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 5 | `0x3591ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3591ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3591ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3591ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3591ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3591b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3591b0` | **CBRANCH** | `` | `(ram, 0x359258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3591b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3591c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 14 | `0x3591c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3591c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3591c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3591c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3591c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3591c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x3591c4` | **CBRANCH** | `` | `(ram, 0x359258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3591c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3591d0` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 23 | `0x3591d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3591d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3591d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3591d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3591d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3591d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa0, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3591e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 30 | `0x3591e8` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3591e8` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3591e8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3591ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x3591ec` | **CBRANCH** | `` | `(ram, 0x359258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3591f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3591f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a4a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x3591f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3591f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3591f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3591f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3591f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3591fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x3591fc` | **CBRANCH** | `` | `(ram, 0x359258, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x359204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x359208` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x359210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 47 | `0x359210` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x359210` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x359210` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x359210` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x359210` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x359214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x359214` | **CBRANCH** | `` | `(ram, 0x359258, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x359218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 55 | `0x359228` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (stack, 0xfffffffffffff...` | Indirect (virtual/computed) function call |
| 56 | `0x359228` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x359228` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x359230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x359230` | **CBRANCH** | `` | `(ram, 0x35925c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x35923c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x359240` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x35924c` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x1e8, 8)` | Integer addition |
| 63 | `0x35924c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x35924c` | **CAST** | `(unique, 0x100000cf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 65 | `0x35924c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 66 | `0x359250` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (c...` | Indirect (virtual/computed) function call |
| 67 | `0x359250` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x359250` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x359254` | **BRANCH** | `` | `(ram, 0x35925c, 1)` | Unconditional jump to target address |
| 70 | `0x359258` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x359258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x359258` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x35925c` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 74 | `0x35925c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x35925c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x35925c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x35925c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x35925c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 79 | `0x359264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer equality comparison (==) |
| 80 | `0x359268` | **CBRANCH** | `` | `(ram, 0x359284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x35926c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 82 | `0x359280` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 83 | `0x359280` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 84 | `0x359284` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 85 | `0x359284` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 86 | `0x359284` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x359284` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x359284` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (register, 0x4000, 4) | ? | — | 46 | 47 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 451 | 451 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 451 | 452 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 452 | 453 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 61 | 454 | 393 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 454 | 455 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 127 | 455 | 328 |
| local_38 | (register, 0x4040, 8) | ? | — | 24 | 461 | 437 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 461 | 470 | 9 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 462 | 470 | 8 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 463 | 470 | 7 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 464 | 470 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 465 | 470 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 466 | 469 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 467 | 469 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 469 | 470 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 167 | 469 | 302 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 468 | 468 | 0 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 86 | 87 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 431 | 431 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 431 | 432 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 432 | 433 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 433 | 434 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 434 | 435 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 127 | 435 | 308 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 127 | 551 | 424 |
| pRVar5 | (register, 0x4098, 8) | ? | — | 174 | 423 | 249 |
| pRVar5 | (register, 0x4098, 8) | ? | — | 202 | 423 | 221 |
| stream | (register, 0x4000, 8) | ? | — | 33 | 127 | 94 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 441 | 441 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 441 | 442 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 442 | 443 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 443 | 444 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 444 | 445 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 127 | 445 | 318 |
| uVar6 | (register, 0x4040, 8) | ? | — | 61 | 553 | 492 |
| lVar1 | (unique, 0x10000048, 8) | ? | — | 23 | 222 | 199 |
| RVar2 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| RVar2 | (register, 0x4000, 4) | ? | — | 108 | 109 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar4 | RwChar * | (register, 0x4000, 8) |
| pRVar5 | RpMTEffect * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x359258 | MULTIEQUAL@0x35925c |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x35925c | INT_EQUAL@0x359264, INDIRECT@0x359284 |
| pRVar5 | (register, 0x4098, 8) | 0x35925c | COPY@0x35926c |

### SSA Def-Use Graph

Nodes: 39 | Edges: 89

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35917c | — |
| block_1 | BlockNode | B1 | 0x3591b4 | — |
| block_2 | BlockNode | B2 | 0x3591c8 | — |
| block_3 | BlockNode | B3 | 0x3591f0 | — |
| block_4 | BlockNode | B4 | 0x359200 | — |
| block_5 | BlockNode | B5 | 0x359258 | — |
| block_6 | BlockNode | B6 | 0x359218 | — |
| block_7 | BlockNode | B7 | 0x359234 | — |
| block_8 | BlockNode | B8 | 0x35925c | — |
| block_9 | BlockNode | B9 | 0x359284 | — |
| block_10 | BlockNode | B10 | 0x35926c | — |
| stmt_0 | StmtNode | call | 0x359190 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x359194 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x359194 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x359194 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3591ac | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_10 | StmtNode | assignment | 0x3591ac | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3591ac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3591ac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3591ac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3591ac | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3591b0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3591b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x359258, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3591b4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3591c0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_28 | StmtNode | assignment | 0x3591c0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3591c0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3591c0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3591c0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3591c0 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3591c4 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3591c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x359258, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3591c8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3591d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3591d0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3591d0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3591d0 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3591d0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3591d0 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3591d4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x3591e8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3591e8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3591e8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x10000067, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_64 | StmtNode | assignment | 0x3591e8 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000b7, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3591ec | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3591ec | 34 |
| expr_69 | ExprNode | None (ram, 0x359258, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3591f0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x3591f8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32a4a0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x3591f8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3591f8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3591f8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3591f8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3591f8 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3591fc | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x3591fc | 43 |
| expr_87 | ExprNode | None (ram, 0x359258, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x359204 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x359208 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_92 | StmtNode | call | 0x359210 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x3,... | — | — |
| stmt_94 | StmtNode | assignment | 0x359210 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x359210 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x359210 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x359210 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x359210 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x359214 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x359214 | 53 |
| expr_107 | ExprNode | None (ram, 0x359258, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | load | 0x359218 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x359228 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (stack, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x359228 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x359228 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x359230 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x359230 | 59 |
| expr_119 | ExprNode | None (ram, 0x35925c, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x35923c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x359240 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35924c | 62 |
| expr_125 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x1e8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x35924c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35924c | 64 |
| expr_129 | ExprNode | (unique, 0x100000cf, 8) (ram, 0x99a358, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x35924c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_132 | StmtNode | call | 0x359250 | 66 |
| expr_133 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x359250 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x359250 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9d, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x359254 | 69 |
| expr_139 | ExprNode | None (ram, 0x35925c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x359258 | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x359258 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x359258 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_146 | StmtNode | assignment | 0x35925c | 73 |
| expr_147 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | load | 0x35925c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35925c | 75 |
| expr_151 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_152 | StmtNode | assignment | 0x35925c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x35925c | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x35925c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x359264 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x359268 | 80 |
| expr_161 | ExprNode | None (ram, 0x359284, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x35926c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_164 | StmtNode | return | 0x359280 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x359280 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_168 | StmtNode | call | 0x359284 | 84 |
| expr_169 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_170 | StmtNode | return | 0x359284 | 85 |
| expr_171 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x359284 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x359284 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x359284 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x359190 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x359194 | (unique, 0x100000c7, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000c7, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x359194 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x359194 | (unique, 0xc200, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8) | inferred |
| 4 | 0x3591ac | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 5 | 0x3591ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21, 4) | inferred |
| 6 | 0x3591ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x21, 4) | inferred |
| 7 | 0x3591ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x21, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x21, 4) | inferred |
| 8 | 0x3591ac | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x21, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x21, 4) | inferred |
| 9 | 0x3591ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21, 4) | inferred |
| 10 | 0x3591b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3591b0 | if ((unique, 0x31500, 1)) goto (ram, 0x359258, 1) |  | (ram, 0x359258, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3591b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 13 | 0x3591c0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 14 | 0x3591c0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2e, 4) | inferred |
| 15 | 0x3591c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2e, 4) | inferred |
| 16 | 0x3591c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2e, 4) | inferred |
| 17 | 0x3591c0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x2e, 4) | inferred |
| 18 | 0x3591c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 19 | 0x3591c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3591c4 | if ((unique, 0x31500, 1)) goto (ram, 0x359258, 1) |  | (ram, 0x359258, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x3591c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 22 | 0x3591d0 | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 23 | 0x3591d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3a, 4) | inferred |
| 24 | 0x3591d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3a, 4) | inferred |
| 25 | 0x3591d0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x3591d0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x3a, 4) | inferred |
| 27 | 0x3591d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3a, 4) | inferred |
| 28 | 0x3591d4 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffa0, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 29 | 0x3591e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 30 | 0x3591e8 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 31 | 0x3591e8 | (unique, 0x100000b7, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100000b7, 8) | (unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 32 | 0x3591e8 | (register, 0x40a8, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x10, 8)) | (register, 0x40a8, 8) | (unique, 0x100000b7, 8), (const, 0x10, 8) | inferred |
| 33 | 0x3591ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3591ec | if ((unique, 0x31600, 1)) goto (ram, 0x359258, 1) |  | (ram, 0x359258, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x3591f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 36 | 0x3591f8 | (register, 0x4000, 8) = (ram, 0x32a4a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32a4a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x3591f8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x56, 4) | inferred |
| 38 | 0x3591f8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x56, 4) | inferred |
| 39 | 0x3591f8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x56, 4) | inferred |
| 40 | 0x3591f8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x56, 4) | inferred |
| 41 | 0x3591f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 42 | 0x3591fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x3591fc | if ((unique, 0x31600, 1)) goto (ram, 0x359258, 1) |  | (ram, 0x359258, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x359204 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 45 | 0x359208 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 46 | 0x359210 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x3, 4), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique... | inferred |
| 47 | 0x359210 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6c, 4) | inferred |
| 48 | 0x359210 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4) | inferred |
| 49 | 0x359210 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x6c, 4) | inferred |
| 50 | 0x359210 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x6c, 4) | inferred |
| 51 | 0x359210 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 52 | 0x359214 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x359214 | if ((unique, 0x31500, 1)) goto (ram, 0x359258, 1) |  | (ram, 0x359258, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x359218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 55 | 0x359228 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (stack, 0xfffffffffff... | inferred |
| 56 | 0x359228 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x7f, 4) | inferred |
| 57 | 0x359228 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7f, 4) | inferred |
| 58 | 0x359230 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x359230 | if ((unique, 0x31600, 1)) goto (ram, 0x35925c, 1) |  | (ram, 0x35925c, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x35923c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x359240 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 62 | 0x35924c | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (const, 0x1e8, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x1e8, 8) | exact |
| 63 | 0x35924c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x35924c | (unique, 0x100000cf, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000cf, 8) | (ram, 0x99a358, 8) | inferred |
| 65 | 0x35924c | (unique, 0xc200, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8) | inferred |
| 66 | 0x359250 | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1f, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 67 | 0x359250 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x9d, 4) | inferred |
| 68 | 0x359250 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9d, 4) | inferred |
| 69 | 0x359254 | branch((ram, 0x35925c, 1)) |  | (ram, 0x35925c, 1) | inferred |
| 70 | 0x359258 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x359258 | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 72 | 0x359258 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 73 | 0x35925c | (unique, 0x100000df, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100000df, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 74 | 0x35925c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x35925c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 76 | 0x35925c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (st... | inferred |
| 77 | 0x35925c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 78 | 0x35925c | (unique, 0xc200, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8) | inferred |
| 79 | 0x359264 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 80 | 0x359268 | if ((register, 0x108, 1)) goto (ram, 0x359284, 1) |  | (ram, 0x359284, 1), (register, 0x108, 1) | inferred |
| 81 | 0x35926c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 82 | 0x359280 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x359280 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 84 | 0x359284 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 85 | 0x359284 | return  |  | (const, 0x1, 4) | inferred |
| 86 | 0x359284 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc7, 4) | inferred |
| 87 | 0x359284 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc7, 4) | inferred |
| 88 | 0x359284 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x35917c\n0x3591b0"]
    BB1["Block 1\n0x3591b4\n0x3591c4"]
    BB2["Block 2\n0x3591c8\n0x3591ec"]
    BB3["Block 3\n0x3591f0\n0x3591fc"]
    BB4["Block 4\n0x359200\n0x359214"]
    BB5["Block 5\n0x359258\n0x359258"]
    BB6["Block 6\n0x359218\n0x359230"]
    BB7["Block 7\n0x359234\n0x359254"]
    BB8["Block 8\n0x35925c\n0x359268"]
    BB9["Block 9\n0x359284\n0x359284"]
    BB10["Block 10\n0x35926c\n0x359280"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35917c | 0x3591b0 | 0 | 2 |
| 1 | 0x3591b4 | 0x3591c4 | 1 | 2 |
| 2 | 0x3591c8 | 0x3591ec | 1 | 2 |
| 3 | 0x3591f0 | 0x3591fc | 1 | 2 |
| 4 | 0x359200 | 0x359214 | 1 | 2 |
| 5 | 0x359258 | 0x359258 | 5 | 1 |
| 6 | 0x359218 | 0x359230 | 1 | 2 |
| 7 | 0x359234 | 0x359254 | 1 | 1 |
| 8 | 0x35925c | 0x359268 | 3 | 2 |
| 9 | 0x359284 | 0x359284 | 1 | 0 |
| 10 | 0x35926c | 0x359280 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x35917c\n0x3591b3"]
    BB1["Block 1\n0x3591b4\n0x3591c7"]
    BB2["Block 2\n0x3591c8\n0x3591ef"]
    BB3["Block 3\n0x3591f0\n0x3591ff"]
    BB4["Block 4\n0x359200\n0x359217"]
    BB5["Block 5\n0x359218\n0x359233"]
    BB6["Block 6\n0x359234\n0x359257"]
    BB7["Block 7\n0x359258\n0x35925b"]
    BB8["Block 8\n0x35925c\n0x35926b"]
    BB9["Block 9\n0x35926c\n0x359283"]
    BB10["Block 10\n0x359284\n0x359287"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35917c | 0x3591b3 | 14 |
| 1 | 0x3591b4 | 0x3591c7 | 5 |
| 2 | 0x3591c8 | 0x3591ef | 10 |
| 3 | 0x3591f0 | 0x3591ff | 4 |
| 4 | 0x359200 | 0x359217 | 6 |
| 5 | 0x359218 | 0x359233 | 7 |
| 6 | 0x359234 | 0x359257 | 9 |
| 7 | 0x359258 | 0x35925b | 1 |
| 8 | 0x35925c | 0x35926b | 4 |
| 9 | 0x35926c | 0x359283 | 6 |
| 10 | 0x359284 | 0x359287 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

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
| call_arg | callee: (ram, 0x32a4a0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectStreamRead["RpMTEffectStreamRead"]
    RpMTEffectDictStreamRead_caller["RpMTEffectDictStreamRead"]
    RpMTEffectDictStreamRead_caller --> RpMTEffectStreamRead
    RpMTEffectFind_caller["RpMTEffectFind"]
    RpMTEffectFind_caller --> RpMTEffectStreamRead
    None_callee[""]
    RpMTEffectStreamRead -->|"call"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpMTEffectStreamRead -->|"call"| RwStreamFindChunk_callee
    RwStreamRead_callee["RwStreamRead"]
    RpMTEffectStreamRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RpMTEffectStreamRead -->|"call"| RwMemNative32_callee
    _rwStringStreamFindAndRead_callee["_rwStringStreamFindAndRead"]
    RpMTEffectStreamRead -->|"call"| _rwStringStreamFindAndRead_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    RpMTEffectStreamRead -->|"call"| RwStreamFindChunk_callee
    None_callee[""]
    RpMTEffectStreamRead --->|"indirect"| None_callee
    None_callee[""]
    RpMTEffectStreamRead --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RpMTEffectStreamRead -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMTEffectDictStreamRead` | `—` | `0x358f28` |
| `RpMTEffectFind` | `—` | `0x3595a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x359190` | No | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x3591ac` | No | Yes | RwStreamFindChunk |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3591c0` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x3591d0` | No | Yes | RwMemNative32 |
| `_rwStringStreamFindAndRead` | `—` | `0x32a4a0` | `0x3591f8` | No | Yes | _rwStringStreamFindAndRead |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x359210` | No | Yes | RwStreamFindChunk |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359228` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x359250` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x359284` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867ca0` | — | — | INDIRECTION | No | Yes |
| `0x88be50` | — | — | DATA | No | Yes |
| `0x359008` | RpMTEffectDictStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3596e8` | RpMTEffectFind | — | UNCONDITIONAL_CALL | Yes | Yes |
