# Function: `DeleteRwObject`

> **Qualified Name:** `CClumpModelInfo::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b74c` |
| **Signature** | `void DeleteRwObject(CClumpModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CClumpModelInfo` |
| **Class** | `CClumpModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x55b74c` .. `0x55b7f7` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:76
DWARF DIE: 7feb9a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteRwObject(CClumpModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b74c
 * Qualified namespace: CClumpModelInfo
 * Class / struct (namespace): CClumpModelInfo
 * Signature: void DeleteRwObject(CClumpModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Get2DEffectAtomic @ 0x326710 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * CALLEE: RemoveTexDictionaryRef @ 0x31ee40 | CBaseModelInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: DeleteCollisionModel @ 0x32dca0 | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: RpClump * | RpClump
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 */

/* ClumpModelInfo.cpp:76
   DWARF DIE: 7feb9a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteRwObject(CClumpModelInfo * this) */

void __thiscall CClumpModelInfo::DeleteRwObject(CClumpModelInfo *this)

{
  uint uVar1;
  int index;
  RpClump *pClump;
  RpAtomic *pRVar2;
  char cVar3;
  undefined4 *puVar4;
  
  pClump = (RpClump *)(this->super_CBaseModelInfo).m_pRwObject;
  if (pClump != (RpClump *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    pRVar2 = Get2DEffectAtomic(pClump);
    if (pRVar2 != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
      puVar4 = *(undefined4 **)
                ((long)pRVar2->geometry->texCoords + (long)g2dEffectPluginOffset + -0x48);
      cVar3 = '\0';
      if (puVar4 != (undefined4 *)0x0) {
        cVar3 = (char)*puVar4;
      }
      (this->super_CBaseModelInfo).m_num2dEffects =
           (this->super_CBaseModelInfo).m_num2dEffects - cVar3;
    }
    RpClumpDestroy((RpClump *)(this->super_CBaseModelInfo).m_pRwObject);
    (this->super_CBaseModelInfo).m_pRwObject = (RwObject *)0x0;
    CBaseModelInfo::RemoveTexDictionaryRef(&this->super_CBaseModelInfo);
    uVar1 = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xf])(this);
    if ((ulong)uVar1 != 0xffffffffffffffff) {
      index = (*(this->super_CBaseModelInfo)._vptr_CBaseModelInfo[0xf])(this);
      CAnimManager::RemoveAnimBlockRef(index);
    }
    if ((*(byte *)((long)&(this->super_CBaseModelInfo).m_flags + 1) >> 3 & 1) != 0) {
      CBaseModelInfo::DeleteCollisionModel(&this->super_CBaseModelInfo);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b75c` | **LOAD** | `(unique, 0x1000013d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x55b75c` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55b75c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 4 | `0x55b760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x55b760` | **CBRANCH** | `` | `(ram, 0x55b7dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55b764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326710, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x55b764` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55b768` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x55b768` | **CBRANCH** | `` | `(ram, 0x55b794, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x55b770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x55b770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55b778` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x55b77c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x55b77c` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffb8, 8)` | Integer addition |
| 15 | `0x55b77c` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55b77c` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (unique, 0x1000006d, 8)` | Integer addition |
| 17 | `0x55b77c` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x10000075, 8)` | Type cast without changing bit representation |
| 18 | `0x55b77c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 19 | `0x55b780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x55b780` | **CBRANCH** | `` | `(ram, 0x55b788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x55b780` | **COPY** | `(unique, 0x1000004d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x55b784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 23 | `0x55b784` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x55b788` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x55b788` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000004d, 1), (unique, 0x48f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x55b788` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55b788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55b78c` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (register, 0x4040, 1)` | Integer subtraction |
| 29 | `0x55b790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 30 | `0x55b790` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55b790` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x55b790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000095, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55b794` | **LOAD** | `(unique, 0x10000155, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x55b794` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x55b794` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x55b794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x55b794` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 38 | `0x55b798` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x55b798` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x55b7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x55b7a0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x55b7a0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55b7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x55b7a4` | **CALL** | `` | `(ram, 0x31ee40, 8), (unique, 0x1000015d, 8)` | Direct function call |
| 45 | `0x55b7a4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x55b7a4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x55b7a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 48 | `0x55b7a8` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x55b7a8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x55b7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x55b7b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x55b7b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x55b7b4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x55b7b4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x55b7b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 56 | `0x55b7bc` | **CBRANCH** | `` | `(ram, 0x55b7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x55b7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 58 | `0x55b7c0` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x55b7c0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x55b7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x55b7c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x55b7cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x55b7cc` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x55b7d0` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 65 | `0x55b7d0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x55b7d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x55b7d4` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x55b7d4` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x55b7d4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000d5, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x55b7d4` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x55b7d4` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 72 | `0x55b7d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 73 | `0x55b7d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000044, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x55b7d8` | **CBRANCH** | `` | `(ram, 0x55b7e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x55b7d8` | **INT_RIGHT** | `(unique, 0x10000043, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x55b7d8` | **INT_AND** | `(unique, 0x10000044, 1)` | `(unique, 0x10000043, 1), (const, 0x1, 1)` | Bitwise AND |
| 77 | `0x55b7dc` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x55b7e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x55b7e4` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |
| 80 | `0x55b7f4` | **CALL** | `` | `(ram, 0x32dca0, 8), (unique, 0x10000175, 8)` | Direct function call |
| 81 | `0x55b7f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x55b7f4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x55b7f4` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |
| 84 | `0x55b7f4` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 68 | 263 | 195 |
| index | (register, 0x4000, 4) | ? | — | 87 | 89 | 2 |
| pClump | (register, 0x4000, 8) | ? | — | 19 | 392 | 373 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 22 | 365 | 343 |
| this | (register, 0x4000, 8) | ? | — | 68 | 399 | 331 |
| cVar3 | (unique, 0x48f00, 1) | ? | — | 361 | 362 | 1 |
| cVar3 | (unique, 0x1000004d, 1) | ? | — | 360 | 362 | 2 |
| cVar3 | (register, 0x4040, 1) | ? | — | 46 | 362 | 316 |
| puVar4 | (register, 0x4040, 8) | ? | — | 37 | 41 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CClumpModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (register, 0x4040, 1) | 0x55b788 | INT_SUB@0x55b78c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 31

## Decompiler AST

Nodes: 181 | Edges: 180

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b74c | — |
| block_1 | BlockNode | B1 | 0x55b764 | — |
| block_2 | BlockNode | B2 | 0x55b76c | — |
| block_3 | BlockNode | B3 | 0x55b784 | — |
| block_4 | BlockNode | B4 | 0x55b788 | — |
| block_5 | BlockNode | B5 | 0x55b794 | — |
| block_6 | BlockNode | B6 | 0x55b7c0 | — |
| block_7 | BlockNode | B7 | 0x55b7d4 | — |
| block_8 | BlockNode | B8 | 0x55b7e8 | — |
| block_9 | BlockNode | B9 | 0x55b7dc | — |
| stmt_0 | StmtNode | load | 0x55b75c | 0 |
| expr_1 | ExprNode | (unique, 0x1000013d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b75c | 1 |
| expr_3 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b75c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b75c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55b760 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55b760 | 5 |
| expr_11 | ExprNode | None (ram, 0x55b7dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x55b764 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x326710, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b764 | 7 |
| expr_15 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b768 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x55b768 | 9 |
| expr_19 | ExprNode | None (ram, 0x55b794, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x55b770 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55b770 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b778 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_26 | StmtNode | load | 0x55b77c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55b77c | 14 |
| expr_29 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55b77c | 15 |
| expr_31 | ExprNode | (unique, 0x10000075, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55b77c | 16 |
| expr_33 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55b77c | 17 |
| expr_35 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000075, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55b77c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55b780 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x55b780 | 20 |
| expr_41 | ExprNode | None (ram, 0x55b788, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x55b780 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004d, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | load | 0x55b784 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55b784 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x55b788 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55b788 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (unique, 0x1000004d, 1), (unique, 0x48f00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x55b788 | 26 |
| expr_53 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55b788 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x27, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55b78c | 28 |
| expr_57 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (register, 0x4040, 1) | — | — |
| stmt_58 | StmtNode | store | 0x55b790 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x55b790 | 30 |
| expr_61 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55b790 | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55b790 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000095, 8), (const, 0x27, 8) | — | — |
| stmt_66 | StmtNode | load | 0x55b794 | 33 |
| expr_67 | ExprNode | (unique, 0x10000155, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55b794 | 34 |
| expr_69 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x55b794 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55b794 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55b794 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (unique, 0x10000155, 8) | — | — |
| stmt_76 | StmtNode | call | 0x55b798 | 38 |
| expr_77 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55b798 | 39 |
| expr_79 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x36, 4) | — | — |
| stmt_80 | StmtNode | store | 0x55b7a0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x55b7a0 | 41 |
| expr_83 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x55b7a0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x55b7a0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8), (const, 0x40, 8) | — | — |
| stmt_88 | StmtNode | call | 0x55b7a4 | 44 |
| expr_89 | ExprNode | None (ram, 0x31ee40, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x55b7a4 | 45 |
| expr_91 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x3c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55b7a4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | load | 0x55b7a8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x55b7a8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x55b7a8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x55b7b0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x55b7b0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x55b7b4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55b7b4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x55b7b4 | 54 |
| expr_109 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x55b7b8 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x55b7bc | 56 |
| expr_113 | ExprNode | None (ram, 0x55b7d4, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x55b7c0 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x55b7c0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55b7c0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x55b7c8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x55b7c8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x55b7cc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55b7cc | 63 |
| expr_127 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x57, 4) | — | — |
| stmt_128 | StmtNode | call | 0x55b7d0 | 64 |
| expr_129 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x55b7d0 | 65 |
| expr_131 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x59, 4) | — | — |
| stmt_132 | StmtNode | load | 0x55b7d4 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x55b7d4 | 67 |
| expr_135 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x55b7d4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55b7d4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000d5, 8), (const, 0x2c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x55b7d4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55b7d4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x55b7d4 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x55b7d8 | 73 |
| expr_147 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000044, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x55b7d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x55b7e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x55b7d8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000043, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x55b7d8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000044, 1) (unique, 0x10000043, 1), (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x55b7dc | 77 |
| expr_155 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_156 | StmtNode | return | 0x55b7e4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x55b7e4 | 79 |
| expr_159 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |
| stmt_160 | StmtNode | call | 0x55b7f4 | 80 |
| expr_161 | ExprNode | None (ram, 0x32dca0, 8), (unique, 0x10000175, 8) | — | — |
| stmt_162 | StmtNode | return | 0x55b7f4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55b7f4 | 82 |
| expr_165 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x77, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55b7f4 | 83 |
| expr_167 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55b7f4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b75c | (unique, 0x1000013d, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x55b75c | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x55b75c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8), (const, 0x40, 8) | inferred |
| 3 | 0x55b75c | (register, 0x4000, 8) = cast((unique, 0x1000013d, 8)) | (register, 0x4000, 8) | (unique, 0x1000013d, 8) | inferred |
| 4 | 0x55b760 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55b760 | if ((unique, 0x31600, 1)) goto (ram, 0x55b7dc, 1) |  | (ram, 0x55b7dc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55b764 | (register, 0x4000, 8) = (ram, 0x326710, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326710, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x55b764 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x16, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x16, 4) | inferred |
| 8 | 0x55b768 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55b768 | if ((unique, 0x31600, 1)) goto (ram, 0x55b794, 1) |  | (ram, 0x55b794, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x55b770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x55b770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x55b778 | (register, 0x4048, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4048, 8) | (ram, 0xdc0a00, 4) | inferred |
| 13 | 0x55b77c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x55b77c | (unique, 0x1000006d, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffb8, 8) | (unique, 0x1000006d, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffb8, 8) | exact |
| 15 | 0x55b77c | (unique, 0x10000075, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0x10000075, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 16 | 0x55b77c | (unique, 0x1000014d, 8) = (unique, 0x10000145, 8) + (unique, 0x1000006d, 8) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (unique, 0x1000006d, 8) | exact |
| 17 | 0x55b77c | (unique, 0x10000145, 8) = cast((unique, 0x10000075, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000075, 8) | inferred |
| 18 | 0x55b77c | (unique, 0xe300, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014d, 8) | inferred |
| 19 | 0x55b780 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x55b780 | if ((unique, 0x31600, 1)) goto (ram, 0x55b788, 1) |  | (ram, 0x55b788, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x55b780 | (unique, 0x1000004d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000004d, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x55b784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 23 | 0x55b784 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x55b788 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x55b788 | (register, 0x4040, 1) = phi((unique, 0x1000004d, 1), (unique, 0x48f00, 1)) | (register, 0x4040, 1) | (unique, 0x1000004d, 1), (unique, 0x48f00, 1) | inferred |
| 26 | 0x55b788 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x55b788 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x27, 8) | inferred |
| 28 | 0x55b78c | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (register, 0x4040, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (register, 0x4040, 1) | exact |
| 29 | 0x55b790 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 30 | 0x55b790 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x32, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x32, 4) | inferred |
| 31 | 0x55b790 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x55b790 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000095, 8), (const, 0x27, 8) | inferred |
| 33 | 0x55b794 | (unique, 0x10000155, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000155, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x55b794 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 35 | 0x55b794 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x55b794 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x40, 8) | inferred |
| 37 | 0x55b794 | (register, 0x4000, 8) = cast((unique, 0x10000155, 8)) | (register, 0x4000, 8) | (unique, 0x10000155, 8) | inferred |
| 38 | 0x55b798 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x55b798 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x36, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x36, 4) | inferred |
| 40 | 0x55b7a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 41 | 0x55b7a0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x3a, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x3a, 4) | inferred |
| 42 | 0x55b7a0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x55b7a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8), (const, 0x40, 8) | inferred |
| 44 | 0x55b7a4 | (ram, 0x31ee40, 8)((unique, 0x1000015d, 8)) |  | (ram, 0x31ee40, 8), (unique, 0x1000015d, 8) | inferred |
| 45 | 0x55b7a4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x3c, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x3c, 4) | inferred |
| 46 | 0x55b7a4 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 47 | 0x55b7a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 48 | 0x55b7a8 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x55b7a8 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 50 | 0x55b7b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x55b7b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 52 | 0x55b7b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x55b7b4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 54 | 0x55b7b4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x44, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x44, 4) | inferred |
| 55 | 0x55b7b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 56 | 0x55b7bc | if ((register, 0x108, 1)) goto (ram, 0x55b7d4, 1) |  | (ram, 0x55b7d4, 1), (register, 0x108, 1) | inferred |
| 57 | 0x55b7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 58 | 0x55b7c0 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x55b7c0 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 60 | 0x55b7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x55b7c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 62 | 0x55b7cc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x55b7cc | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x57, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x57, 4) | inferred |
| 64 | 0x55b7d0 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x55b7d0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x59, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x59, 4) | inferred |
| 66 | 0x55b7d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x55b7d4 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 68 | 0x55b7d4 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x55b7d4 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x2c, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000d5, 8), (const, 0x2c, 8) | inferred |
| 70 | 0x55b7d4 | (unique, 0x1000016d, 8) = (unique, 0x10000165, 8) + (const, 0x1, 8) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x1, 8) | exact |
| 71 | 0x55b7d4 | (unique, 0x10000165, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000011d, 8) | inferred |
| 72 | 0x55b7d4 | (unique, 0xbc00, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016d, 8) | inferred |
| 73 | 0x55b7d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000044, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000044, 1), (const, 0x0, 1) | inferred |
| 74 | 0x55b7d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x55b7e8, 1) |  | (ram, 0x55b7e8, 1), (unique, 0x30c00, 1) | inferred |
| 75 | 0x55b7d8 | (unique, 0x10000043, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000043, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 76 | 0x55b7d8 | (unique, 0x10000044, 1) = int_and((unique, 0x10000043, 1), (const, 0x1, 1)) | (unique, 0x10000044, 1) | (unique, 0x10000043, 1), (const, 0x1, 1) | inferred |
| 77 | 0x55b7dc | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 78 | 0x55b7e4 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x55b7e4 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |
| 80 | 0x55b7f4 | (ram, 0x32dca0, 8)((unique, 0x10000175, 8)) |  | (ram, 0x32dca0, 8), (unique, 0x10000175, 8) | inferred |
| 81 | 0x55b7f4 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x55b7f4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x77, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x77, 4) | inferred |
| 83 | 0x55b7f4 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |
| 84 | 0x55b7f4 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x55b74c\n0x55b760"]
    BB1["Block 1\n0x55b764\n0x55b768"]
    BB2["Block 2\n0x55b76c\n0x55b780"]
    BB3["Block 3\n0x55b784\n0x55b784"]
    BB4["Block 4\n0x55b788\n0x55b790"]
    BB5["Block 5\n0x55b794\n0x55b7bc"]
    BB6["Block 6\n0x55b7c0\n0x55b7d0"]
    BB7["Block 7\n0x55b7d4\n0x55b7d8"]
    BB8["Block 8\n0x55b7e8\n0x55b7f4"]
    BB9["Block 9\n0x55b7dc\n0x55b7e4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b74c | 0x55b760 | 0 | 2 |
| 1 | 0x55b764 | 0x55b768 | 1 | 2 |
| 2 | 0x55b76c | 0x55b780 | 1 | 2 |
| 3 | 0x55b784 | 0x55b784 | 1 | 1 |
| 4 | 0x55b788 | 0x55b790 | 2 | 1 |
| 5 | 0x55b794 | 0x55b7bc | 2 | 2 |
| 6 | 0x55b7c0 | 0x55b7d0 | 1 | 1 |
| 7 | 0x55b7d4 | 0x55b7d8 | 2 | 2 |
| 8 | 0x55b7e8 | 0x55b7f4 | 1 | 0 |
| 9 | 0x55b7dc | 0x55b7e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x55b74c\n0x55b763"]
    BB1["Block 1\n0x55b764\n0x55b76b"]
    BB2["Block 2\n0x55b76c\n0x55b783"]
    BB3["Block 3\n0x55b784\n0x55b787"]
    BB4["Block 4\n0x55b788\n0x55b793"]
    BB5["Block 5\n0x55b794\n0x55b7bf"]
    BB6["Block 6\n0x55b7c0\n0x55b7d3"]
    BB7["Block 7\n0x55b7d4\n0x55b7db"]
    BB8["Block 8\n0x55b7dc\n0x55b7e7"]
    BB9["Block 9\n0x55b7e8\n0x55b7f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b74c | 0x55b763 | 6 |
| 1 | 0x55b764 | 0x55b76b | 2 |
| 2 | 0x55b76c | 0x55b783 | 6 |
| 3 | 0x55b784 | 0x55b787 | 1 |
| 4 | 0x55b788 | 0x55b793 | 3 |
| 5 | 0x55b794 | 0x55b7bf | 11 |
| 6 | 0x55b7c0 | 0x55b7d3 | 5 |
| 7 | 0x55b7d4 | 0x55b7db | 2 |
| 8 | 0x55b7dc | 0x55b7e7 | 3 |
| 9 | 0x55b7e8 | 0x55b7f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CClumpModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326710, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ee40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32dca0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    DeleteRwObject_caller["DeleteRwObject"]
    DeleteRwObject_caller --> DeleteRwObject
    Get2DEffectAtomic_callee["Get2DEffectAtomic"]
    DeleteRwObject -->|"call"| Get2DEffectAtomic_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    DeleteRwObject -->|"call"| RpClumpDestroy_callee
    RemoveTexDictionaryRef_callee["RemoveTexDictionaryRef"]
    DeleteRwObject -->|"call"| RemoveTexDictionaryRef_callee
    None_callee[""]
    DeleteRwObject --->|"indirect"| None_callee
    None_callee[""]
    DeleteRwObject --->|"indirect"| None_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    DeleteRwObject -->|"call"| RemoveAnimBlockRef_callee
    DeleteCollisionModel_callee["DeleteCollisionModel"]
    DeleteRwObject -->|"call"| DeleteCollisionModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObject` | `CClumpModelInfo` | `0x32cb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Get2DEffectAtomic` | `—` | `0x326710` | `0x55b764` | No | Yes | Get2DEffectAtomic |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x55b798` | No | Yes | RpClumpDestroy |
| `RemoveTexDictionaryRef` | `CBaseModelInfo` | `0x31ee40` | `0x55b7a4` | No | Yes | RemoveTexDictionaryRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b7b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b7cc` | Yes | No |  |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x55b7d0` | No | Yes | RemoveAnimBlockRef |
| `DeleteCollisionModel` | `CBaseModelInfo` | `0x32dca0` | `0x55b7f4` | No | Yes | DeleteCollisionModel |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947638` | — | — | DATA | No | Yes |
| `0x32cb1c` | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8755c0` | — | — | INDIRECTION | No | Yes |
| `0x8c3590` | — | — | DATA | No | Yes |
| `0x92f498` | — | — | DATA | No | Yes |
| `0x92f0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | WRITE | Yes | Yes |

## Class Context: `CClumpModelInfo`

```mermaid
classDiagram
    class CClumpModelInfo {
        CBaseModelInfo super_CBaseModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetClump()
        FillFrameArray()
        GetFrameFromId()
        GetFrameFromName()
        SetFrameIds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f098`
