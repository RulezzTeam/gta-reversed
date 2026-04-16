# Function: `ProcessRenderInfo`

> **Qualified Name:** `FxInfoManager_c::ProcessRenderInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a71c` |
| **Signature** | `void ProcessRenderInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, RenderInfo_t * renderInfo)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoManager_c` |
| **Class** | `FxInfoManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x53a71c` .. `0x53a803` |

## Function Metadata

**Comment:**

fxInfo.cpp:458
DWARF DIE: 7758bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessRenderInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, RenderInfo_t * renderInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53a71c
 * Qualified namespace: FxInfoManager_c
 * Class / struct (namespace): FxInfoManager_c
 * Signature: void ProcessRenderInfo(FxInfoManager_c * this, float st, float pt, float dt, float len, bool8 useConst, RenderInfo_t * renderInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: FxInfoManager_c * | FxInfoManager_c
 * TYPE: RenderInfo_t * | RenderInfo_t
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxInfo_c * | FxInfo_c
 * TYPE: int | int
 * TYPE: long | long
 */

/* fxInfo.cpp:458
   DWARF DIE: 7758bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessRenderInfo(FxInfoManager_c * this, float st, float pt,
   float dt, float len, bool8 useConst, RenderInfo_t * renderInfo) */

void __thiscall
FxInfoManager_c::ProcessRenderInfo
          (FxInfoManager_c *this,float st,float pt,float dt,float len,bool8 useConst,
          RenderInfo_t *renderInfo)

{
  FxInfo_c *pFVar1;
  int iVar2;
  long lVar3;
  undefined4 in_register_00005004;
  undefined4 in_register_00005024;
  undefined4 in_register_00005044;
  undefined4 in_register_00005064;
  
  (renderInfo->sizeBias).x = 0.0;
  (renderInfo->sizeBias).y = 0.0;
  (renderInfo->size).x = 0.1;
  (renderInfo->size).y = 0.1;
  renderInfo->colId = 0;
  renderInfo->hasHeatHaze = '\0';
  renderInfo->isSelfLit = '\0';
  renderInfo->isFlat = '\0';
  renderInfo->hasDir = '\0';
  renderInfo->hasAnimTextures = '\0';
  renderInfo->trailId = 0;
  renderInfo->useVel = '\0';
  (renderInfo->colour).super_RwRGBA_Base.field_0 =
       (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
  renderInfo->smokeType = -1;
  (renderInfo->spriteRect).z = 0.5;
  (renderInfo->spriteRect).w = -0.5;
  (renderInfo->spriteRect).x = 0.5;
  (renderInfo->spriteRect).y = -0.5;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar2 = this->m_numFxInfos;
  if (this->m_renderOffset < iVar2) {
    lVar3 = (long)(int)this->m_renderOffset;
    do {
      pFVar1 = this->m_fxInfoPtrs[lVar3];
      if (0x3fff < pFVar1->m_type) {
        (*pFVar1->_vptr_FxInfo_c[3])
                  (CONCAT44(in_register_00005004,st),CONCAT44(in_register_00005024,pt),
                   CONCAT44(in_register_00005044,dt),CONCAT44(in_register_00005064,len),pFVar1,
                   (ulong)useConst,renderInfo);
        iVar2 = this->m_numFxInfos;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53a71c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x53a71c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2 | `0x53a71c` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 3 | `0x53a71c` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 4 | `0x53a71c` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 5 | `0x53a74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x53a74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 7 | `0x53a74c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53a74c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x53a74c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4010, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53a74c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53a74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x53a74c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53a74c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53a74c` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4010, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x53a74c` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x53a74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 17 | `0x53a75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x53a75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53a760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x53a760` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4010, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53a760` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4010, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53a760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x53a764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x53a764` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4010, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53a764` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4010, 8), (const, 0x79, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53a764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x53a768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x53a768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x53a76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x53a76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x53a770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x53a770` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x53a774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 34 | `0x53a774` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x53a774` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53a774` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x53a778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 38 | `0x53a778` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x7b, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x53a77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 40 | `0x53a77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 41 | `0x53a77c` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x53a77c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53a77c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x53a77c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x53a77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0xbf000000, 4)` | Store value to memory address |
| 46 | `0x53a77c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x53a77c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53a77c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53a77c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53a77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xbf000000, 4)` | Store value to memory address |
| 51 | `0x53a780` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x53a780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53a784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 54 | `0x53a784` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x53a794` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 56 | `0x53a79c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 57 | `0x53a79c` | **CBRANCH** | `` | `(ram, 0x53a7ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x53a7a0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x53a7a0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 60 | `0x53a7a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x53a7a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x53a7a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x53a7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53a7a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x53a7a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x53a7ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x53a7ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x53a7b0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3fff, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 69 | `0x53a7b4` | **CBRANCH** | `` | `(ram, 0x53a7e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x53a7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 71 | `0x53a7b8` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x53a7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x53a7c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x53a7d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 75 | `0x53a7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 76 | `0x53a7dc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x53a7e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 78 | `0x53a7e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x53a7e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x53a7e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 81 | `0x53a7e8` | **CBRANCH** | `` | `(ram, 0x53a7a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x53a800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_register_00005024 | (register, 0x5024, 4) | ? | — | 397 | 397 | 0 |
| pt | (register, 0x5020, 4) | ? | — | 397 | 397 | 0 |
| this | (register, 0x4000, 8) | ? | — | 558 | 564 | 6 |
| in_register_00005044 | (register, 0x5044, 4) | ? | — | 414 | 414 | 0 |
| st | (register, 0x5000, 4) | ? | — | 380 | 380 | 0 |
| in_register_00005064 | (register, 0x5064, 4) | ? | — | 431 | 431 | 0 |
| len | (register, 0x5060, 4) | ? | — | 431 | 431 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 414 | 414 | 0 |
| renderInfo | (register, 0x4010, 8) | ? | — | 155 | 592 | 437 |
| useConst | (register, 0x4008, 1) | ? | — | 221 | 221 | 0 |
| pFVar1 | (register, 0x4000, 8) | ? | — | 118 | 563 | 445 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 87 | 498 | 411 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 157 | 499 | 342 |
| iVar2 | (register, 0x4040, 4) | ? | — | 498 | 499 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 166 | 499 | 333 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 162 | 376 | 214 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 162 | 561 | 399 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 111 | 376 | 265 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 380 | 380 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pt | float | 1 |
| this | FxInfoManager_c * | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| renderInfo | RenderInfo_t * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x53a7a4 | MULTIEQUAL@0x53a7e0 |
| iVar2 | (register, 0x4040, 4) | 0x53a7e0 | MULTIEQUAL@0x53a7a4, INT_SEXT@0x53a7e4 |
| lVar3 | (register, 0x40b0, 8) | 0x53a7a4 | PTRADD@0x53a7a8, INT_ADD@0x53a7e0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 54

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53a71c | — |
| block_1 | BlockNode | B1 | 0x53a7a0 | — |
| block_2 | BlockNode | B2 | 0x53a7a4 | — |
| block_3 | BlockNode | B3 | 0x53a7b8 | — |
| block_4 | BlockNode | B4 | 0x53a7e0 | — |
| block_5 | BlockNode | B5 | 0x53a7ec | — |
| stmt_0 | StmtNode | assignment | 0x53a71c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x53a71c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53a71c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (register, 0x5024, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53a71c | 3 |
| expr_7 | ExprNode | (register, 0x5040, 8) (register, 0x5044, 4), (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x53a71c | 4 |
| expr_9 | ExprNode | (register, 0x5060, 8) (register, 0x5064, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | store | 0x53a74c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x53a74c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53a74c | 7 |
| expr_15 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53a74c | 8 |
| expr_17 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53a74c | 9 |
| expr_19 | ExprNode | (unique, 0x10000107, 8) (register, 0x4010, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53a74c | 10 |
| expr_21 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x53a74c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53a74c | 12 |
| expr_25 | ExprNode | (unique, 0x10000117, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53a74c | 13 |
| expr_27 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53a74c | 14 |
| expr_29 | ExprNode | (unique, 0x10000127, 8) (register, 0x4010, 8), (const, 0xc, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x53a74c | 15 |
| expr_31 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x53a74c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x3dcccccd, 4) | — | — |
| stmt_34 | StmtNode | store | 0x53a75c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53a75c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x53a760 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x53a760 | 20 |
| expr_41 | ExprNode | (unique, 0x10000137, 8) (register, 0x4010, 8), (const, 0x36, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53a760 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4010, 8), (const, 0x37, 8) | — | — |
| stmt_44 | StmtNode | store | 0x53a760 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | store | 0x53a764 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x53a764 | 24 |
| expr_49 | ExprNode | (unique, 0x10000147, 8) (register, 0x4010, 8), (const, 0x78, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53a764 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4010, 8), (const, 0x79, 8) | — | — |
| stmt_52 | StmtNode | store | 0x53a764 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | store | 0x53a768 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x53a768 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | store | 0x53a76c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53a76c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x53a770 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x53a770 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x7a, 8) | — | — |
| stmt_66 | StmtNode | store | 0x53a774 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53a774 | 34 |
| expr_69 | ExprNode | (unique, 0x10000077, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x53a774 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53a774 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x53a778 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x53a778 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4010, 8), (const, 0x7b, 8) | — | — |
| stmt_78 | StmtNode | store | 0x53a77c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x3f000000, 4) | — | — |
| stmt_80 | StmtNode | store | 0x53a77c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x3f000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53a77c | 41 |
| expr_83 | ExprNode | (unique, 0x10000157, 8) (register, 0x4010, 8), (const, 0x1c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53a77c | 42 |
| expr_85 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53a77c | 43 |
| expr_87 | ExprNode | (unique, 0x10000167, 8) (register, 0x4010, 8), (const, 0x1c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53a77c | 44 |
| expr_89 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | store | 0x53a77c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0xbf000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53a77c | 46 |
| expr_93 | ExprNode | (unique, 0x10000177, 8) (register, 0x4010, 8), (const, 0x1c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53a77c | 47 |
| expr_95 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x53a77c | 48 |
| expr_97 | ExprNode | (unique, 0x10000187, 8) (register, 0x4010, 8), (const, 0x1c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53a77c | 49 |
| expr_99 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | store | 0x53a77c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xbf000000, 4) | — | — |
| stmt_102 | StmtNode | load | 0x53a780 | 51 |
| expr_103 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53a780 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_106 | StmtNode | load | 0x53a784 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53a784 | 54 |
| expr_109 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x53a794 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x53a79c | 56 |
| expr_113 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x53a79c | 57 |
| expr_115 | ExprNode | None (ram, 0x53a7ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x53a7a0 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x53a7a0 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x53a7a4 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x53a7a4 | 61 |
| expr_123 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x53a7a4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53a7a4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x53a7a8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53a7a8 | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8... | — | — |
| stmt_132 | StmtNode | load | 0x53a7ac | 66 |
| expr_133 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53a7ac | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x53a7b0 | 68 |
| expr_137 | ExprNode | (register, 0x105, 1) (const, 0x3fff, 2), (unique, 0x4a500, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x53a7b4 | 69 |
| expr_139 | ExprNode | None (ram, 0x53a7e0, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | load | 0x53a7b8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x53a7b8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x53a7c8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53a7c8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | call | 0x53a7d8 | 74 |
| expr_149 | ExprNode | None (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), (re... | — | — |
| stmt_150 | StmtNode | load | 0x53a7dc | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53a7dc | 76 |
| expr_153 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x53a7e0 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53a7e0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x53a7e4 | 79 |
| expr_159 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x53a7e8 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x53a7e8 | 81 |
| expr_163 | ExprNode | None (ram, 0x53a7a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | return | 0x53a800 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53a71c | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x53a71c | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 2 | 0x53a71c | (register, 0x5020, 8) = piece((register, 0x5024, 4), (register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5024, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x53a71c | (register, 0x5040, 8) = piece((register, 0x5044, 4), (register, 0x5040, 4)) | (register, 0x5040, 8) | (register, 0x5044, 4), (register, 0x5040, 4) | inferred |
| 4 | 0x53a71c | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x53a74c | *((unique, 0x100000ff, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4) | exact |
| 6 | 0x53a74c | *((unique, 0x1000011f, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x3dcccccd, 4) | exact |
| 7 | 0x53a74c | (unique, 0x100000f7, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x100000f7, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 8 | 0x53a74c | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 9 | 0x53a74c | (unique, 0x10000107, 8) = ptrsub((register, 0x4010, 8), (const, 0x14, 8)) | (unique, 0x10000107, 8) | (register, 0x4010, 8), (const, 0x14, 8) | inferred |
| 10 | 0x53a74c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x4, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x4, 8) | inferred |
| 11 | 0x53a74c | *((unique, 0x1000010f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 4) | exact |
| 12 | 0x53a74c | (unique, 0x10000117, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000117, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 13 | 0x53a74c | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 14 | 0x53a74c | (unique, 0x10000127, 8) = ptrsub((register, 0x4010, 8), (const, 0xc, 8)) | (unique, 0x10000127, 8) | (register, 0x4010, 8), (const, 0xc, 8) | inferred |
| 15 | 0x53a74c | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x4, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x4, 8) | inferred |
| 16 | 0x53a74c | *((unique, 0x1000012f, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x3dcccccd, 4) | exact |
| 17 | 0x53a75c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x53a75c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 19 | 0x53a760 | *((unique, 0x10000137, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (const, 0x0, 1) | exact |
| 20 | 0x53a760 | (unique, 0x10000137, 8) = ptrsub((register, 0x4010, 8), (const, 0x36, 8)) | (unique, 0x10000137, 8) | (register, 0x4010, 8), (const, 0x36, 8) | inferred |
| 21 | 0x53a760 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4010, 8), (const, 0x37, 8)) | (unique, 0x1000013f, 8) | (register, 0x4010, 8), (const, 0x37, 8) | inferred |
| 22 | 0x53a760 | *((unique, 0x1000013f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (const, 0x0, 1) | exact |
| 23 | 0x53a764 | *((unique, 0x10000147, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 1) | exact |
| 24 | 0x53a764 | (unique, 0x10000147, 8) = ptrsub((register, 0x4010, 8), (const, 0x78, 8)) | (unique, 0x10000147, 8) | (register, 0x4010, 8), (const, 0x78, 8) | inferred |
| 25 | 0x53a764 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4010, 8), (const, 0x79, 8)) | (unique, 0x1000014f, 8) | (register, 0x4010, 8), (const, 0x79, 8) | inferred |
| 26 | 0x53a764 | *((unique, 0x1000014f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (const, 0x0, 1) | exact |
| 27 | 0x53a768 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 28 | 0x53a768 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x34, 8) | inferred |
| 29 | 0x53a76c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x53a76c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x53a770 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x53a770 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x7a, 8) | inferred |
| 33 | 0x53a774 | *((unique, 0x100000ef, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffffffff, 4) | exact |
| 34 | 0x53a774 | (unique, 0x10000077, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 35 | 0x53a774 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 36 | 0x53a774 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 37 | 0x53a778 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 38 | 0x53a778 | (unique, 0xbc00, 8) = ptrsub((register, 0x4010, 8), (const, 0x7b, 8)) | (unique, 0xbc00, 8) | (register, 0x4010, 8), (const, 0x7b, 8) | inferred |
| 39 | 0x53a77c | *((unique, 0x1000015f, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x3f000000, 4) | exact |
| 40 | 0x53a77c | *((unique, 0x1000017f, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (const, 0x3f000000, 4) | exact |
| 41 | 0x53a77c | (unique, 0x10000157, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c, 8)) | (unique, 0x10000157, 8) | (register, 0x4010, 8), (const, 0x1c, 8) | inferred |
| 42 | 0x53a77c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x8, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x8, 8) | inferred |
| 43 | 0x53a77c | (unique, 0x10000167, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c, 8)) | (unique, 0x10000167, 8) | (register, 0x4010, 8), (const, 0x1c, 8) | inferred |
| 44 | 0x53a77c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0xc, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0xc, 8) | inferred |
| 45 | 0x53a77c | *((unique, 0x1000016f, 8)) = (const, 0xbf000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016f, 8), (const, 0xbf000000, 4) | exact |
| 46 | 0x53a77c | (unique, 0x10000177, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c, 8)) | (unique, 0x10000177, 8) | (register, 0x4010, 8), (const, 0x1c, 8) | inferred |
| 47 | 0x53a77c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 48 | 0x53a77c | (unique, 0x10000187, 8) = ptrsub((register, 0x4010, 8), (const, 0x1c, 8)) | (unique, 0x10000187, 8) | (register, 0x4010, 8), (const, 0x1c, 8) | inferred |
| 49 | 0x53a77c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 50 | 0x53a77c | *((unique, 0x1000018f, 8)) = (const, 0xbf000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0xbf000000, 4) | exact |
| 51 | 0x53a780 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x53a780 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 53 | 0x53a784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 54 | 0x53a784 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x53a794 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 56 | 0x53a79c | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x53a79c | if ((unique, 0x2b00, 1)) goto (ram, 0x53a7ec, 1) |  | (ram, 0x53a7ec, 1), (unique, 0x2b00, 1) | inferred |
| 58 | 0x53a7a0 | (register, 0x40b0, 8) = int_sext((register, 0x4048, 4)) | (register, 0x40b0, 8) | (register, 0x4048, 4) | inferred |
| 59 | 0x53a7a0 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 60 | 0x53a7a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x53a7a4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x53a7a4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 63 | 0x53a7a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x53a7a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x53a7a8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 66 | 0x53a7ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x53a7ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x53a7b0 | (register, 0x105, 1) = int_less((const, 0x3fff, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x3fff, 2), (unique, 0x4a500, 2) | inferred |
| 69 | 0x53a7b4 | if ((register, 0x105, 1)) goto (ram, 0x53a7e0, 1) |  | (ram, 0x53a7e0, 1), (register, 0x105, 1) | inferred |
| 70 | 0x53a7b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 71 | 0x53a7b8 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x53a7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x53a7c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 74 | 0x53a7d8 | (register, 0x4040, 8)((register, 0x5000, 8), (register, 0x5020, 8), (register, 0x5040, 8), (register, 0x5060, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8)... | inferred |
| 75 | 0x53a7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 76 | 0x53a7dc | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x53a7e0 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 78 | 0x53a7e0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 79 | 0x53a7e4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 80 | 0x53a7e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 81 | 0x53a7e8 | if ((unique, 0x2400, 1)) goto (ram, 0x53a7a4, 1) |  | (ram, 0x53a7a4, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x53a800 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53a71c\n0x53a79c"]
    BB1["Block 1\n0x53a7a0\n0x53a7a0"]
    BB2["Block 2\n0x53a7a4\n0x53a7b4"]
    BB3["Block 3\n0x53a7b8\n0x53a7dc"]
    BB4["Block 4\n0x53a7e0\n0x53a7e8"]
    BB5["Block 5\n0x53a7ec\n0x53a800"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a71c | 0x53a79c | 0 | 2 |
| 1 | 0x53a7a0 | 0x53a7a0 | 1 | 1 |
| 2 | 0x53a7a4 | 0x53a7b4 | 2 | 2 |
| 3 | 0x53a7b8 | 0x53a7dc | 1 | 1 |
| 4 | 0x53a7e0 | 0x53a7e8 | 2 | 2 |
| 5 | 0x53a7ec | 0x53a800 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x53a71c\n0x53a79f"]
    BB1["Block 1\n0x53a7a0\n0x53a7a3"]
    BB2["Block 2\n0x53a7a4\n0x53a7b7"]
    BB3["Block 3\n0x53a7b8\n0x53a7df"]
    BB4["Block 4\n0x53a7e0\n0x53a7eb"]
    BB5["Block 5\n0x53a7ec\n0x53a803"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53a71c | 0x53a79f | 33 |
| 1 | 0x53a7a0 | 0x53a7a3 | 1 |
| 2 | 0x53a7a4 | 0x53a7b7 | 5 |
| 3 | 0x53a7b8 | 0x53a7df | 10 |
| 4 | 0x53a7e0 | 0x53a7eb | 3 |
| 5 | 0x53a7ec | 0x53a803 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pt | float |
| parameter | this | FxInfoManager_c * |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | renderInfo | RenderInfo_t * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0x1000017f, 8) |
| global_write | addr: (unique, 0x1000016f, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessRenderInfo["ProcessRenderInfo"]
    ProcessRenderInfo_caller["ProcessRenderInfo"]
    ProcessRenderInfo_caller --> ProcessRenderInfo
    None_callee[""]
    ProcessRenderInfo --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessRenderInfo` | `FxInfoManager_c` | `0x319bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53a7d8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93de88` | — | — | DATA | No | Yes |
| `0x319bbc` | FxInfoManager_c::ProcessRenderInfo | FxInfoManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873650` | — | — | INDIRECTION | No | Yes |
| `0x8bc260` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | FxInfoManager_c::ProcessRenderInfo | FxInfoManager_c | WRITE | Yes | Yes |

## Class Context: `FxInfoManager_c`

```mermaid
classDiagram
    class FxInfoManager_c {
        int32 m_numFxInfos
        FxInfo_c * * m_fxInfoPtrs
        int8 m_movementOffset
        int8 m_renderOffset
        ProcessRenderInfo()
        ProcessMovementInfo()
        AddFxInfo()
        ~FxInfoManager_c()
        ProcessEmissionInfo()
    }
    note "No inheritance relations found"
```

