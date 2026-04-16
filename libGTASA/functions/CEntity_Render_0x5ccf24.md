# Function: `Render`

> **Qualified Name:** `CEntity::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ccf24` |
| **Signature** | `void Render(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x5ccf24` .. `0x5cd007` |

## Function Metadata

**Comment:**

Entity.cpp:1407
DWARF DIE: 9b3e95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ccf24
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void Render(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTag @ 0x326d90 | CTagManager
 * CALLEE: RenderTagForPC @ 0x330dd0 | CTagManager
 * CALLEE: RwRenderStateGet @ 0x3302c0 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: ? @ (unique, 0x10000148, 8) | (global)
 * CALLEE: RpClumpRender @ 0x3265c0 | (global)
 * CALLEE: RenderEntity @ 0x321850 | CStreaming
 * CALLEE: e843419@01af_00002d10_299c @ 0x5cef10 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: bool | bool
 * TYPE: RpClump * | RpClump
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 */

/* Entity.cpp:1407
   DWARF DIE: 9b3e95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CEntity * this) */

void __thiscall CEntity::Render(CEntity *this)

{
  RpClump *clump;
  bool bVar1;
  RpAtomic *extraout_x0;
  uint local_44;
  
                    /* Unresolved local var: uint32 currAlphaRef@[???] */
  if (this->m_pRwObject != (RwObject *)0x0) {
    if ((this->m_pRwObject->type == '\x01') && (bVar1 = CTagManager::IsTag(this), bVar1)) {
      CTagManager::RenderTagForPC((RpAtomic *)this->m_pRwObject);
      return;
    }
    local_44 = 0;
    if (((int)this->m_nModelIndex == (uint)MI_JELLYFISH) ||
       ((int)this->m_nModelIndex == (uint)MI_JELLYFISH01)) {
      RwRenderStateGet(rwRENDERSTATEALPHATESTFUNCTIONREF,&local_44);
      RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
    }
    clump = (RpClump *)this->m_pRwObject;
    this->m_nFlags = (CFlags)((ulong)this->m_nFlags | 0x2000);
    if ((clump->object).type == '\x01') {
      (*(code *)clump[1].atomicList.link.next)();
    }
    else {
      RpClumpRender(clump);
    }
    CStreaming::RenderEntity(this->m_pLastRenderedLink);
                    /* Begin: inline void RenderEffects(CEntity * this) */
    if (((this->m_nFlags).field_0x3 & 1) != 0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: int32 numEffects@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      e843419_01af_00002d10_299c((long)this->m_nModelIndex,extraout_x0);
      return;
    }
    if (((int)this->m_nModelIndex == (uint)MI_JELLYFISH) ||
       ((int)this->m_nModelIndex == (uint)MI_JELLYFISH01)) {
      RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)(ulong)local_44);
    }
    this->m_nFlags = (CFlags)((ulong)this->m_nFlags & 0xffffffffffffdfff);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ccf40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ccf40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ccf44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5ccf44` | **CBRANCH** | `` | `(ram, 0x5cd09c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ccf48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 5 | `0x5ccf48` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5ccf4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7 | `0x5ccf50` | **CBRANCH** | `` | `(ram, 0x5ccf7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5ccf58` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326d90, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x5ccf58` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5ccf58` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5ccf5c` | **CBRANCH** | `` | `(ram, 0x5ccf7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5ccf60` | **LOAD** | `(unique, 0x10000168, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5ccf60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5ccf60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 15 | `0x5ccf78` | **CALL** | `` | `(ram, 0x330dd0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x5ccf78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x5ccf78` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5ccf78` | **COPY** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2)` | Direct copy/assignment of a value |
| 19 | `0x5ccf78` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5ccf78` | **COPY** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2)` | Direct copy/assignment of a value |
| 21 | `0x5ccf7c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x5ccf7c` | **MULTIEQUAL** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (ram, 0x986278, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5ccf7c` | **MULTIEQUAL** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (ram, 0x98627a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5ccf88` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x5ccf88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5ccf90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 27 | `0x5ccf90` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x5ccf90` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986278, 2)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5ccf94` | **CBRANCH** | `` | `(ram, 0x5ccfac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5ccfa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 31 | `0x5ccfa4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98627a, 2)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5ccfa8` | **CBRANCH** | `` | `(ram, 0x5ccfc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5ccfb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5ccfb4` | **CALL** | `` | `(ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x5ccfb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5ccfb4` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5ccfb4` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5ccfc0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 39 | `0x5ccfc0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5ccfc0` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5ccfc0` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5ccfc4` | **LOAD** | `(unique, 0x10000130, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 43 | `0x5ccfc4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 44 | `0x5ccfc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5ccfc4` | **MULTIEQUAL** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (ram, 0x986278, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5ccfc4` | **MULTIEQUAL** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (ram, 0x98627a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5ccfc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5ccfc4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5ccfc4` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 50 | `0x5ccfc8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000138, 8), (const, 0x2000, 8)` | Bitwise OR |
| 51 | `0x5ccfc8` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 52 | `0x5ccfcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000140, 8)` | Store value to memory address |
| 53 | `0x5ccfcc` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5ccfcc` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5ccfcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5ccfcc` | **CAST** | `(unique, 0x10000140, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x5ccfd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 58 | `0x5ccfd0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5ccfd0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5ccfd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 61 | `0x5ccfd8` | **CBRANCH** | `` | `(ram, 0x5ccfe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5ccfdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 63 | `0x5ccfdc` | **PTRADD** | `(unique, 0x100000c8, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5ccfdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5ccfdc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5ccfdc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5ccfe0` | **CALLIND** | `` | `(unique, 0x10000148, 8)` | Indirect (virtual/computed) function call |
| 68 | `0x5ccfe0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5ccfe0` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5ccfe0` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5ccfe0` | **CAST** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x5ccfe4` | **BRANCH** | `` | `(ram, 0x5ccfec, 1)` | Unconditional jump to target address |
| 73 | `0x5ccfe8` | **CALL** | `` | `(ram, 0x3265c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 74 | `0x5ccfe8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5ccfe8` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5ccfe8` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5ccfec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x5ccfec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5ccfec` | **MULTIEQUAL** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (ram, 0x986278, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5ccfec` | **MULTIEQUAL** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (ram, 0x98627a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5ccfec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5ccff0` | **CALL** | `` | `(ram, 0x321850, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x5ccff0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5ccff0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ccff0` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5ccff0` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5ccff4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x5ccff4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5ccff4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5ccff8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000079, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x5ccff8` | **CBRANCH** | `` | `(ram, 0x5cd060, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5ccff8` | **INT_AND** | `(unique, 0x10000079, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 93 | `0x5cd000` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x5cd000` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x5cd000` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5cd004` | **CALL** | `` | `(ram, 0x5cef10, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x5cd004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x5cd004` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5cd004` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5cd004` | **COPY** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2)` | Direct copy/assignment of a value |
| 101 | `0x5cd004` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5cd004` | **COPY** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2)` | Direct copy/assignment of a value |
| 103 | `0x5cd060` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x5cd060` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5cd068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 106 | `0x5cd068` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 107 | `0x5cd068` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986278, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x5cd06c` | **CBRANCH** | `` | `(ram, 0x5cd084, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5cd07c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 110 | `0x5cd07c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98627a, 2)` | Zero-extend integer to a larger bit-width |
| 111 | `0x5cd080` | **CBRANCH** | `` | `(ram, 0x5cd090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5cd084` | **INT_ZEXT** | `(unique, 0x10000150, 8)` | `(stack, 0xffffffffffffffbc, 4)` | Zero-extend integer to a larger bit-width |
| 113 | `0x5cd084` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000150, 8)` | Type cast without changing bit representation |
| 114 | `0x5cd08c` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8)` | Direct function call |
| 115 | `0x5cd08c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5cd08c` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5cd08c` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5cd090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x5cd090` | **MULTIEQUAL** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (ram, 0x986278, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5cd090` | **MULTIEQUAL** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (ram, 0x98627a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5cd090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5cd094` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000158, 8), (const, 0xffffffffffffdfff, 8)` | Bitwise AND |
| 123 | `0x5cd094` | **CAST** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x5cd098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000160, 8)` | Store value to memory address |
| 125 | `0x5cd098` | **INDIRECT** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5cd098` | **INDIRECT** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5cd098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5cd098` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 129 | `0x5cd09c` | **MULTIEQUAL** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2), (ram, 0x986278, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5cd09c` | **MULTIEQUAL** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2), (ram, 0x98627a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5cd0b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x5cd0b0` | **COPY** | `(ram, 0x986278, 2)` | `(ram, 0x986278, 2)` | Direct copy/assignment of a value |
| 133 | `0x5cd0b0` | **COPY** | `(ram, 0x98627a, 2)` | `(ram, 0x98627a, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 198 | 525 | 327 |
| bVar1 | (register, 0x4000, 1) | ? | — | 54 | 59 | 5 |
| clump | (unique, 0x48400, 8) | ? | — | 280 | 819 | 539 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 97 | 639 | 542 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 628 | 629 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 629 | 639 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 630 | 639 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 631 | 638 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 630 | 638 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 632 | 638 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 235 | 634 | 399 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 634 | 634 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 633 | 633 | 0 |
| this | (register, 0x4000, 8) | ? | — | 54 | 815 | 761 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5ccfc4 | INDIRECT@0x5ccfe8, INDIRECT@0x5ccfe0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5ccfec | INDIRECT@0x5ccff0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 43

## Decompiler AST

Nodes: 286 | Edges: 285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ccf24 | — |
| block_1 | BlockNode | B1 | 0x5ccf48 | — |
| block_2 | BlockNode | B2 | 0x5ccf54 | — |
| block_3 | BlockNode | B3 | 0x5ccf7c | — |
| block_4 | BlockNode | B4 | 0x5ccf98 | — |
| block_5 | BlockNode | B5 | 0x5ccfac | — |
| block_6 | BlockNode | B6 | 0x5ccfc4 | — |
| block_7 | BlockNode | B7 | 0x5ccfe8 | — |
| block_8 | BlockNode | B8 | 0x5ccfdc | — |
| block_9 | BlockNode | B9 | 0x5ccfec | — |
| block_10 | BlockNode | B10 | 0x5cd060 | — |
| block_11 | BlockNode | B11 | 0x5cd070 | — |
| block_12 | BlockNode | B12 | 0x5cd084 | — |
| block_13 | BlockNode | B13 | 0x5cd090 | — |
| block_14 | BlockNode | B14 | 0x5cd09c | — |
| block_15 | BlockNode | B15 | 0x5ccffc | — |
| block_16 | BlockNode | B16 | 0x5ccf60 | — |
| stmt_0 | StmtNode | load | 0x5ccf40 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ccf40 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ccf44 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5ccf44 | 3 |
| expr_7 | ExprNode | None (ram, 0x5cd09c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5ccf48 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ccf48 | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ccf4c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5ccf50 | 7 |
| expr_15 | ExprNode | None (ram, 0x5ccf7c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x5ccf58 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x326d90, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ccf58 | 9 |
| expr_19 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ccf58 | 10 |
| expr_21 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x5ccf5c | 11 |
| expr_23 | ExprNode | None (ram, 0x5ccf7c, 1), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5ccf60 | 12 |
| expr_25 | ExprNode | (unique, 0x10000168, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ccf60 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ccf60 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000168, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5ccf78 | 15 |
| expr_31 | ExprNode | None (ram, 0x330dd0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | return | 0x5ccf78 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ccf78 | 17 |
| expr_35 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0x5d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ccf78 | 18 |
| expr_37 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x5ccf78 | 19 |
| expr_39 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0x5d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ccf78 | 20 |
| expr_41 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ccf7c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ccf7c | 22 |
| expr_45 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (ram, 0x986278, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ccf7c | 23 |
| expr_47 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (ram, 0x98627a, 2) | — | — |
| stmt_48 | StmtNode | load | 0x5ccf88 | 24 |
| expr_49 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ccf88 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ccf90 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ccf90 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ccf90 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 4) (ram, 0x986278, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x5ccf94 | 29 |
| expr_59 | ExprNode | None (ram, 0x5ccfac, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ccfa4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ccfa4 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 4) (ram, 0x98627a, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x5ccfa8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5ccfc4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ccfb0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5ccfb4 | 34 |
| expr_69 | ExprNode | None (ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ccfb4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x91, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ccfb4 | 36 |
| expr_73 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0x91, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5ccfb4 | 37 |
| expr_75 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0x91, 4) | — | — |
| stmt_76 | StmtNode | call | 0x5ccfc0 | 38 |
| expr_77 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ccfc0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x97, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ccfc0 | 40 |
| expr_81 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0x97, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ccfc0 | 41 |
| expr_83 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0x97, 4) | — | — |
| stmt_84 | StmtNode | load | 0x5ccfc4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000130, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5ccfc4 | 43 |
| expr_87 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5ccfc4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x5ccfc4 | 45 |
| expr_91 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (ram, 0x986278, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ccfc4 | 46 |
| expr_93 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (ram, 0x98627a, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ccfc4 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ccfc4 | 48 |
| expr_97 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ccfc4 | 49 |
| expr_99 | ExprNode | (unique, 0x48400, 8) (unique, 0x10000130, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ccfc8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x10000138, 8), (const, 0x2000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ccfc8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000138, 8) (unique, 0x48700, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5ccfcc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000140, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ccfcc | 53 |
| expr_107 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0xa0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ccfcc | 54 |
| expr_109 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0xa0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ccfcc | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5ccfcc | 56 |
| expr_113 | ExprNode | (unique, 0x10000140, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5ccfd0 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ccfd0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5ccfd0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000118, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ccfd4 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x5ccfd8 | 61 |
| expr_123 | ExprNode | None (ram, 0x5ccfe8, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x5ccfdc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ccfdc | 63 |
| expr_127 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ccfdc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ccfdc | 65 |
| expr_131 | ExprNode | (unique, 0x100000d8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5ccfdc | 66 |
| expr_133 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5ccfe0 | 67 |
| expr_135 | ExprNode | None (unique, 0x10000148, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5ccfe0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5ccfe0 | 69 |
| expr_139 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0xb4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5ccfe0 | 70 |
| expr_141 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0xb4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5ccfe0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x5ccfe4 | 72 |
| expr_145 | ExprNode | None (ram, 0x5ccfec, 1) | — | — |
| stmt_146 | StmtNode | call | 0x5ccfe8 | 73 |
| expr_147 | ExprNode | None (ram, 0x3265c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5ccfe8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x118, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5ccfe8 | 75 |
| expr_151 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0x118, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5ccfe8 | 76 |
| expr_153 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0x118, 4) | — | — |
| stmt_154 | StmtNode | load | 0x5ccfec | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5ccfec | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5ccfec | 79 |
| expr_159 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (ram, 0x986278, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ccfec | 80 |
| expr_161 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (ram, 0x98627a, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ccfec | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | call | 0x5ccff0 | 82 |
| expr_165 | ExprNode | None (ram, 0x321850, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ccff0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xb9, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ccff0 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ccff0 | 85 |
| expr_171 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0xb9, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ccff0 | 86 |
| expr_173 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0xb9, 4) | — | — |
| stmt_174 | StmtNode | load | 0x5ccff4 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5ccff4 | 88 |
| expr_177 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ccff4 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e8, 8), (const, 0x3, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ccff8 | 90 |
| expr_181 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000079, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x5ccff8 | 91 |
| expr_183 | ExprNode | None (ram, 0x5cd060, 1), (unique, 0x30c00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ccff8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000079, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | load | 0x5cd000 | 93 |
| expr_187 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5cd000 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cd000 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_192 | StmtNode | call | 0x5cd004 | 96 |
| expr_193 | ExprNode | None (ram, 0x5cef10, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | return | 0x5cd004 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cd004 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cd004 | 99 |
| expr_199 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0xc6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5cd004 | 100 |
| expr_201 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cd004 | 101 |
| expr_203 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0xc6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cd004 | 102 |
| expr_205 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2) | — | — |
| stmt_206 | StmtNode | load | 0x5cd060 | 103 |
| expr_207 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5cd060 | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cd068 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cd068 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cd068 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (ram, 0x986278, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x5cd06c | 108 |
| expr_217 | ExprNode | None (ram, 0x5cd084, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x5cd07c | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cd07c | 110 |
| expr_221 | ExprNode | (register, 0x4048, 4) (ram, 0x98627a, 2) | — | — |
| stmt_222 | StmtNode | branch | 0x5cd080 | 111 |
| expr_223 | ExprNode | None (ram, 0x5cd090, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cd084 | 112 |
| expr_225 | ExprNode | (unique, 0x10000150, 8) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cd084 | 113 |
| expr_227 | ExprNode | (register, 0x4008, 8) (unique, 0x10000150, 8) | — | — |
| stmt_228 | StmtNode | call | 0x5cd08c | 114 |
| expr_229 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cd08c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cd08c | 116 |
| expr_233 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0xf0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cd08c | 117 |
| expr_235 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0xf0, 4) | — | — |
| stmt_236 | StmtNode | load | 0x5cd090 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cd090 | 119 |
| expr_239 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (ram, 0x986278, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cd090 | 120 |
| expr_241 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (ram, 0x98627a, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cd090 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cd094 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x10000158, 8), (const, 0xffffffffffffdfff, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cd094 | 123 |
| expr_247 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | store | 0x5cd098 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000160, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5cd098 | 125 |
| expr_251 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (const, 0xf5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cd098 | 126 |
| expr_253 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (const, 0xf5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cd098 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cd098 | 128 |
| expr_257 | ExprNode | (unique, 0x10000160, 8) (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cd09c | 129 |
| expr_259 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2), (ram, 0x986278, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cd09c | 130 |
| expr_261 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2), (ram, 0x98627a, 2) | — | — |
| stmt_262 | StmtNode | return | 0x5cd0b0 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cd0b0 | 132 |
| expr_265 | ExprNode | (ram, 0x986278, 2) (ram, 0x986278, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cd0b0 | 133 |
| expr_267 | ExprNode | (ram, 0x98627a, 2) (ram, 0x98627a, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ccf40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ccf40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5ccf44 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ccf44 | if ((unique, 0x31600, 1)) goto (ram, 0x5cd09c, 1) |  | (ram, 0x5cd09c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5ccf48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 5 | 0x5ccf48 | (unique, 0x10000088, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5ccf4c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x5ccf50 | if ((register, 0x108, 1)) goto (ram, 0x5ccf7c, 1) |  | (ram, 0x5ccf7c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x5ccf58 | (register, 0x4000, 1) = (ram, 0x326d90, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326d90, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x5ccf58 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0x36, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0x36, 4) | inferred |
| 10 | 0x5ccf58 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0x36, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0x36, 4) | inferred |
| 11 | 0x5ccf5c | if ((register, 0x4000, 1)) goto (ram, 0x5ccf7c, 1) |  | (ram, 0x5ccf7c, 1), (register, 0x4000, 1) | inferred |
| 12 | 0x5ccf60 | (unique, 0x10000168, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000168, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5ccf60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x5ccf60 | (register, 0x4000, 8) = cast((unique, 0x10000168, 8)) | (register, 0x4000, 8) | (unique, 0x10000168, 8) | inferred |
| 15 | 0x5ccf78 | (ram, 0x330dd0, 8)((register, 0x4000, 8)) |  | (ram, 0x330dd0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5ccf78 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x5ccf78 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0x5d, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0x5d, 4) | inferred |
| 18 | 0x5ccf78 | (ram, 0x986278, 2) = copy((ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2) | inferred |
| 19 | 0x5ccf78 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0x5d, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0x5d, 4) | inferred |
| 20 | 0x5ccf78 | (ram, 0x98627a, 2) = copy((ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2) | inferred |
| 21 | 0x5ccf7c | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x5ccf7c | (ram, 0x986278, 2) = phi((ram, 0x986278, 2), (ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (ram, 0x986278, 2) | inferred |
| 23 | 0x5ccf7c | (ram, 0x98627a, 2) = phi((ram, 0x98627a, 2), (ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (ram, 0x98627a, 2) | inferred |
| 24 | 0x5ccf88 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x5ccf88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 26 | 0x5ccf90 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 27 | 0x5ccf90 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 28 | 0x5ccf90 | (register, 0x4048, 4) = int_zext((ram, 0x986278, 2)) | (register, 0x4048, 4) | (ram, 0x986278, 2) | inferred |
| 29 | 0x5ccf94 | if ((register, 0x108, 1)) goto (ram, 0x5ccfac, 1) |  | (ram, 0x5ccfac, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5ccfa4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 31 | 0x5ccfa4 | (register, 0x4048, 4) = int_zext((ram, 0x98627a, 2)) | (register, 0x4048, 4) | (ram, 0x98627a, 2) | inferred |
| 32 | 0x5ccfa8 | if ((register, 0x108, 1)) goto (ram, 0x5ccfc4, 1) |  | (ram, 0x5ccfc4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5ccfb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 34 | 0x5ccfb4 | (ram, 0x3302c0, 8)((const, 0x1e, 4), (unique, 0x23700, 8)) |  | (ram, 0x3302c0, 8), (const, 0x1e, 4), (unique, 0x23700, 8) | inferred |
| 35 | 0x5ccfb4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x91, 4) | inferred |
| 36 | 0x5ccfb4 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0x91, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0x91, 4) | inferred |
| 37 | 0x5ccfb4 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0x91, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0x91, 4) | inferred |
| 38 | 0x5ccfc0 | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 39 | 0x5ccfc0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x97, 4) | inferred |
| 40 | 0x5ccfc0 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0x97, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0x97, 4) | inferred |
| 41 | 0x5ccfc0 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0x97, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0x97, 4) | inferred |
| 42 | 0x5ccfc4 | (unique, 0x10000130, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000130, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 43 | 0x5ccfc4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 44 | 0x5ccfc4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 45 | 0x5ccfc4 | (ram, 0x986278, 2) = phi((ram, 0x986278, 2), (ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (ram, 0x986278, 2) | inferred |
| 46 | 0x5ccfc4 | (ram, 0x98627a, 2) = phi((ram, 0x98627a, 2), (ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (ram, 0x98627a, 2) | inferred |
| 47 | 0x5ccfc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 48 | 0x5ccfc4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x5ccfc4 | (unique, 0x48400, 8) = cast((unique, 0x10000130, 8)) | (unique, 0x48400, 8) | (unique, 0x10000130, 8) | inferred |
| 50 | 0x5ccfc8 | (register, 0x4040, 8) = int_or((unique, 0x10000138, 8), (const, 0x2000, 8)) | (register, 0x4040, 8) | (unique, 0x10000138, 8), (const, 0x2000, 8) | inferred |
| 51 | 0x5ccfc8 | (unique, 0x10000138, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000138, 8) | (unique, 0x48700, 8) | inferred |
| 52 | 0x5ccfcc | *((unique, 0xc200, 8)) = (unique, 0x10000140, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000140, 8) | exact |
| 53 | 0x5ccfcc | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0xa0, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0xa0, 4) | inferred |
| 54 | 0x5ccfcc | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0xa0, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0xa0, 4) | inferred |
| 55 | 0x5ccfcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 56 | 0x5ccfcc | (unique, 0x10000140, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000140, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x5ccfd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 58 | 0x5ccfd0 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5ccfd0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5ccfd4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 61 | 0x5ccfd8 | if ((register, 0x108, 1)) goto (ram, 0x5ccfe8, 1) |  | (ram, 0x5ccfe8, 1), (register, 0x108, 1) | inferred |
| 62 | 0x5ccfdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 63 | 0x5ccfdc | (unique, 0x100000c8, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000c8, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 64 | 0x5ccfdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x10, 8) | inferred |
| 65 | 0x5ccfdc | (unique, 0x100000d8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5ccfdc | (unique, 0x10000120, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5ccfe0 | (unique, 0x10000148, 8)() |  | (unique, 0x10000148, 8) | inferred |
| 68 | 0x5ccfe0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb4, 4) | inferred |
| 69 | 0x5ccfe0 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0xb4, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0xb4, 4) | inferred |
| 70 | 0x5ccfe0 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0xb4, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0xb4, 4) | inferred |
| 71 | 0x5ccfe0 | (unique, 0x10000148, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x5ccfe4 | branch((ram, 0x5ccfec, 1)) |  | (ram, 0x5ccfec, 1) | inferred |
| 73 | 0x5ccfe8 | (ram, 0x3265c0, 8)((unique, 0x48400, 8)) |  | (ram, 0x3265c0, 8), (unique, 0x48400, 8) | inferred |
| 74 | 0x5ccfe8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x118, 4) | inferred |
| 75 | 0x5ccfe8 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0x118, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0x118, 4) | inferred |
| 76 | 0x5ccfe8 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0x118, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0x118, 4) | inferred |
| 77 | 0x5ccfec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x5ccfec | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 79 | 0x5ccfec | (ram, 0x986278, 2) = phi((ram, 0x986278, 2), (ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (ram, 0x986278, 2) | inferred |
| 80 | 0x5ccfec | (ram, 0x98627a, 2) = phi((ram, 0x98627a, 2), (ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (ram, 0x98627a, 2) | inferred |
| 81 | 0x5ccfec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 82 | 0x5ccff0 | (ram, 0x321850, 8)((register, 0x4000, 8)) |  | (ram, 0x321850, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x5ccff0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xb9, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xb9, 4) | inferred |
| 84 | 0x5ccff0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4) | inferred |
| 85 | 0x5ccff0 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0xb9, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0xb9, 4) | inferred |
| 86 | 0x5ccff0 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0xb9, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0xb9, 4) | inferred |
| 87 | 0x5ccff4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x5ccff4 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 89 | 0x5ccff4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e8, 8), (const, 0x3, 8) | inferred |
| 90 | 0x5ccff8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000079, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000079, 1), (const, 0x0, 1) | inferred |
| 91 | 0x5ccff8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cd060, 1) |  | (ram, 0x5cd060, 1), (unique, 0x30c00, 1) | inferred |
| 92 | 0x5ccff8 | (unique, 0x10000079, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000079, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 93 | 0x5cd000 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x5cd000 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 95 | 0x5cd000 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 96 | 0x5cd004 | (ram, 0x5cef10, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x5cef10, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x5cd004 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x5cd004 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4) | inferred |
| 99 | 0x5cd004 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0xc6, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0xc6, 4) | inferred |
| 100 | 0x5cd004 | (ram, 0x986278, 2) = copy((ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2) | inferred |
| 101 | 0x5cd004 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0xc6, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0xc6, 4) | inferred |
| 102 | 0x5cd004 | (ram, 0x98627a, 2) = copy((ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2) | inferred |
| 103 | 0x5cd060 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x5cd060 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 105 | 0x5cd068 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 106 | 0x5cd068 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 107 | 0x5cd068 | (register, 0x4048, 4) = int_zext((ram, 0x986278, 2)) | (register, 0x4048, 4) | (ram, 0x986278, 2) | inferred |
| 108 | 0x5cd06c | if ((register, 0x108, 1)) goto (ram, 0x5cd084, 1) |  | (ram, 0x5cd084, 1), (register, 0x108, 1) | inferred |
| 109 | 0x5cd07c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 110 | 0x5cd07c | (register, 0x4048, 4) = int_zext((ram, 0x98627a, 2)) | (register, 0x4048, 4) | (ram, 0x98627a, 2) | inferred |
| 111 | 0x5cd080 | if ((register, 0x108, 1)) goto (ram, 0x5cd090, 1) |  | (ram, 0x5cd090, 1), (register, 0x108, 1) | inferred |
| 112 | 0x5cd084 | (unique, 0x10000150, 8) = int_zext((stack, 0xffffffffffffffbc, 4)) | (unique, 0x10000150, 8) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 113 | 0x5cd084 | (register, 0x4008, 8) = cast((unique, 0x10000150, 8)) | (register, 0x4008, 8) | (unique, 0x10000150, 8) | inferred |
| 114 | 0x5cd08c | (ram, 0x321f40, 8)((const, 0x1e, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (register, 0x4008, 8) | inferred |
| 115 | 0x5cd08c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf0, 4) | inferred |
| 116 | 0x5cd08c | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0xf0, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0xf0, 4) | inferred |
| 117 | 0x5cd08c | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0xf0, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0xf0, 4) | inferred |
| 118 | 0x5cd090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x5cd090 | (ram, 0x986278, 2) = phi((ram, 0x986278, 2), (ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (ram, 0x986278, 2) | inferred |
| 120 | 0x5cd090 | (ram, 0x98627a, 2) = phi((ram, 0x98627a, 2), (ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (ram, 0x98627a, 2) | inferred |
| 121 | 0x5cd090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 122 | 0x5cd094 | (register, 0x4040, 8) = int_and((unique, 0x10000158, 8), (const, 0xffffffffffffdfff, 8)) | (register, 0x4040, 8) | (unique, 0x10000158, 8), (const, 0xffffffffffffdfff, 8) | inferred |
| 123 | 0x5cd094 | (unique, 0x10000158, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x5cd098 | *((unique, 0xc200, 8)) = (unique, 0x10000160, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000160, 8) | exact |
| 125 | 0x5cd098 | (ram, 0x986278, 2) = indirect((ram, 0x986278, 2), (const, 0xf5, 4)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (const, 0xf5, 4) | inferred |
| 126 | 0x5cd098 | (ram, 0x98627a, 2) = indirect((ram, 0x98627a, 2), (const, 0xf5, 4)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (const, 0xf5, 4) | inferred |
| 127 | 0x5cd098 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 128 | 0x5cd098 | (unique, 0x10000160, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000160, 8) | (register, 0x4040, 8) | inferred |
| 129 | 0x5cd09c | (ram, 0x986278, 2) = phi((ram, 0x986278, 2), (ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2), (ram, 0x986278, 2) | inferred |
| 130 | 0x5cd09c | (ram, 0x98627a, 2) = phi((ram, 0x98627a, 2), (ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2), (ram, 0x98627a, 2) | inferred |
| 131 | 0x5cd0b0 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x5cd0b0 | (ram, 0x986278, 2) = copy((ram, 0x986278, 2)) | (ram, 0x986278, 2) | (ram, 0x986278, 2) | inferred |
| 133 | 0x5cd0b0 | (ram, 0x98627a, 2) = copy((ram, 0x98627a, 2)) | (ram, 0x98627a, 2) | (ram, 0x98627a, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccf24\n0x5ccf44"]
    BB1["Block 1\n0x5ccf48\n0x5ccf50"]
    BB2["Block 2\n0x5ccf54\n0x5ccf5c"]
    BB3["Block 3\n0x5ccf7c\n0x5ccf94"]
    BB4["Block 4\n0x5ccf98\n0x5ccfa8"]
    BB5["Block 5\n0x5ccfac\n0x5ccfc0"]
    BB6["Block 6\n0x5ccfc4\n0x5ccfd8"]
    BB7["Block 7\n0x5ccfe8\n0x5ccfe8"]
    BB8["Block 8\n0x5ccfdc\n0x5ccfe4"]
    BB9["Block 9\n0x5ccfec\n0x5ccff8"]
    BB10["Block 10\n0x5cd060\n0x5cd06c"]
    BB11["Block 11\n0x5cd070\n0x5cd080"]
    BB12["Block 12\n0x5cd084\n0x5cd08c"]
    BB13["Block 13\n0x5cd090\n0x5cd098"]
    BB14["Block 14\n0x5cd09c\n0x5cd0b0"]
    BB15["Block 15\n0x5ccffc\n0x5cd004"]
    BB16["Block 16\n0x5ccf60\n0x5ccf78"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ccf24 | 0x5ccf44 | 0 | 2 |
| 1 | 0x5ccf48 | 0x5ccf50 | 1 | 2 |
| 2 | 0x5ccf54 | 0x5ccf5c | 1 | 2 |
| 3 | 0x5ccf7c | 0x5ccf94 | 2 | 2 |
| 4 | 0x5ccf98 | 0x5ccfa8 | 1 | 2 |
| 5 | 0x5ccfac | 0x5ccfc0 | 2 | 1 |
| 6 | 0x5ccfc4 | 0x5ccfd8 | 2 | 2 |
| 7 | 0x5ccfe8 | 0x5ccfe8 | 1 | 1 |
| 8 | 0x5ccfdc | 0x5ccfe4 | 1 | 1 |
| 9 | 0x5ccfec | 0x5ccff8 | 2 | 2 |
| 10 | 0x5cd060 | 0x5cd06c | 1 | 2 |
| 11 | 0x5cd070 | 0x5cd080 | 1 | 2 |
| 12 | 0x5cd084 | 0x5cd08c | 2 | 1 |
| 13 | 0x5cd090 | 0x5cd098 | 2 | 1 |
| 14 | 0x5cd09c | 0x5cd0b0 | 2 | 0 |
| 15 | 0x5ccffc | 0x5cd004 | 1 | 0 |
| 16 | 0x5ccf60 | 0x5ccf78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccf24\n0x5ccf47"]
    BB1["Block 1\n0x5ccf48\n0x5ccf53"]
    BB2["Block 2\n0x5ccf54\n0x5ccf5f"]
    BB3["Block 3\n0x5ccf60\n0x5ccf7b"]
    BB4["Block 4\n0x5ccf7c\n0x5ccf97"]
    BB5["Block 5\n0x5ccf98\n0x5ccfab"]
    BB6["Block 6\n0x5ccfac\n0x5ccfc3"]
    BB7["Block 7\n0x5ccfc4\n0x5ccfdb"]
    BB8["Block 8\n0x5ccfdc\n0x5ccfe7"]
    BB9["Block 9\n0x5ccfe8\n0x5ccfeb"]
    BB10["Block 10\n0x5ccfec\n0x5ccffb"]
    BB11["Block 11\n0x5ccffc\n0x5cd007"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ccf24 | 0x5ccf47 | 9 |
| 1 | 0x5ccf48 | 0x5ccf53 | 3 |
| 2 | 0x5ccf54 | 0x5ccf5f | 3 |
| 3 | 0x5ccf60 | 0x5ccf7b | 7 |
| 4 | 0x5ccf7c | 0x5ccf97 | 7 |
| 5 | 0x5ccf98 | 0x5ccfab | 5 |
| 6 | 0x5ccfac | 0x5ccfc3 | 6 |
| 7 | 0x5ccfc4 | 0x5ccfdb | 6 |
| 8 | 0x5ccfdc | 0x5ccfe7 | 3 |
| 9 | 0x5ccfe8 | 0x5ccfeb | 1 |
| 10 | 0x5ccfec | 0x5ccffb | 4 |
| 11 | 0x5ccffc | 0x5cd007 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 0 | 14 |
| 9 | 15 |
| 2 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d90, 8) |
| call_arg | callee: (ram, 0x330dd0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3302c0, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (unique, 0x10000148, 8) |
| call_arg | callee: (ram, 0x3265c0, 8) |
| call_arg | callee: (ram, 0x321850, 8) |
| call_arg | callee: (ram, 0x5cef10, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    IsTag_callee["IsTag"]
    Render -->|"call"| IsTag_callee
    RenderTagForPC_callee["RenderTagForPC"]
    Render -->|"call"| RenderTagForPC_callee
    RwRenderStateGet_callee["RwRenderStateGet"]
    Render -->|"call"| RwRenderStateGet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    RpClumpRender_callee["RpClumpRender"]
    Render -->|"call"| RpClumpRender_callee
    RenderEntity_callee["RenderEntity"]
    Render -->|"call"| RenderEntity_callee
    e843419_01af_00002d10_299c_callee["e843419@01af_00002d10_299c"]
    Render -->|"call"| e843419_01af_00002d10_299c_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CEntity` | `0x31cac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTag` | `CTagManager` | `0x326d90` | `0x5ccf58` | No | Yes | IsTag |
| `RenderTagForPC` | `CTagManager` | `0x330dd0` | `0x5ccf78` | No | Yes | RenderTagForPC |
| `RwRenderStateGet` | `—` | `0x3302c0` | `0x5ccfb4` | No | Yes | RwRenderStateGet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5ccfc0` | No | Yes | RwRenderStateSet |
| `(unique, 0x10000148, 8)` | `—` | `(unique, 0x10000148, 8)` | `0x5ccfe0` | Yes | No |  |
| `RpClumpRender` | `—` | `0x3265c0` | `0x5ccfe8` | No | Yes | RpClumpRender |
| `RenderEntity` | `CStreaming` | `0x321850` | `0x5ccff0` | No | Yes | RenderEntity |
| `e843419@01af_00002d10_299c` | `—` | `0x5cef10` | `0x5cd004` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x5cd08c` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f610` | — | — | DATA | No | Yes |
| `0x31cacc` | CEntity::Render | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878338` | — | — | INDIRECTION | No | Yes |
| `0x8ceda8` | — | — | DATA | No | Yes |
| `0x924f48` | — | — | DATA | No | Yes |
| `0x925010` | — | — | DATA | No | Yes |
| `0x92feb0` | — | — | DATA | No | Yes |
| `0x92ff78` | — | — | DATA | No | Yes |
| `0x930060` | — | — | DATA | No | Yes |
| `0x9302b0` | — | — | DATA | No | Yes |
| `0x931e10` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
