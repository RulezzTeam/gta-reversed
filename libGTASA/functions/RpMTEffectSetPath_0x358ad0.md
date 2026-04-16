# Function: `RpMTEffectSetPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358ad0` |
| **Signature** | `RwChar * RpMTEffectSetPath(RwChar * path)` |
| **Return Type** | `RwChar *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x358ad0` .. `0x358bd3` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:292
DWARF DIE: 7c631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358ad0
 * Signature: RwChar * RpMTEffectSetPath(RwChar * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: int | int
 */

/* multiTexEffect.cpp:292
   DWARF DIE: 7c631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwChar * RpMTEffectSetPath(RwChar *path)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  RwError local_38;
  
                    /* Unresolved local var: RwInt32 newPathSize@[???] */
  iVar2 = (**(code **)((long)RwEngineInstance + 0x220))();
  iVar1 = iVar2 + 1;
  if (*(int *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x18) <= iVar2)
  {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 totalSize@[???]
                       Unresolved local var: RwChar * newPath@[???] */
    uVar4 = (ulong)(iVar1 * 2 + 0x20);
    lVar3 = (**(code **)((long)RwEngineInstance + 600))
                      (*(undefined8 *)
                        ((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x20),
                       uVar4);
    if (lVar3 == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_38.pluginID = 0;
      local_38.errorCode = _rwerror(-0x7fffffed,uVar4);
      RwErrorSet(&local_38);
      return (RwChar *)0x0;
    }
    *(long *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x20) = lVar3;
    *(long *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x28) =
         lVar3 + iVar1;
    *(int *)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x18) = iVar1;
  }
  memcpy(*(void **)((long)RwEngineInstance + (long)_rpMultiTextureModule.globalsOffset + 0x20),path,
         (long)iVar1);
  return path;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358af4` | **INT_ADD** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x220, 8)` | Integer addition |
| 1 | `0x358af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x358af4` | **CAST** | `(unique, 0x10000069, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x358af4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 4 | `0x358af8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x358af8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x358af8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x358b08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x358b0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x358b0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x358b14` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000031, 8)` | Integer addition |
| 11 | `0x358b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x358b14` | **INT_ADD** | `(unique, 0x10000031, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 13 | `0x358b14` | **CAST** | `(unique, 0x10000079, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 14 | `0x358b14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 15 | `0x358b1c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x358b1c` | **CBRANCH** | `` | `(ram, 0x358b28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x358b28` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x258, 8)` | Integer addition |
| 18 | `0x358b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x358b28` | **CAST** | `(unique, 0x10000089, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x358b28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 21 | `0x358b2c` | **INT_ADD** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000099, 8), (unique, 0x10000039, 8)` | Integer addition |
| 22 | `0x358b2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x358b2c` | **INT_ADD** | `(unique, 0x10000039, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 24 | `0x358b2c` | **CAST** | `(unique, 0x10000099, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x358b2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8)` | Type cast without changing bit representation |
| 26 | `0x358b30` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 27 | `0x358b34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x20, 4)` | Integer addition |
| 28 | `0x358b34` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x358b3c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x358b3c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x358b3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x358b40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x358b40` | **CBRANCH** | `` | `(ram, 0x358b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x358b48` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x358b4c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x358b50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Integer addition |
| 37 | `0x358b58` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (unique, 0x10000041, 8)` | Integer addition |
| 38 | `0x358b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 39 | `0x358b58` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x358b58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x358b58` | **INT_ADD** | `(unique, 0x10000041, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 42 | `0x358b58` | **CAST** | `(unique, 0x100000a9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 43 | `0x358b58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 44 | `0x358b60` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x358b68` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b9, 8), (unique, 0x10000049, 8)` | Integer addition |
| 46 | `0x358b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 47 | `0x358b68` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x358b68` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x358b68` | **INT_ADD** | `(unique, 0x10000049, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 50 | `0x358b68` | **CAST** | `(unique, 0x100000b9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 51 | `0x358b68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 52 | `0x358b70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x358b78` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c9, 8), (unique, 0x10000051, 8)` | Integer addition |
| 54 | `0x358b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 55 | `0x358b78` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x358b78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x358b78` | **INT_ADD** | `(unique, 0x10000051, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 58 | `0x358b78` | **CAST** | `(unique, 0x100000c9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 59 | `0x358b78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 60 | `0x358b84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(ram, 0x9945c4, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x358b84` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x358b84` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (ram, 0x9945c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x358b84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x358b88` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (unique, 0x10000059, 8)` | Integer addition |
| 65 | `0x358b88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x358b88` | **INT_ADD** | `(unique, 0x10000059, 8)` | `(unique, 0xb700, 8), (const, 0x20, 8)` | Integer addition |
| 67 | `0x358b88` | **CAST** | `(unique, 0x100000d9, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 68 | `0x358b88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 69 | `0x358b90` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 70 | `0x358b90` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x358b90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x358ba4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 73 | `0x358ba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a0, 8)` | Direct function call |
| 74 | `0x358ba8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x358ba8` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x358ba8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x358bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x358bb4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 79 | `0x358bb4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x358bb4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x358bb4` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x358bb4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x358bbc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x358bbc` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 85 | `0x358bbc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 86 | `0x358bbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x358bd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x358bd0` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 89 | `0x358bd0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 90 | `0x358bd0` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |
| 91 | `0x358bd0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 92 | `0x358bd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| path | (register, 0x4000, 8) | ? | — | 92 | 94 | 2 |
| local_38 | (register, 0x4000, 4) | ? | — | 201 | 425 | 224 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 425 | 425 | 0 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 130 | 201 | 71 |
| lVar3 | (register, 0x4000, 8) | ? | — | 134 | 158 | 24 |
| iVar2 | (register, 0x4000, 4) | ? | — | 38 | 74 | 36 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 47 | 350 | 303 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| path | RwChar * | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358ad0 | — |
| block_1 | BlockNode | B1 | 0x358b28 | — |
| block_2 | BlockNode | B2 | 0x358b98 | — |
| block_3 | BlockNode | B3 | 0x358b44 | — |
| block_4 | BlockNode | B4 | 0x358b84 | — |
| stmt_0 | StmtNode | assignment | 0x358af4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x220, 8) | — | — |
| stmt_2 | StmtNode | load | 0x358af4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x358af4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000069, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358af4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8) | — | — |
| stmt_8 | StmtNode | call | 0x358af8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x358af8 | 5 |
| expr_11 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x358af8 | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x358b08 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x358b0c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x358b0c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x358b14 | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (unique, 0x10000031, 8) | — | — |
| stmt_22 | StmtNode | load | 0x358b14 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x358b14 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x358b14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x358b14 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000081, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x358b1c | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x358b1c | 16 |
| expr_33 | ExprNode | None (ram, 0x358b28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x358b28 | 17 |
| expr_35 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x258, 8) | — | — |
| stmt_36 | StmtNode | load | 0x358b28 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x358b28 | 19 |
| expr_39 | ExprNode | (unique, 0x10000089, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x358b28 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000091, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x358b2c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000099, 8), (unique, 0x10000039, 8) | — | — |
| stmt_44 | StmtNode | load | 0x358b2c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x358b2c | 23 |
| expr_47 | ExprNode | (unique, 0x10000039, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x358b2c | 24 |
| expr_49 | ExprNode | (unique, 0x10000099, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x358b2c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x358b30 | 26 |
| expr_53 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x358b34 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4fd00, 4), (const, 0x20, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x358b34 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | call | 0x358b3c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | assignment | 0x358b3c | 30 |
| expr_61 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x86, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x358b3c | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x358b40 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x358b40 | 33 |
| expr_67 | ExprNode | None (ram, 0x358b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x358b48 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x358b4c | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x358b50 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x358b58 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (unique, 0x10000041, 8) | — | — |
| stmt_76 | StmtNode | store | 0x358b58 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x358b58 | 39 |
| expr_79 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x9e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x358b58 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x358b58 | 41 |
| expr_83 | ExprNode | (unique, 0x10000041, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x358b58 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x358b58 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x358b60 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x358b68 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b9, 8), (unique, 0x10000049, 8) | — | — |
| stmt_92 | StmtNode | store | 0x358b68 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x358b68 | 47 |
| expr_95 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xac, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x358b68 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x358b68 | 49 |
| expr_99 | ExprNode | (unique, 0x10000049, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x358b68 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x358b68 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x358b70 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x358b78 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c9, 8), (unique, 0x10000051, 8) | — | — |
| stmt_108 | StmtNode | store | 0x358b78 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x358b78 | 55 |
| expr_111 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xba, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x358b78 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xba, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x358b78 | 57 |
| expr_115 | ExprNode | (unique, 0x10000051, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x358b78 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x358b78 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x358b84 | 60 |
| expr_121 | ExprNode | (unique, 0xb700, 8) (ram, 0x9945c4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x358b84 | 61 |
| expr_123 | ExprNode | (register, 0x4010, 8) (unique, 0x22f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x358b84 | 62 |
| expr_125 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x358b84 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x358b88 | 64 |
| expr_129 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (unique, 0x10000059, 8) | — | — |
| stmt_130 | StmtNode | load | 0x358b88 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x358b88 | 66 |
| expr_133 | ExprNode | (unique, 0x10000059, 8) (unique, 0xb700, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x358b88 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d9, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x358b88 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_138 | StmtNode | call | 0x358b90 | 69 |
| expr_139 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_140 | StmtNode | assignment | 0x358b90 | 70 |
| expr_141 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x5c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x358b90 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x358ba4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | call | 0x358ba8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_148 | StmtNode | assignment | 0x358ba8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x358ba8 | 75 |
| expr_151 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xc9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x358ba8 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x358bb0 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x358bb4 | 78 |
| expr_157 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x358bb4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x358bb4 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0xd4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x358bb4 | 81 |
| expr_163 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0xd4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x358bb4 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x358bbc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x358bbc | 84 |
| expr_169 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x358bbc | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x358bbc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | return | 0x358bd0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x358bd0 | 88 |
| expr_177 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x358bd0 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x358bd0 | 90 |
| expr_181 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x358bd0 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_184 | StmtNode | return | 0x358bd0 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358af4 | (unique, 0x10000071, 8) = (unique, 0x10000069, 8) + (const, 0x220, 8) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x220, 8) | exact |
| 1 | 0x358af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x358af4 | (unique, 0x10000069, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000069, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x358af4 | (unique, 0xc200, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8) | inferred |
| 4 | 0x358af8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 5 | 0x358af8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x26, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x26, 4) | inferred |
| 6 | 0x358af8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26, 4) | inferred |
| 7 | 0x358b08 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 8 | 0x358b0c | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 9 | 0x358b0c | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 10 | 0x358b14 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (unique, 0x10000031, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (unique, 0x10000031, 8) | exact |
| 11 | 0x358b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x358b14 | (unique, 0x10000031, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000031, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 13 | 0x358b14 | (unique, 0x10000079, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000079, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x358b14 | (unique, 0xc000, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xc000, 8) | (unique, 0x10000081, 8) | inferred |
| 15 | 0x358b1c | (unique, 0x2b00, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 16 | 0x358b1c | if ((unique, 0x2b00, 1)) goto (ram, 0x358b28, 1) |  | (ram, 0x358b28, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x358b28 | (unique, 0x10000091, 8) = (unique, 0x10000089, 8) + (const, 0x258, 8) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x258, 8) | exact |
| 18 | 0x358b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x358b28 | (unique, 0x10000089, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000089, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x358b28 | (unique, 0xc200, 8) = cast((unique, 0x10000091, 8)) | (unique, 0xc200, 8) | (unique, 0x10000091, 8) | inferred |
| 21 | 0x358b2c | (unique, 0x100000a1, 8) = (unique, 0x10000099, 8) + (unique, 0x10000039, 8) | (unique, 0x100000a1, 8) | (unique, 0x10000099, 8), (unique, 0x10000039, 8) | exact |
| 22 | 0x358b2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x358b2c | (unique, 0x10000039, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000039, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 24 | 0x358b2c | (unique, 0x10000099, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000099, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x358b2c | (unique, 0xc200, 8) = cast((unique, 0x100000a1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8) | inferred |
| 26 | 0x358b30 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 27 | 0x358b34 | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x20, 4) | exact |
| 28 | 0x358b34 | (register, 0x40a0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40a0, 8) | (unique, 0x22f00, 4) | inferred |
| 29 | 0x358b3c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 30 | 0x358b3c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x86, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x86, 4) | inferred |
| 31 | 0x358b3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 32 | 0x358b40 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x358b40 | if ((unique, 0x31600, 1)) goto (ram, 0x358b98, 1) |  | (ram, 0x358b98, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x358b48 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 35 | 0x358b4c | (register, 0x4010, 8) = int_sext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x358b50 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4010, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4010, 8) | exact |
| 37 | 0x358b58 | (unique, 0x100000b1, 8) = (unique, 0x100000a9, 8) + (unique, 0x10000041, 8) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (unique, 0x10000041, 8) | exact |
| 38 | 0x358b58 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 39 | 0x358b58 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x9e, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x9e, 4) | inferred |
| 40 | 0x358b58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 41 | 0x358b58 | (unique, 0x10000041, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000041, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 42 | 0x358b58 | (unique, 0x100000a9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000a9, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x358b58 | (unique, 0xc200, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8) | inferred |
| 44 | 0x358b60 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 45 | 0x358b68 | (unique, 0x100000c1, 8) = (unique, 0x100000b9, 8) + (unique, 0x10000049, 8) | (unique, 0x100000c1, 8) | (unique, 0x100000b9, 8), (unique, 0x10000049, 8) | exact |
| 46 | 0x358b68 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 47 | 0x358b68 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xac, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xac, 4) | inferred |
| 48 | 0x358b68 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 49 | 0x358b68 | (unique, 0x10000049, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000049, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 50 | 0x358b68 | (unique, 0x100000b9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b9, 8) | (ram, 0x99a358, 8) | inferred |
| 51 | 0x358b68 | (unique, 0xc200, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8) | inferred |
| 52 | 0x358b70 | (register, 0x4048, 8) = int_sext((ram, 0x9945c4, 4)) | (register, 0x4048, 8) | (ram, 0x9945c4, 4) | inferred |
| 53 | 0x358b78 | (unique, 0x100000d1, 8) = (unique, 0x100000c9, 8) + (unique, 0x10000051, 8) | (unique, 0x100000d1, 8) | (unique, 0x100000c9, 8), (unique, 0x10000051, 8) | exact |
| 54 | 0x358b78 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 55 | 0x358b78 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xba, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xba, 4) | inferred |
| 56 | 0x358b78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xba, 4) | inferred |
| 57 | 0x358b78 | (unique, 0x10000051, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000051, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 58 | 0x358b78 | (unique, 0x100000c9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000c9, 8) | (ram, 0x99a358, 8) | inferred |
| 59 | 0x358b78 | (unique, 0xc000, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8) | inferred |
| 60 | 0x358b84 | (unique, 0xb700, 8) = int_sext((ram, 0x9945c4, 4)) | (unique, 0xb700, 8) | (ram, 0x9945c4, 4) | inferred |
| 61 | 0x358b84 | (register, 0x4010, 8) = int_sext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 62 | 0x358b84 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (ram, 0x9945c4, 4) | inferred |
| 63 | 0x358b84 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 64 | 0x358b88 | (unique, 0x100000e1, 8) = (unique, 0x100000d9, 8) + (unique, 0x10000059, 8) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (unique, 0x10000059, 8) | exact |
| 65 | 0x358b88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x358b88 | (unique, 0x10000059, 8) = (unique, 0xb700, 8) + (const, 0x20, 8) | (unique, 0x10000059, 8) | (unique, 0xb700, 8), (const, 0x20, 8) | exact |
| 67 | 0x358b88 | (unique, 0x100000d9, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000d9, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x358b88 | (unique, 0xc200, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8) | inferred |
| 69 | 0x358b90 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 70 | 0x358b90 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x5c, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x5c, 4) | inferred |
| 71 | 0x358b90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 72 | 0x358ba4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 73 | 0x358ba8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a0, 8) | inferred |
| 74 | 0x358ba8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc9, 4) | inferred |
| 75 | 0x358ba8 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xc9, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xc9, 4) | inferred |
| 76 | 0x358ba8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 77 | 0x358bb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 78 | 0x358bb4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x358bb4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | inferred |
| 80 | 0x358bb4 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0xd4, 4) | inferred |
| 81 | 0x358bb4 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0xd4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0xd4, 4) | inferred |
| 82 | 0x358bb4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd4, 4) | inferred |
| 83 | 0x358bbc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x358bbc | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 85 | 0x358bbc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 86 | 0x358bbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x358bd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x358bd0 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 89 | 0x358bd0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 90 | 0x358bd0 | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |
| 91 | 0x358bd0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 92 | 0x358bd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x358ad0\n0x358b1c"]
    BB1["Block 1\n0x358b28\n0x358b40"]
    BB2["Block 2\n0x358b98\n0x358bd0"]
    BB3["Block 3\n0x358b44\n0x358b80"]
    BB4["Block 4\n0x358b84\n0x358bd0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358ad0 | 0x358b1c | 0 | 2 |
| 1 | 0x358b28 | 0x358b40 | 1 | 2 |
| 2 | 0x358b98 | 0x358bd0 | 1 | 0 |
| 3 | 0x358b44 | 0x358b80 | 1 | 1 |
| 4 | 0x358b84 | 0x358bd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x358ad0\n0x358b1f"]
    BB1["Block 1\n0x358b20\n0x358b27"]
    BB2["Block 2\n0x358b28\n0x358b43"]
    BB3["Block 3\n0x358b44\n0x358b83"]
    BB4["Block 4\n0x358b84\n0x358b97"]
    BB5["Block 5\n0x358b98\n0x358bbb"]
    BB6["Block 6\n0x358bbc\n0x358bd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358ad0 | 0x358b1f | 20 |
| 1 | 0x358b20 | 0x358b27 | 2 |
| 2 | 0x358b28 | 0x358b43 | 7 |
| 3 | 0x358b44 | 0x358b83 | 16 |
| 4 | 0x358b84 | 0x358b97 | 5 |
| 5 | 0x358b98 | 0x358bbb | 9 |
| 6 | 0x358bbc | 0x358bd3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectSetPath["RpMTEffectSetPath"]
    None_callee[""]
    RpMTEffectSetPath --->|"indirect"| None_callee
    None_callee[""]
    RpMTEffectSetPath --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RpMTEffectSetPath -->|"call"| memcpy_callee
    _rwerror_callee["_rwerror"]
    RpMTEffectSetPath -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RpMTEffectSetPath -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358af8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358b3c` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x358b90` | No | Yes | memcpy |
| `_rwerror` | `—` | `0x32c620` | `0x358ba8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x358bb4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c68` | — | — | INDIRECTION | No | Yes |
| `0x88bd40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpMTEffectSetPath | — | WRITE | Yes | Yes |
