# Function: `RpGeometry2dEffectDestructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0cf8` |
| **Signature** | `void * RpGeometry2dEffectDestructor(void * pGeometry, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x7c0cf8` .. `0x7c0e03` |

## Function Metadata

**Comment:**

2dEffect.cpp:320
DWARF DIE: 11f172d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0cf8
 * Signature: void * RpGeometry2dEffectDestructor(void * pGeometry, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RwFrameDestroy @ 0x31ade0 | (global)
 * CALLEE: RpAtomicDestroy @ 0x319600 | (global)
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: uint * | uint
 * TYPE: void * | void
 * TYPE: RwTexture * | RwTexture
 * TYPE: char | char
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
 */

/* 2dEffect.cpp:320
   DWARF DIE: 11f172d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * RpGeometry2dEffectDestructor(void *pGeometry,RwInt32 offset,RwInt32 size)

{
  char cVar1;
  RwTexture *pRVar2;
  void *pMem;
  uint *pMem_00;
  RpAtomic *atomic;
  RwFrame *frame;
  long lVar3;
  ulong uVar4;
  
  lVar3 = 0;
                    /* Begin: inline uint32 RpGeometryGetNum2dEffects(RpGeometry * pGeom) */
  for (uVar4 = 0;
      (pMem_00 = *(uint **)((long)pGeometry + (long)g2dEffectPluginOffset), pMem_00 != (uint *)0x0
      && (uVar4 < *pMem_00)); uVar4 = uVar4 + 1) {
                    /* Begin: inline void Shutdown(C2dEffect * this) */
    cVar1 = *(char *)((long)pMem_00 + lVar3 + 0x10);
    if (cVar1 == '\a') {
      pMem = *(void **)((long)pMem_00 + lVar3 + 0x2c);
      if (pMem != (void *)0x0) {
        CMemoryMgr::Free(pMem);
        *(undefined8 *)((long)pMem_00 + lVar3 + 0x2c) = 0;
      }
      atomic = *(RpAtomic **)((long)pMem_00 + lVar3 + 0x34);
      if (atomic != (RpAtomic *)0x0) {
                    /* Begin: inline void DESTROYATOMIC(RpAtomic * pAtomic)
                       Begin: lexical_block_0_1_0_0
                       Unresolved local var: RwFrame * pFrame@[???] */
        frame = (atomic->object).object.parent;
        if (frame != (RwFrame *)0x0) {
          RpAtomicSetFrame(atomic,(RwFrame *)0x0);
          RwFrameDestroy(frame);
        }
        RpAtomicDestroy(atomic);
        *(undefined8 *)((long)pMem_00 + lVar3 + 0x34) = 0;
      }
    }
    else if (cVar1 == '\0') {
      pRVar2 = *(RwTexture **)((long)pMem_00 + lVar3 + 0x34);
      if (pRVar2 != (RwTexture *)0x0) {
        RwTextureDestroy(pRVar2);
        *(undefined8 *)((long)pMem_00 + lVar3 + 0x34) = 0;
      }
      pRVar2 = *(RwTexture **)((long)pMem_00 + lVar3 + 0x3c);
      if (pRVar2 != (RwTexture *)0x0) {
        RwTextureDestroy(pRVar2);
        *(undefined8 *)((long)pMem_00 + lVar3 + 0x3c) = 0;
      }
    }
    lVar3 = lVar3 + 0x40;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  }
  if (pMem_00 != (uint *)0x0) {
    CMemoryMgr::Free(pMem_00);
  }
  return pGeometry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0d1c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7c0d20` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x7c0d24` | **BRANCH** | `` | `(ram, 0x7c0d30, 1)` | Unconditional jump to target address |
| 3 | `0x7c0d28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 4 | `0x7c0d28` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7c0d2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Integer addition |
| 6 | `0x7c0d30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdc0a00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7c0d30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7c0d30` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c0d30` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7c0d34` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x7c0d34` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x7c0d34` | **CAST** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x7c0d34` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 14 | `0x7c0d38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7c0d38` | **CBRANCH** | `` | `(ram, 0x7c0d4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7c0d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 17 | `0x7c0d40` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x7c0d40` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 8), (unique, 0xab00, 8)` | Unsigned integer less-than (<) |
| 19 | `0x7c0d44` | **CBRANCH** | `` | `(ram, 0x7c0d58, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7c0d5c` | **INT_ADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (unique, 0x1000004b, 8)` | Integer addition |
| 21 | `0x7c0d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7c0d5c` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x7c0d5c` | **CAST** | `(unique, 0x100000cd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 24 | `0x7c0d5c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 25 | `0x7c0d60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 26 | `0x7c0d64` | **CBRANCH** | `` | `(ram, 0x7c0d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7c0d68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x7c0d68` | **CBRANCH** | `` | `(ram, 0x7c0d28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7c0d70` | **INT_ADD** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (unique, 0x10000063, 8)` | Integer addition |
| 30 | `0x7c0d70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 31 | `0x7c0d70` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Integer addition |
| 32 | `0x7c0d70` | **CAST** | `(unique, 0x1000011d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 33 | `0x7c0d70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 34 | `0x7c0d74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7c0d74` | **CBRANCH** | `` | `(ram, 0x7c0d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7c0d78` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x7c0d78` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c0d7c` | **INT_ADD** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (unique, 0x1000006b, 8)` | Integer addition |
| 39 | `0x7c0d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x7c0d7c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7c0d7c` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Integer addition |
| 42 | `0x7c0d7c` | **CAST** | `(unique, 0x1000012d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 43 | `0x7c0d7c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 44 | `0x7c0d80` | **INT_ADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (unique, 0x10000073, 8)` | Integer addition |
| 45 | `0x7c0d80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 46 | `0x7c0d80` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7c0d80` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 48 | `0x7c0d80` | **CAST** | `(unique, 0x1000013d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 49 | `0x7c0d80` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 50 | `0x7c0d84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x7c0d84` | **CBRANCH** | `` | `(ram, 0x7c0d28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7c0d88` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x7c0d88` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c0d8c` | **INT_ADD** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (unique, 0x1000007b, 8)` | Integer addition |
| 55 | `0x7c0d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x7c0d8c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7c0d8c` | **INT_ADD** | `(unique, 0x1000007b, 8)` | `(register, 0x40b0, 8), (const, 0x3c, 8)` | Integer addition |
| 58 | `0x7c0d8c` | **CAST** | `(unique, 0x1000014d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 59 | `0x7c0d8c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 60 | `0x7c0d90` | **BRANCH** | `` | `(ram, 0x7c0d28, 1)` | Unconditional jump to target address |
| 61 | `0x7c0d94` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (unique, 0x10000053, 8)` | Integer addition |
| 62 | `0x7c0d94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 63 | `0x7c0d94` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Integer addition |
| 64 | `0x7c0d94` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 65 | `0x7c0d94` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 66 | `0x7c0d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x7c0d98` | **CBRANCH** | `` | `(ram, 0x7c0da4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7c0d9c` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x7c0d9c` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7c0da0` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (unique, 0x1000005b, 8)` | Integer addition |
| 71 | `0x7c0da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 72 | `0x7c0da0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c0da0` | **INT_ADD** | `(unique, 0x1000005b, 8)` | `(register, 0x40b0, 8), (const, 0x2c, 8)` | Integer addition |
| 74 | `0x7c0da0` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 75 | `0x7c0da0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 76 | `0x7c0da4` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7c0da8` | **INT_ADD** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (unique, 0x10000083, 8)` | Integer addition |
| 78 | `0x7c0da8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 79 | `0x7c0da8` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Integer addition |
| 80 | `0x7c0da8` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 81 | `0x7c0da8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 82 | `0x7c0dac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7c0dac` | **CBRANCH** | `` | `(ram, 0x7c0d28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7c0db0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x7c0db0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7c0db0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7c0db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7c0db4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x7c0db4` | **CBRANCH** | `` | `(ram, 0x7c0dcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7c0dc0` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x40a0, 8), (const, 0x0, 8)` | Direct function call |
| 91 | `0x7c0dc0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c0dc8` | **CALL** | `` | `(ram, 0x31ade0, 8), (register, 0x40a8, 8)` | Direct function call |
| 93 | `0x7c0dc8` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c0dcc` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7c0dd0` | **CALL** | `` | `(ram, 0x319600, 8), (register, 0x40a0, 8)` | Direct function call |
| 96 | `0x7c0dd0` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c0dd4` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (unique, 0x1000008b, 8)` | Integer addition |
| 98 | `0x7c0dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x7c0dd4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7c0dd4` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(register, 0x40b0, 8), (const, 0x34, 8)` | Integer addition |
| 101 | `0x7c0dd4` | **CAST** | `(unique, 0x1000010d, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 102 | `0x7c0dd4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 103 | `0x7c0dd8` | **BRANCH** | `` | `(ram, 0x7c0d28, 1)` | Unconditional jump to target address |
| 104 | `0x7c0ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x7c0ddc` | **CBRANCH** | `` | `(ram, 0x7c0de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7c0de4` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x40a0, 8)` | Direct function call |
| 107 | `0x7c0de4` | **INDIRECT** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7c0de8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 109 | `0x7c0de8` | **MULTIEQUAL** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7c0e00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x7c0e00` | **COPY** | `(ram, 0xdc0a00, 4)` | `(ram, 0xdc0a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 165 | 507 | 342 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 165 | 672 | 507 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 38 | 507 | 469 |
| frame | (register, 0x40a8, 8) | ? | — | 191 | 200 | 9 |
| atomic | (register, 0x40a0, 8) | ? | — | 187 | 673 | 486 |
| pMem_00 | (register, 0x40a0, 8) | ? | — | 48 | 698 | 650 |
| pMem | (register, 0x4000, 8) | ? | — | 170 | 174 | 4 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 135 | 139 | 4 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 145 | 149 | 4 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 112 | 125 | 13 |
| pGeometry | (register, 0x4000, 8) | ? | — | 74 | 680 | 606 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| uVar4 | (unique, 0x23700, 8) | ? | — | 158 | 508 | 350 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 57 | 508 | 451 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 39 | 508 | 469 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGeometry | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMem | void * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pRVar2 | RwTexture * | (register, 0x4000, 8) |
| pGeometry | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x7c0d30 | INT_ADD@0x7c0d5c, INT_ADD@0x7c0d94, INT_ADD@0x7c0da0, INT_ADD@0x7c0da8, INT_ADD@0x7c0dd... |
| uVar4 | (register, 0x40b8, 8) | 0x7c0d30 | INT_LESS@0x7c0d40, INT_ADD@0x7c0d28 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 58

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0cf8 | — |
| block_1 | BlockNode | B1 | 0x7c0d30 | — |
| block_2 | BlockNode | B2 | 0x7c0d3c | — |
| block_3 | BlockNode | B3 | 0x7c0ddc | — |
| block_4 | BlockNode | B4 | 0x7c0de0 | — |
| block_5 | BlockNode | B5 | 0x7c0de8 | — |
| block_6 | BlockNode | B6 | 0x7c0d58 | — |
| block_7 | BlockNode | B7 | 0x7c0d94 | — |
| block_8 | BlockNode | B8 | 0x7c0d9c | — |
| block_9 | BlockNode | B9 | 0x7c0da4 | — |
| block_10 | BlockNode | B10 | 0x7c0db0 | — |
| block_11 | BlockNode | B11 | 0x7c0db8 | — |
| block_12 | BlockNode | B12 | 0x7c0dcc | — |
| block_13 | BlockNode | B13 | 0x7c0d68 | — |
| block_14 | BlockNode | B14 | 0x7c0d6c | — |
| block_15 | BlockNode | B15 | 0x7c0d78 | — |
| block_16 | BlockNode | B16 | 0x7c0d80 | — |
| block_17 | BlockNode | B17 | 0x7c0d88 | — |
| block_18 | BlockNode | B18 | 0x7c0d28 | — |
| stmt_0 | StmtNode | assignment | 0x7c0d1c | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0d20 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7c0d24 | 2 |
| expr_5 | ExprNode | None (ram, 0x7c0d30, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0d28 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0d28 | 4 |
| expr_9 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)... | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0d2c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0d30 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0xdc0a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0d30 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0d30 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0d30 | 9 |
| expr_19 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0d34 | 10 |
| expr_21 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7c0d34 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0d34 | 12 |
| expr_25 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0d34 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c0d38 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7c0d38 | 15 |
| expr_31 | ExprNode | None (ram, 0x7c0d4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7c0d3c | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c0d40 | 17 |
| expr_35 | ExprNode | (unique, 0xab00, 8) (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c0d40 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (register, 0x40b8, 8), (unique, 0xab00, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7c0d44 | 19 |
| expr_39 | ExprNode | None (ram, 0x7c0d58, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c0d5c | 20 |
| expr_41 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7c0d5c | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c0d5c | 22 |
| expr_45 | ExprNode | (unique, 0x1000004b, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c0d5c | 23 |
| expr_47 | ExprNode | (unique, 0x100000cd, 8) (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c0d5c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c0d60 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x7c0d64 | 26 |
| expr_53 | ExprNode | None (ram, 0x7c0d94, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c0d68 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7c0d68 | 28 |
| expr_57 | ExprNode | None (ram, 0x7c0d28, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c0d70 | 29 |
| expr_59 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (unique, 0x10000063, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7c0d70 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c0d70 | 31 |
| expr_63 | ExprNode | (unique, 0x10000063, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c0d70 | 32 |
| expr_65 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c0d70 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000125, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c0d74 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7c0d74 | 35 |
| expr_71 | ExprNode | None (ram, 0x7c0d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x7c0d78 | 36 |
| expr_73 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c0d78 | 37 |
| expr_75 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x8b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c0d7c | 38 |
| expr_77 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7c0d7c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c0d7c | 40 |
| expr_81 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x8f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c0d7c | 41 |
| expr_83 | ExprNode | (unique, 0x1000006b, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c0d7c | 42 |
| expr_85 | ExprNode | (unique, 0x1000012d, 8) (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c0d7c | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000135, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c0d80 | 44 |
| expr_89 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (unique, 0x10000073, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7c0d80 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c0d80 | 46 |
| expr_93 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c0d80 | 47 |
| expr_95 | ExprNode | (unique, 0x10000073, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c0d80 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013d, 8) (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c0d80 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000145, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c0d84 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x7c0d84 | 51 |
| expr_103 | ExprNode | None (ram, 0x7c0d28, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x7c0d88 | 52 |
| expr_105 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c0d88 | 53 |
| expr_107 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x95, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c0d8c | 54 |
| expr_109 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_110 | StmtNode | store | 0x7c0d8c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c0d8c | 56 |
| expr_113 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x99, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c0d8c | 57 |
| expr_115 | ExprNode | (unique, 0x1000007b, 8) (register, 0x40b0, 8), (const, 0x3c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c0d8c | 58 |
| expr_117 | ExprNode | (unique, 0x1000014d, 8) (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c0d8c | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000155, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x7c0d90 | 60 |
| expr_121 | ExprNode | None (ram, 0x7c0d28, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c0d94 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (unique, 0x10000053, 8) | — | — |
| stmt_124 | StmtNode | load | 0x7c0d94 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c0d94 | 63 |
| expr_127 | ExprNode | (unique, 0x10000053, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c0d94 | 64 |
| expr_129 | ExprNode | (unique, 0x100000dd, 8) (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c0d94 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c0d98 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7c0d98 | 67 |
| expr_135 | ExprNode | None (ram, 0x7c0da4, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | call | 0x7c0d9c | 68 |
| expr_137 | ExprNode | None (ram, 0x323480, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c0d9c | 69 |
| expr_139 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xae, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c0da0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7c0da0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c0da0 | 72 |
| expr_145 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xb2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c0da0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000005b, 8) (register, 0x40b0, 8), (const, 0x2c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c0da0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ed, 8) (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c0da0 | 75 |
| expr_151 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c0da4 | 76 |
| expr_153 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c0da8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (unique, 0x10000083, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7c0da8 | 78 |
| expr_157 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c0da8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000083, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c0da8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fd, 8) (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c0da8 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000105, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c0dac | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7c0dac | 83 |
| expr_167 | ExprNode | None (ram, 0x7c0d28, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x7c0db0 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c0db0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000093, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c0db0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c0db0 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c0db4 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x7c0db4 | 89 |
| expr_179 | ExprNode | None (ram, 0x7c0dcc, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x7c0dc0 | 90 |
| expr_181 | ExprNode | None (ram, 0x323750, 8), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c0dc0 | 91 |
| expr_183 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xc5, 4) | — | — |
| stmt_184 | StmtNode | call | 0x7c0dc8 | 92 |
| expr_185 | ExprNode | None (ram, 0x31ade0, 8), (register, 0x40a8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c0dc8 | 93 |
| expr_187 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c0dcc | 94 |
| expr_189 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_190 | StmtNode | call | 0x7c0dd0 | 95 |
| expr_191 | ExprNode | None (ram, 0x319600, 8), (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c0dd0 | 96 |
| expr_193 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xcb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c0dd4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_196 | StmtNode | store | 0x7c0dd4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c0dd4 | 99 |
| expr_199 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0xcf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c0dd4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000008b, 8) (register, 0x40b0, 8), (const, 0x34, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c0dd4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000010d, 8) (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c0dd4 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000115, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x7c0dd8 | 103 |
| expr_207 | ExprNode | None (ram, 0x7c0d28, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c0ddc | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x7c0ddc | 105 |
| expr_211 | ExprNode | None (ram, 0x7c0de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x7c0de4 | 106 |
| expr_213 | ExprNode | None (ram, 0x323480, 8), (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c0de4 | 107 |
| expr_215 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (const, 0x49, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c0de8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c0de8 | 109 |
| expr_219 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | — | — |
| stmt_220 | StmtNode | return | 0x7c0e00 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c0e00 | 111 |
| expr_223 | ExprNode | (ram, 0xdc0a00, 4) (ram, 0xdc0a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0d1c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7c0d20 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x7c0d24 | branch((ram, 0x7c0d30, 1)) |  | (ram, 0x7c0d30, 1) | inferred |
| 3 | 0x7c0d28 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 4 | 0x7c0d28 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4), (ram, 0... | inferred |
| 5 | 0x7c0d2c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | exact |
| 6 | 0x7c0d30 | (register, 0x4040, 8) = int_sext((ram, 0xdc0a00, 4)) | (register, 0x4040, 8) | (ram, 0xdc0a00, 4) | inferred |
| 7 | 0x7c0d30 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x7c0d30 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x7c0d30 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 10 | 0x7c0d34 | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (register, 0x4040, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (register, 0x4040, 8) | exact |
| 11 | 0x7c0d34 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x7c0d34 | (unique, 0x100000bd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x7c0d34 | (unique, 0xe300, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c5, 8) | inferred |
| 14 | 0x7c0d38 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7c0d38 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0d4c, 1) |  | (ram, 0x7c0d4c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7c0d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 17 | 0x7c0d40 | (unique, 0xab00, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0xab00, 8) | (unique, 0x48f00, 4) | inferred |
| 18 | 0x7c0d40 | (register, 0x105, 1) = int_less((register, 0x40b8, 8), (unique, 0xab00, 8)) | (register, 0x105, 1) | (register, 0x40b8, 8), (unique, 0xab00, 8) | inferred |
| 19 | 0x7c0d44 | if ((register, 0x105, 1)) goto (ram, 0x7c0d58, 1) |  | (ram, 0x7c0d58, 1), (register, 0x105, 1) | inferred |
| 20 | 0x7c0d5c | (unique, 0x100000d5, 8) = (unique, 0x100000cd, 8) + (unique, 0x1000004b, 8) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (unique, 0x1000004b, 8) | exact |
| 21 | 0x7c0d5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7c0d5c | (unique, 0x1000004b, 8) = (register, 0x40b0, 8) + (const, 0x10, 8) | (unique, 0x1000004b, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | exact |
| 23 | 0x7c0d5c | (unique, 0x100000cd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000cd, 8) | (register, 0x40a0, 8) | inferred |
| 24 | 0x7c0d5c | (unique, 0xbc00, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d5, 8) | inferred |
| 25 | 0x7c0d60 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 26 | 0x7c0d64 | if ((register, 0x108, 1)) goto (ram, 0x7c0d94, 1) |  | (ram, 0x7c0d94, 1), (register, 0x108, 1) | inferred |
| 27 | 0x7c0d68 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x7c0d68 | if ((unique, 0x31300, 1)) goto (ram, 0x7c0d28, 1) |  | (ram, 0x7c0d28, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x7c0d70 | (unique, 0x10000125, 8) = (unique, 0x1000011d, 8) + (unique, 0x10000063, 8) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (unique, 0x10000063, 8) | exact |
| 30 | 0x7c0d70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 31 | 0x7c0d70 | (unique, 0x10000063, 8) = (register, 0x40b0, 8) + (const, 0x34, 8) | (unique, 0x10000063, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | exact |
| 32 | 0x7c0d70 | (unique, 0x1000011d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000011d, 8) | (register, 0x40a0, 8) | inferred |
| 33 | 0x7c0d70 | (unique, 0xcb00, 8) = cast((unique, 0x10000125, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000125, 8) | inferred |
| 34 | 0x7c0d74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7c0d74 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0d80, 1) |  | (ram, 0x7c0d80, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7c0d78 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x7c0d78 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x8b, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x8b, 4) | inferred |
| 38 | 0x7c0d7c | (unique, 0x10000135, 8) = (unique, 0x1000012d, 8) + (unique, 0x1000006b, 8) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (unique, 0x1000006b, 8) | exact |
| 39 | 0x7c0d7c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 40 | 0x7c0d7c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x8f, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x8f, 4) | inferred |
| 41 | 0x7c0d7c | (unique, 0x1000006b, 8) = (register, 0x40b0, 8) + (const, 0x34, 8) | (unique, 0x1000006b, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | exact |
| 42 | 0x7c0d7c | (unique, 0x1000012d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000012d, 8) | (register, 0x40a0, 8) | inferred |
| 43 | 0x7c0d7c | (unique, 0xcb00, 8) = cast((unique, 0x10000135, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000135, 8) | inferred |
| 44 | 0x7c0d80 | (unique, 0x10000145, 8) = (unique, 0x1000013d, 8) + (unique, 0x10000073, 8) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (unique, 0x10000073, 8) | exact |
| 45 | 0x7c0d80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 46 | 0x7c0d80 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 47 | 0x7c0d80 | (unique, 0x10000073, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x10000073, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 48 | 0x7c0d80 | (unique, 0x1000013d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000013d, 8) | (register, 0x40a0, 8) | inferred |
| 49 | 0x7c0d80 | (unique, 0xcb00, 8) = cast((unique, 0x10000145, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000145, 8) | inferred |
| 50 | 0x7c0d84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7c0d84 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0d28, 1) |  | (ram, 0x7c0d28, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x7c0d88 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x7c0d88 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x95, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x95, 4) | inferred |
| 54 | 0x7c0d8c | (unique, 0x10000155, 8) = (unique, 0x1000014d, 8) + (unique, 0x1000007b, 8) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (unique, 0x1000007b, 8) | exact |
| 55 | 0x7c0d8c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 56 | 0x7c0d8c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x99, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x99, 4) | inferred |
| 57 | 0x7c0d8c | (unique, 0x1000007b, 8) = (register, 0x40b0, 8) + (const, 0x3c, 8) | (unique, 0x1000007b, 8) | (register, 0x40b0, 8), (const, 0x3c, 8) | exact |
| 58 | 0x7c0d8c | (unique, 0x1000014d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000014d, 8) | (register, 0x40a0, 8) | inferred |
| 59 | 0x7c0d8c | (unique, 0xcb00, 8) = cast((unique, 0x10000155, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000155, 8) | inferred |
| 60 | 0x7c0d90 | branch((ram, 0x7c0d28, 1)) |  | (ram, 0x7c0d28, 1) | inferred |
| 61 | 0x7c0d94 | (unique, 0x100000e5, 8) = (unique, 0x100000dd, 8) + (unique, 0x10000053, 8) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (unique, 0x10000053, 8) | exact |
| 62 | 0x7c0d94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 63 | 0x7c0d94 | (unique, 0x10000053, 8) = (register, 0x40b0, 8) + (const, 0x2c, 8) | (unique, 0x10000053, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | exact |
| 64 | 0x7c0d94 | (unique, 0x100000dd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000dd, 8) | (register, 0x40a0, 8) | inferred |
| 65 | 0x7c0d94 | (unique, 0xcb00, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e5, 8) | inferred |
| 66 | 0x7c0d98 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7c0d98 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0da4, 1) |  | (ram, 0x7c0da4, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x7c0d9c | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x7c0d9c | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xae, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xae, 4) | inferred |
| 70 | 0x7c0da0 | (unique, 0x100000f5, 8) = (unique, 0x100000ed, 8) + (unique, 0x1000005b, 8) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (unique, 0x1000005b, 8) | exact |
| 71 | 0x7c0da0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 72 | 0x7c0da0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xb2, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xb2, 4) | inferred |
| 73 | 0x7c0da0 | (unique, 0x1000005b, 8) = (register, 0x40b0, 8) + (const, 0x2c, 8) | (unique, 0x1000005b, 8) | (register, 0x40b0, 8), (const, 0x2c, 8) | exact |
| 74 | 0x7c0da0 | (unique, 0x100000ed, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000ed, 8) | (register, 0x40a0, 8) | inferred |
| 75 | 0x7c0da0 | (unique, 0xcb00, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f5, 8) | inferred |
| 76 | 0x7c0da4 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 77 | 0x7c0da8 | (unique, 0x10000105, 8) = (unique, 0x100000fd, 8) + (unique, 0x10000083, 8) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (unique, 0x10000083, 8) | exact |
| 78 | 0x7c0da8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 79 | 0x7c0da8 | (unique, 0x10000083, 8) = (register, 0x40b0, 8) + (const, 0x34, 8) | (unique, 0x10000083, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | exact |
| 80 | 0x7c0da8 | (unique, 0x100000fd, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000fd, 8) | (register, 0x40a0, 8) | inferred |
| 81 | 0x7c0da8 | (unique, 0xcb00, 8) = cast((unique, 0x10000105, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000105, 8) | inferred |
| 82 | 0x7c0dac | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7c0dac | if ((unique, 0x31600, 1)) goto (ram, 0x7c0d28, 1) |  | (ram, 0x7c0d28, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x7c0db0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x7c0db0 | (unique, 0x10000093, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7c0db0 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7c0db0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x8, 8) | inferred |
| 88 | 0x7c0db4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7c0db4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0dcc, 1) |  | (ram, 0x7c0dcc, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x7c0dc0 | (ram, 0x323750, 8)((register, 0x40a0, 8), (const, 0x0, 8)) |  | (ram, 0x323750, 8), (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7c0dc0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xc5, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xc5, 4) | inferred |
| 92 | 0x7c0dc8 | (ram, 0x31ade0, 8)((register, 0x40a8, 8)) |  | (ram, 0x31ade0, 8), (register, 0x40a8, 8) | inferred |
| 93 | 0x7c0dc8 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xc8, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xc8, 4) | inferred |
| 94 | 0x7c0dcc | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 95 | 0x7c0dd0 | (ram, 0x319600, 8)((register, 0x40a0, 8)) |  | (ram, 0x319600, 8), (register, 0x40a0, 8) | inferred |
| 96 | 0x7c0dd0 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xcb, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xcb, 4) | inferred |
| 97 | 0x7c0dd4 | (unique, 0x10000115, 8) = (unique, 0x1000010d, 8) + (unique, 0x1000008b, 8) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (unique, 0x1000008b, 8) | exact |
| 98 | 0x7c0dd4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 99 | 0x7c0dd4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0xcf, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0xcf, 4) | inferred |
| 100 | 0x7c0dd4 | (unique, 0x1000008b, 8) = (register, 0x40b0, 8) + (const, 0x34, 8) | (unique, 0x1000008b, 8) | (register, 0x40b0, 8), (const, 0x34, 8) | exact |
| 101 | 0x7c0dd4 | (unique, 0x1000010d, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000010d, 8) | (register, 0x40a0, 8) | inferred |
| 102 | 0x7c0dd4 | (unique, 0xcb00, 8) = cast((unique, 0x10000115, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000115, 8) | inferred |
| 103 | 0x7c0dd8 | branch((ram, 0x7c0d28, 1)) |  | (ram, 0x7c0d28, 1) | inferred |
| 104 | 0x7c0ddc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7c0ddc | if ((unique, 0x31600, 1)) goto (ram, 0x7c0de8, 1) |  | (ram, 0x7c0de8, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x7c0de4 | (ram, 0x323480, 8)((register, 0x40a0, 8)) |  | (ram, 0x323480, 8), (register, 0x40a0, 8) | inferred |
| 107 | 0x7c0de4 | (ram, 0xdc0a00, 4) = indirect((ram, 0xdc0a00, 4), (const, 0x49, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (const, 0x49, 4) | inferred |
| 108 | 0x7c0de8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x7c0de8 | (ram, 0xdc0a00, 4) = phi((ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4), (ram, 0xdc0a00, 4) | inferred |
| 110 | 0x7c0e00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x7c0e00 | (ram, 0xdc0a00, 4) = copy((ram, 0xdc0a00, 4)) | (ram, 0xdc0a00, 4) | (ram, 0xdc0a00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0cf8\n0x7c0d24"]
    BB1["Block 1\n0x7c0d30\n0x7c0d38"]
    BB2["Block 2\n0x7c0d3c\n0x7c0d44"]
    BB3["Block 3\n0x7c0ddc\n0x7c0ddc"]
    BB4["Block 4\n0x7c0de0\n0x7c0de4"]
    BB5["Block 5\n0x7c0de8\n0x7c0e00"]
    BB6["Block 6\n0x7c0d58\n0x7c0d64"]
    BB7["Block 7\n0x7c0d94\n0x7c0d98"]
    BB8["Block 8\n0x7c0d9c\n0x7c0da0"]
    BB9["Block 9\n0x7c0da4\n0x7c0dac"]
    BB10["Block 10\n0x7c0db0\n0x7c0db4"]
    BB11["Block 11\n0x7c0db8\n0x7c0dc8"]
    BB12["Block 12\n0x7c0dcc\n0x7c0dd8"]
    BB13["Block 13\n0x7c0d68\n0x7c0d68"]
    BB14["Block 14\n0x7c0d6c\n0x7c0d74"]
    BB15["Block 15\n0x7c0d78\n0x7c0d7c"]
    BB16["Block 16\n0x7c0d80\n0x7c0d84"]
    BB17["Block 17\n0x7c0d88\n0x7c0d90"]
    BB18["Block 18\n0x7c0d28\n0x7c0d2c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0cf8 | 0x7c0d24 | 0 | 1 |
| 1 | 0x7c0d30 | 0x7c0d38 | 2 | 2 |
| 2 | 0x7c0d3c | 0x7c0d44 | 1 | 2 |
| 3 | 0x7c0ddc | 0x7c0ddc | 2 | 2 |
| 4 | 0x7c0de0 | 0x7c0de4 | 1 | 1 |
| 5 | 0x7c0de8 | 0x7c0e00 | 2 | 0 |
| 6 | 0x7c0d58 | 0x7c0d64 | 1 | 2 |
| 7 | 0x7c0d94 | 0x7c0d98 | 1 | 2 |
| 8 | 0x7c0d9c | 0x7c0da0 | 1 | 1 |
| 9 | 0x7c0da4 | 0x7c0dac | 2 | 2 |
| 10 | 0x7c0db0 | 0x7c0db4 | 1 | 2 |
| 11 | 0x7c0db8 | 0x7c0dc8 | 1 | 1 |
| 12 | 0x7c0dcc | 0x7c0dd8 | 2 | 1 |
| 13 | 0x7c0d68 | 0x7c0d68 | 1 | 2 |
| 14 | 0x7c0d6c | 0x7c0d74 | 1 | 2 |
| 15 | 0x7c0d78 | 0x7c0d7c | 1 | 1 |
| 16 | 0x7c0d80 | 0x7c0d84 | 2 | 2 |
| 17 | 0x7c0d88 | 0x7c0d90 | 1 | 1 |
| 18 | 0x7c0d28 | 0x7c0d2c | 5 | 1 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0cf8\n0x7c0d27"]
    BB1["Block 1\n0x7c0d28\n0x7c0d2f"]
    BB2["Block 2\n0x7c0d30\n0x7c0d3b"]
    BB3["Block 3\n0x7c0d3c\n0x7c0d47"]
    BB4["Block 4\n0x7c0d48\n0x7c0d4b"]
    BB5["Block 5\n0x7c0d4c\n0x7c0d57"]
    BB6["Block 6\n0x7c0d58\n0x7c0d67"]
    BB7["Block 7\n0x7c0d68\n0x7c0d6b"]
    BB8["Block 8\n0x7c0d6c\n0x7c0d77"]
    BB9["Block 9\n0x7c0d78\n0x7c0d7f"]
    BB10["Block 10\n0x7c0d80\n0x7c0d87"]
    BB11["Block 11\n0x7c0d88\n0x7c0d93"]
    BB12["Block 12\n0x7c0d94\n0x7c0d9b"]
    BB13["Block 13\n0x7c0d9c\n0x7c0da3"]
    BB14["Block 14\n0x7c0da4\n0x7c0daf"]
    BB15["Block 15\n0x7c0db0\n0x7c0db7"]
    BB16["Block 16\n0x7c0db8\n0x7c0dcb"]
    BB17["Block 17\n0x7c0dcc\n0x7c0ddb"]
    BB18["Block 18\n0x7c0ddc\n0x7c0ddf"]
    BB19["Block 19\n0x7c0de0\n0x7c0de7"]
    BB20["Block 20\n0x7c0de8\n0x7c0e03"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB1
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB1
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0cf8 | 0x7c0d27 | 12 |
| 1 | 0x7c0d28 | 0x7c0d2f | 2 |
| 2 | 0x7c0d30 | 0x7c0d3b | 3 |
| 3 | 0x7c0d3c | 0x7c0d47 | 3 |
| 4 | 0x7c0d48 | 0x7c0d4b | 1 |
| 5 | 0x7c0d4c | 0x7c0d57 | 3 |
| 6 | 0x7c0d58 | 0x7c0d67 | 4 |
| 7 | 0x7c0d68 | 0x7c0d6b | 1 |
| 8 | 0x7c0d6c | 0x7c0d77 | 3 |
| 9 | 0x7c0d78 | 0x7c0d7f | 2 |
| 10 | 0x7c0d80 | 0x7c0d87 | 2 |
| 11 | 0x7c0d88 | 0x7c0d93 | 3 |
| 12 | 0x7c0d94 | 0x7c0d9b | 2 |
| 13 | 0x7c0d9c | 0x7c0da3 | 2 |
| 14 | 0x7c0da4 | 0x7c0daf | 3 |
| 15 | 0x7c0db0 | 0x7c0db7 | 2 |
| 16 | 0x7c0db8 | 0x7c0dcb | 5 |
| 17 | 0x7c0dcc | 0x7c0ddb | 4 |
| 18 | 0x7c0ddc | 0x7c0ddf | 1 |
| 19 | 0x7c0de0 | 0x7c0de7 | 2 |
| 20 | 0x7c0de8 | 0x7c0e03 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 6 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 6 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGeometry | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x31ade0, 8) |
| call_arg | callee: (ram, 0x319600, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometry2dEffectDestructor["RpGeometry2dEffectDestructor"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpGeometry2dEffectDestructor -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpGeometry2dEffectDestructor -->|"call"| RwTextureDestroy_callee
    Free_callee["Free"]
    RpGeometry2dEffectDestructor -->|"call"| Free_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    RpGeometry2dEffectDestructor -->|"call"| RpAtomicSetFrame_callee
    RwFrameDestroy_callee["RwFrameDestroy"]
    RpGeometry2dEffectDestructor -->|"call"| RwFrameDestroy_callee
    RpAtomicDestroy_callee["RpAtomicDestroy"]
    RpGeometry2dEffectDestructor -->|"call"| RpAtomicDestroy_callee
    Free_callee["Free"]
    RpGeometry2dEffectDestructor -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c0d78` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c0d88` | No | Yes | RwTextureDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x7c0d9c` | No | Yes | Free |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x7c0dc0` | No | Yes | RpAtomicSetFrame |
| `RwFrameDestroy` | `—` | `0x31ade0` | `0x7c0dc8` | No | Yes | RwFrameDestroy |
| `RpAtomicDestroy` | `—` | `0x319600` | `0x7c0dd0` | No | Yes | RpAtomicDestroy |
| `Free` | `CMemoryMgr` | `0x323480` | `0x7c0de4` | No | Yes | Free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x885fe0` | — | — | INDIRECTION | No | Yes |
| `0x908bf0` | — | — | DATA | No | Yes |
| `0x7c0c88` | C2dEffect::PluginAttach | C2dEffect | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RpGeometry2dEffectDestructor | — | WRITE | Yes | Yes |
