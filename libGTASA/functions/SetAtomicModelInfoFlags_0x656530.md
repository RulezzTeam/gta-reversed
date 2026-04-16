# Function: `SetAtomicModelInfoFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x656530` |
| **Signature** | `void SetAtomicModelInfoFlags(CAtomicModelInfo * pModelInfo, uint32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 75 |
| **Body Range** | `0x656530` .. `0x65665b` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:1063
DWARF DIE: c083a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x656530
 * Signature: void SetAtomicModelInfoFlags(CAtomicModelInfo * pModelInfo, uint32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAtomicModelInfo * | CAtomicModelInfo
 */

/* FileLoader_overlay.cpp:1063
   DWARF DIE: c083a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetAtomicModelInfoFlags(CAtomicModelInfo *pModelInfo,uint32 flags)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  
  uVar3 = (pModelInfo->super_CBaseModelInfo).m_flags;
                    /* Begin: inline void SetBaseModelInfoFlags(CBaseModelInfo * pModelInfo, uint32
                       flags)
                       Begin: inline void SetDrawLast(CBaseModelInfo * this, uint32 drawLast) */
                    /* Begin: inline void SetDrawAdditive(CBaseModelInfo * this, uint32 additive) */
  uVar1 = uVar3 | 2;
  if ((flags & 0xc) == 0) {
    uVar1 = uVar3 & 0xfffd;
  }
  uVar3 = uVar1 | 4;
                    /* Begin: inline void SetDontWriteZBuffer(CBaseModelInfo * this, uint32
                       dontWrite) */
  if ((flags & 8) == 0) {
    uVar3 = uVar1 & 0xfffb;
  }
  uVar1 = uVar3 | 8;
                    /* Begin: inline void SetDontCastShadowsOn(CBaseModelInfo * this, uint32
                       dontWrite) */
  if ((flags & 0x40) == 0) {
    uVar1 = uVar3 & 0xfff7;
  }
  uVar3 = uVar1 | 0x10;
                    /* Begin: inline void SetIsBackFaceCulled(CBaseModelInfo * this, uint32 coll) */
  if ((flags & 0x80) == 0) {
    uVar3 = uVar1 & 0xffef;
  }
  uVar1 = uVar3 | 0x40;
                    /* Begin: inline void SetWetRoadReflection(CAtomicModelInfo * this, uint32
                       useWetRoadReflection) */
  if ((flags & 0x200000) != 0) {
    uVar1 = uVar3 & 0xffbf;
  }
  (pModelInfo->super_CBaseModelInfo).m_flags = uVar1;
  uVar3 = uVar1 | 0x100;
  if ((flags & 1) == 0) {
    uVar3 = uVar1 & 0xfeff;
  }
                    /* Begin: inline void SetIsArtistGlass(CAtomicModelInfo * this, uint32
                       isGeneric) */
                    /* Begin: inline void SetIsCodeGlass(CAtomicModelInfo * this, uint32 isGeneric)
                        */
  uVar1 = uVar3;
  if ((flags & 0x200) != 0) {
    uVar1 = uVar3 & 0x87ff | 0x2000;
  }
  if ((flags & 0x400) != 0) {
    uVar1 = uVar3 & 0x87ff | 0x2800;
  }
                    /* Begin: inline void SetIsGarageDoor(CAtomicModelInfo * this, uint32
                       isGarageDoor) */
  uVar3 = uVar1;
  if ((flags & 0x800) != 0) {
    uVar3 = uVar1 & 0x87ff | 0x3800;
  }
                    /* Begin: inline void SetIsTree(CAtomicModelInfo * this, uint32 isGeneric) */
  if ((flags & 0x2000) != 0) {
    uVar3 = uVar1 & 0x87ff | 0x800;
  }
                    /* Begin: inline void SetIsPalmTree(CAtomicModelInfo * this, uint32 isGeneric)
                        */
                    /* Begin: inline void SetDontCollideWithFlyer(CAtomicModelInfo * this, uint32
                       isGeneric) */
  if ((flags & 0x4000) != 0) {
    uVar3 = uVar3 & 0x87ff | 0x1000;
  }
  (pModelInfo->super_CBaseModelInfo).m_flags = uVar3;
  uVar1 = uVar3 | 0x400;
  if ((flags & 0x8000) == 0) {
    uVar1 = uVar3 & 0xfbff;
  }
                    /* Begin: inline void SetDoesNotProvideCover(CAtomicModelInfo * this, uint32
                       Arg) */
                    /* Begin: inline void SetIsTag(CAtomicModelInfo * this, uint32 isGeneric) */
  uVar3 = uVar1;
  if ((flags & 0x100000) != 0) {
    uVar3 = uVar1 & 0x87ff | 0x3000;
  }
  bVar4 = (flags & 0x400000) != 0;
  uVar2 = uVar3;
  if (bVar4) {
    uVar2 = uVar1;
  }
                    /* Begin: inline void SetIsDisplayInWetOnly(CAtomicModelInfo * this, uint32
                       isDisplayWet) */
  if (bVar4) {
    uVar3 = uVar1 & 0x87ff | 0x5800;
  }
  if ((flags & 0x80000) != 0) {
    uVar3 = uVar2 & 0x87ff | 0x5000;
  }
  (pModelInfo->super_CBaseModelInfo).m_flags = uVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656530` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x656530` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x656530` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000010, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x656538` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0xc, 4)` | Bitwise AND |
| 4 | `0x656538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x656540` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 6 | `0x656544` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 7 | `0x656548` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x656548` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000070, 2), (unique, 0x10000072, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x656548` | **COPY** | `(unique, 0x10000070, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 10 | `0x656548` | **COPY** | `(unique, 0x10000072, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 11 | `0x65654c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Bitwise AND |
| 12 | `0x65654c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x656550` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 14 | `0x656554` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x4, 2)` | Bitwise OR |
| 15 | `0x65655c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x65655c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000074, 2), (unique, 0x10000076, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x65655c` | **COPY** | `(unique, 0x10000074, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 18 | `0x65655c` | **COPY** | `(unique, 0x10000076, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 19 | `0x656560` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x40, 4)` | Bitwise AND |
| 20 | `0x656560` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x656564` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 22 | `0x656568` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x8, 2)` | Bitwise OR |
| 23 | `0x656570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x656570` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000078, 2), (unique, 0x1000007a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x656570` | **COPY** | `(unique, 0x10000078, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 26 | `0x656570` | **COPY** | `(unique, 0x1000007a, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 27 | `0x656574` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x80, 4)` | Bitwise AND |
| 28 | `0x656574` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x656578` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xffef, 2)` | Bitwise AND |
| 30 | `0x65657c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x10, 2)` | Bitwise OR |
| 31 | `0x656584` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x656584` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000007c, 2), (unique, 0x1000007e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x656584` | **COPY** | `(unique, 0x1000007c, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 34 | `0x656584` | **COPY** | `(unique, 0x1000007e, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 35 | `0x656588` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x200000, 4)` | Bitwise AND |
| 36 | `0x656588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x65658c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xffbf, 2)` | Bitwise AND |
| 38 | `0x656590` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x40, 2)` | Bitwise OR |
| 39 | `0x656598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x656598` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000080, 2), (unique, 0x10000082, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x656598` | **COPY** | `(unique, 0x10000080, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 42 | `0x656598` | **COPY** | `(unique, 0x10000082, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 43 | `0x65659c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 44 | `0x65659c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x6565a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 46 | `0x6565a0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6565a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000020, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6565a4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 49 | `0x6565a8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x100, 2)` | Bitwise OR |
| 50 | `0x6565ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6565ac` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000084, 2), (unique, 0x10000086, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6565ac` | **COPY** | `(unique, 0x10000084, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 53 | `0x6565ac` | **COPY** | `(unique, 0x10000086, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 54 | `0x6565b4` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x3b200, 2), (const, 0x87ff, 2)` | Bitwise AND |
| 55 | `0x6565b8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x200, 4)` | Bitwise AND |
| 56 | `0x6565b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x6565bc` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24300, 2), (const, 0x2800, 2)` | Bitwise OR |
| 58 | `0x6565c0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x2000, 2)` | Bitwise OR |
| 59 | `0x6565c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6565c4` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000088, 2), (unique, 0x1000008a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6565c4` | **COPY** | `(unique, 0x10000088, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 62 | `0x6565c4` | **COPY** | `(unique, 0x1000008a, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 63 | `0x6565c8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x400, 4)` | Bitwise AND |
| 64 | `0x6565c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x6565cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6565cc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000008c, 2), (unique, 0x1000008e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6565cc` | **COPY** | `(unique, 0x1000008c, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 68 | `0x6565cc` | **COPY** | `(unique, 0x1000008e, 2)` | `(unique, 0x5a100, 2)` | Direct copy/assignment of a value |
| 69 | `0x6565d0` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x3b200, 2), (const, 0x87ff, 2)` | Bitwise AND |
| 70 | `0x6565d4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x800, 4)` | Bitwise AND |
| 71 | `0x6565d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x6565d8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x3800, 2)` | Bitwise OR |
| 73 | `0x6565dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6565dc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000090, 2), (unique, 0x10000092, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6565dc` | **COPY** | `(unique, 0x10000090, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 76 | `0x6565dc` | **COPY** | `(unique, 0x10000092, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 77 | `0x6565e0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x800, 2)` | Bitwise OR |
| 78 | `0x6565e4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x2000, 4)` | Bitwise AND |
| 79 | `0x6565e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x6565e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6565e8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000094, 2), (unique, 0x10000096, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6565e8` | **COPY** | `(unique, 0x10000094, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 83 | `0x6565e8` | **COPY** | `(unique, 0x10000096, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 84 | `0x6565ec` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x3b200, 2), (const, 0x87ff, 2)` | Bitwise AND |
| 85 | `0x6565f0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x4000, 4)` | Bitwise AND |
| 86 | `0x6565f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x6565f4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24300, 2), (const, 0x1000, 2)` | Bitwise OR |
| 88 | `0x6565fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6565fc` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000098, 2), (unique, 0x1000009a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6565fc` | **COPY** | `(unique, 0x10000098, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 91 | `0x6565fc` | **COPY** | `(unique, 0x1000009a, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 92 | `0x656600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 93 | `0x656600` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x656600` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000030, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x656604` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0xfbff, 2)` | Bitwise AND |
| 96 | `0x656608` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x3b200, 2), (const, 0x400, 2)` | Bitwise OR |
| 97 | `0x65660c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x8000, 4)` | Bitwise AND |
| 98 | `0x65660c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x656618` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x656618` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000009c, 2), (unique, 0x1000009e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x656618` | **COPY** | `(unique, 0x1000009c, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 102 | `0x656618` | **COPY** | `(unique, 0x1000009e, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 103 | `0x656620` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0x87ff, 2)` | Bitwise AND |
| 104 | `0x656624` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x100000, 4)` | Bitwise AND |
| 105 | `0x656624` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 106 | `0x656628` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24900, 2), (const, 0x5800, 2)` | Bitwise OR |
| 107 | `0x65662c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x3000, 2)` | Bitwise OR |
| 108 | `0x656630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x656630` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000ac, 2), (unique, 0x100000ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x656630` | **COPY** | `(unique, 0x100000ac, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 111 | `0x656630` | **COPY** | `(unique, 0x100000ae, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 112 | `0x656634` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x400000, 4)` | Bitwise AND |
| 113 | `0x656634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x656638` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x656638` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000a0, 2), (unique, 0x100000a2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x656638` | **COPY** | `(unique, 0x100000a0, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 117 | `0x656638` | **COPY** | `(unique, 0x100000a2, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 118 | `0x656640` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x3b200, 2), (const, 0x87ff, 2)` | Bitwise AND |
| 119 | `0x656644` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x656644` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000a8, 2), (unique, 0x100000aa, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x656644` | **COPY** | `(unique, 0x100000a8, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 122 | `0x656644` | **COPY** | `(unique, 0x100000aa, 2)` | `(unique, 0x5a100, 2)` | Direct copy/assignment of a value |
| 123 | `0x656648` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24900, 2), (const, 0x5000, 2)` | Bitwise OR |
| 124 | `0x65664c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x80000, 4)` | Bitwise AND |
| 125 | `0x65664c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x656650` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x656650` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000a4, 2), (unique, 0x100000a6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x656650` | **COPY** | `(unique, 0x100000a4, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 129 | `0x656650` | **COPY** | `(unique, 0x100000a6, 2)` | `(unique, 0x5a100, 2)` | Direct copy/assignment of a value |
| 130 | `0x656654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 131 | `0x656654` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x656654` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x656658` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 456 | 459 | 3 |
| uVar2 | (unique, 0x100000a0, 2) | ? | — | 456 | 673 | 217 |
| uVar2 | (unique, 0x100000a2, 2) | ? | — | 456 | 674 | 218 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 374 | 568 | 194 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 390 | 556 | 166 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 97 | 543 | 446 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 424 | 665 | 241 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 420 | 663 | 243 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 450 | 679 | 229 |
| uVar1 | (unique, 0x10000070, 2) | ? | — | 374 | 649 | 275 |
| uVar1 | (unique, 0x10000072, 2) | ? | — | 374 | 650 | 276 |
| uVar1 | (unique, 0x10000078, 2) | ? | — | 390 | 653 | 263 |
| uVar1 | (unique, 0x1000007a, 2) | ? | — | 390 | 654 | 264 |
| uVar1 | (unique, 0x10000080, 2) | ? | — | 406 | 657 | 251 |
| uVar1 | (unique, 0x10000082, 2) | ? | — | 406 | 658 | 252 |
| uVar1 | (unique, 0x10000088, 2) | ? | — | 420 | 661 | 241 |
| uVar1 | (unique, 0x1000008a, 2) | ? | — | 420 | 662 | 242 |
| uVar1 | (unique, 0x1000008c, 2) | ? | — | 424 | 663 | 239 |
| uVar1 | (unique, 0x1000008e, 2) | ? | — | 424 | 664 | 240 |
| uVar1 | (unique, 0x1000009c, 2) | ? | — | 450 | 671 | 221 |
| uVar1 | (unique, 0x1000009e, 2) | ? | — | 450 | 672 | 222 |
| bVar4 | (register, 0x108, 1) | ? | — | 222 | 235 | 13 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 382 | 562 | 180 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 398 | 550 | 152 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 415 | 661 | 246 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 182 | 503 | 321 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 433 | 669 | 236 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 429 | 667 | 238 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 253 | 466 | 213 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 473 | 675 | 202 |
| uVar3 | (unique, 0x3b200, 2) | ? | — | 487 | 677 | 190 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1 | 574 | 573 |
| uVar3 | (unique, 0x10000074, 2) | ? | — | 382 | 651 | 269 |
| uVar3 | (unique, 0x10000076, 2) | ? | — | 382 | 652 | 270 |
| uVar3 | (unique, 0x1000007c, 2) | ? | — | 398 | 655 | 257 |
| uVar3 | (unique, 0x1000007e, 2) | ? | — | 398 | 656 | 258 |
| uVar3 | (unique, 0x10000084, 2) | ? | — | 415 | 659 | 244 |
| uVar3 | (unique, 0x10000086, 2) | ? | — | 415 | 660 | 245 |
| uVar3 | (unique, 0x10000090, 2) | ? | — | 429 | 665 | 236 |
| uVar3 | (unique, 0x10000092, 2) | ? | — | 429 | 666 | 237 |
| uVar3 | (unique, 0x10000094, 2) | ? | — | 433 | 667 | 234 |
| uVar3 | (unique, 0x10000096, 2) | ? | — | 433 | 668 | 235 |
| uVar3 | (unique, 0x10000098, 2) | ? | — | 438 | 669 | 231 |
| uVar3 | (unique, 0x1000009a, 2) | ? | — | 438 | 670 | 232 |
| uVar3 | (unique, 0x100000a4, 2) | ? | — | 466 | 675 | 209 |
| uVar3 | (unique, 0x100000a6, 2) | ? | — | 466 | 676 | 210 |
| uVar3 | (unique, 0x100000a8, 2) | ? | — | 473 | 677 | 204 |
| uVar3 | (unique, 0x100000aa, 2) | ? | — | 473 | 678 | 205 |
| uVar3 | (unique, 0x100000ac, 2) | ? | — | 487 | 679 | 192 |
| uVar3 | (unique, 0x100000ae, 2) | ? | — | 487 | 680 | 193 |
| flags | (register, 0x4008, 4) | ? | — | 4 | 240 | 236 |
| pModelInfo | (register, 0x4000, 8) | ? | — | 637 | 643 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flags | typedef uint32 dword | 1 |
| pModelInfo | CAtomicModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 2) | 0x656638 | INT_AND@0x656640 |
| uVar1 | (unique, 0x3b200, 2) | 0x656548 | INT_AND@0x656550, INT_OR@0x656554 |
| uVar1 | (unique, 0x3b200, 2) | 0x656570 | INT_AND@0x656578, INT_OR@0x65657c |
| uVar1 | (unique, 0x3b200, 2) | 0x656598 | STORE@0x6565a0, INT_AND@0x6565a4, INT_OR@0x6565a8 |
| uVar1 | (unique, 0x3b200, 2) | 0x6565cc | INT_AND@0x6565d0, COPY@0x6565dc |
| uVar1 | (unique, 0x3b200, 2) | 0x6565c4 | COPY@0x6565cc |
| uVar1 | (unique, 0x3b200, 2) | 0x656618 | INT_AND@0x656620, COPY@0x656630, COPY@0x656638 |
| uVar3 | (unique, 0x3b200, 2) | 0x65655c | INT_AND@0x656564, INT_OR@0x656568 |
| uVar3 | (unique, 0x3b200, 2) | 0x656584 | INT_AND@0x65658c, INT_OR@0x656590 |
| uVar3 | (unique, 0x3b200, 2) | 0x6565ac | INT_AND@0x6565b4, COPY@0x6565c4 |
| uVar3 | (unique, 0x3b200, 2) | 0x6565fc | STORE@0x656600, INT_AND@0x656604, INT_OR@0x656608 |
| uVar3 | (unique, 0x3b200, 2) | 0x6565e8 | INT_AND@0x6565ec, COPY@0x6565fc |
| uVar3 | (unique, 0x3b200, 2) | 0x6565dc | COPY@0x6565e8 |
| uVar3 | (unique, 0x3b200, 2) | 0x656650 | STORE@0x656654 |
| uVar3 | (unique, 0x3b200, 2) | 0x656644 | COPY@0x656650 |
| uVar3 | (unique, 0x3b200, 2) | 0x656630 | COPY@0x656638, COPY@0x656644 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 135

## Decompiler AST

Nodes: 302 | Edges: 301

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x656530 | — |
| block_1 | BlockNode | B1 | 0x656548 | — |
| block_2 | BlockNode | B2 | 0x656548 | — |
| block_3 | BlockNode | B3 | 0x65655c | — |
| block_4 | BlockNode | B4 | 0x65655c | — |
| block_5 | BlockNode | B5 | 0x656570 | — |
| block_6 | BlockNode | B6 | 0x656570 | — |
| block_7 | BlockNode | B7 | 0x656584 | — |
| block_8 | BlockNode | B8 | 0x656584 | — |
| block_9 | BlockNode | B9 | 0x656598 | — |
| block_10 | BlockNode | B10 | 0x656598 | — |
| block_11 | BlockNode | B11 | 0x6565ac | — |
| block_12 | BlockNode | B12 | 0x6565ac | — |
| block_13 | BlockNode | B13 | 0x6565c4 | — |
| block_14 | BlockNode | B14 | 0x6565c4 | — |
| block_15 | BlockNode | B15 | 0x6565cc | — |
| block_16 | BlockNode | B16 | 0x6565cc | — |
| block_17 | BlockNode | B17 | 0x6565dc | — |
| block_18 | BlockNode | B18 | 0x6565dc | — |
| block_19 | BlockNode | B19 | 0x6565e8 | — |
| block_20 | BlockNode | B20 | 0x6565e8 | — |
| block_21 | BlockNode | B21 | 0x6565fc | — |
| block_22 | BlockNode | B22 | 0x6565fc | — |
| block_23 | BlockNode | B23 | 0x656618 | — |
| block_24 | BlockNode | B24 | 0x656618 | — |
| block_25 | BlockNode | B25 | 0x656630 | — |
| block_26 | BlockNode | B26 | 0x656630 | — |
| block_27 | BlockNode | B27 | 0x656638 | — |
| block_28 | BlockNode | B28 | 0x656638 | — |
| block_29 | BlockNode | B29 | 0x656644 | — |
| block_30 | BlockNode | B30 | 0x656644 | — |
| block_31 | BlockNode | B31 | 0x656650 | — |
| block_32 | BlockNode | B32 | 0x656650 | — |
| stmt_0 | StmtNode | load | 0x656530 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x656530 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x656530 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000010, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x656538 | 3 |
| expr_7 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x656538 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x656540 | 5 |
| expr_11 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x656544 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x656548 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x656548 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000070, 2), (unique, 0x10000072, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x656548 | 9 |
| expr_19 | ExprNode | (unique, 0x10000070, 2) (unique, 0x59b00, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x656548 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 2) (unique, 0x24900, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x65654c | 11 |
| expr_23 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65654c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x656550 | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfffb, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x656554 | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x4, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x65655c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x65655c | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000074, 2), (unique, 0x10000076, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x65655c | 17 |
| expr_35 | ExprNode | (unique, 0x10000074, 2) (unique, 0x59b00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x65655c | 18 |
| expr_37 | ExprNode | (unique, 0x10000076, 2) (unique, 0x24900, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x656560 | 19 |
| expr_39 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x656560 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x656564 | 21 |
| expr_43 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfff7, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x656568 | 22 |
| expr_45 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x8, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x656570 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x656570 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000078, 2), (unique, 0x1000007a, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x656570 | 25 |
| expr_51 | ExprNode | (unique, 0x10000078, 2) (unique, 0x59b00, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x656570 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007a, 2) (unique, 0x24900, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x656574 | 27 |
| expr_55 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x80, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x656574 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x656578 | 29 |
| expr_59 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xffef, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x65657c | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x10, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x656584 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x656584 | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000007c, 2), (unique, 0x1000007e, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x656584 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 2) (unique, 0x59b00, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x656584 | 34 |
| expr_69 | ExprNode | (unique, 0x1000007e, 2) (unique, 0x24900, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x656588 | 35 |
| expr_71 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x200000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x656588 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65658c | 37 |
| expr_75 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xffbf, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x656590 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x40, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x656598 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x656598 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000080, 2), (unique, 0x10000082, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x656598 | 41 |
| expr_83 | ExprNode | (unique, 0x10000080, 2) (unique, 0x59b00, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x656598 | 42 |
| expr_85 | ExprNode | (unique, 0x10000082, 2) (unique, 0x24900, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x65659c | 43 |
| expr_87 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65659c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | store | 0x6565a0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6565a0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6565a0 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000020, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6565a4 | 48 |
| expr_97 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfeff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6565a8 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x100, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x6565ac | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6565ac | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000084, 2), (unique, 0x10000086, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x6565ac | 52 |
| expr_105 | ExprNode | (unique, 0x10000084, 2) (unique, 0x59b00, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x6565ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000086, 2) (unique, 0x24900, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x6565b4 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 2) (unique, 0x3b200, 2), (const, 0x87ff, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6565b8 | 55 |
| expr_111 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x200, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6565b8 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6565bc | 57 |
| expr_115 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24300, 2), (const, 0x2800, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x6565c0 | 58 |
| expr_117 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x2000, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x6565c4 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6565c4 | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000088, 2), (unique, 0x1000008a, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x6565c4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000088, 2) (unique, 0x3b200, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x6565c4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000008a, 2) (unique, 0x59b00, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x6565c8 | 63 |
| expr_127 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6565c8 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x6565cc | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6565cc | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000008c, 2), (unique, 0x1000008e, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x6565cc | 67 |
| expr_135 | ExprNode | (unique, 0x1000008c, 2) (unique, 0x3b200, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x6565cc | 68 |
| expr_137 | ExprNode | (unique, 0x1000008e, 2) (unique, 0x5a100, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x6565d0 | 69 |
| expr_139 | ExprNode | (unique, 0x24300, 2) (unique, 0x3b200, 2), (const, 0x87ff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x6565d4 | 70 |
| expr_141 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x800, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6565d4 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6565d8 | 72 |
| expr_145 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x3800, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x6565dc | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6565dc | 74 |
| expr_149 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000090, 2), (unique, 0x10000092, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x6565dc | 75 |
| expr_151 | ExprNode | (unique, 0x10000090, 2) (unique, 0x3b200, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x6565dc | 76 |
| expr_153 | ExprNode | (unique, 0x10000092, 2) (unique, 0x59b00, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x6565e0 | 77 |
| expr_155 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x800, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x6565e4 | 78 |
| expr_157 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x2000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6565e4 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6565e8 | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6565e8 | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000094, 2), (unique, 0x10000096, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x6565e8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000094, 2) (unique, 0x3b200, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x6565e8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000096, 2) (unique, 0x59b00, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x6565ec | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 2) (unique, 0x3b200, 2), (const, 0x87ff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x6565f0 | 85 |
| expr_171 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6565f0 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6565f4 | 87 |
| expr_175 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24300, 2), (const, 0x1000, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x6565fc | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6565fc | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000098, 2), (unique, 0x1000009a, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x6565fc | 90 |
| expr_181 | ExprNode | (unique, 0x10000098, 2) (unique, 0x3b200, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x6565fc | 91 |
| expr_183 | ExprNode | (unique, 0x1000009a, 2) (unique, 0x59b00, 2) | — | — |
| stmt_184 | StmtNode | store | 0x656600 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x656600 | 93 |
| expr_187 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x656600 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000030, 8), (const, 0x2c, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x656604 | 95 |
| expr_191 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0xfbff, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x656608 | 96 |
| expr_193 | ExprNode | (unique, 0x59b00, 2) (unique, 0x3b200, 2), (const, 0x400, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x65660c | 97 |
| expr_195 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x8000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x65660c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x656618 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x656618 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 2) (unique, 0x1000009c, 2), (unique, 0x1000009e, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x656618 | 101 |
| expr_203 | ExprNode | (unique, 0x1000009c, 2) (unique, 0x59b00, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x656618 | 102 |
| expr_205 | ExprNode | (unique, 0x1000009e, 2) (unique, 0x24900, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x656620 | 103 |
| expr_207 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0x87ff, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x656624 | 104 |
| expr_209 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x100000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x656624 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x656628 | 106 |
| expr_213 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24900, 2), (const, 0x5800, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x65662c | 107 |
| expr_215 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24900, 2), (const, 0x3000, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x656630 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x656630 | 109 |
| expr_219 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000ac, 2), (unique, 0x100000ae, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x656630 | 110 |
| expr_221 | ExprNode | (unique, 0x100000ac, 2) (unique, 0x3b200, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x656630 | 111 |
| expr_223 | ExprNode | (unique, 0x100000ae, 2) (unique, 0x59b00, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x656634 | 112 |
| expr_225 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x400000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x656634 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x656638 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x656638 | 115 |
| expr_231 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000a0, 2), (unique, 0x100000a2, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x656638 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a0, 2) (unique, 0x3b200, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x656638 | 117 |
| expr_235 | ExprNode | (unique, 0x100000a2, 2) (unique, 0x3b200, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x656640 | 118 |
| expr_237 | ExprNode | (unique, 0x24900, 2) (unique, 0x3b200, 2), (const, 0x87ff, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x656644 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x656644 | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000a8, 2), (unique, 0x100000aa, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x656644 | 121 |
| expr_243 | ExprNode | (unique, 0x100000a8, 2) (unique, 0x3b200, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x656644 | 122 |
| expr_245 | ExprNode | (unique, 0x100000aa, 2) (unique, 0x5a100, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x656648 | 123 |
| expr_247 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24900, 2), (const, 0x5000, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x65664c | 124 |
| expr_249 | ExprNode | (unique, 0x7e200, 4) (register, 0x4008, 4), (const, 0x80000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65664c | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x656650 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x656650 | 127 |
| expr_255 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000a4, 2), (unique, 0x100000a6, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x656650 | 128 |
| expr_257 | ExprNode | (unique, 0x100000a4, 2) (unique, 0x3b200, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x656650 | 129 |
| expr_259 | ExprNode | (unique, 0x100000a6, 2) (unique, 0x5a100, 2) | — | — |
| stmt_260 | StmtNode | store | 0x656654 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x656654 | 131 |
| expr_263 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x656654 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000040, 8), (const, 0x2c, 8) | — | — |
| stmt_266 | StmtNode | return | 0x656658 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x656530 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x656530 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x656530 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000010, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x656538 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0xc, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0xc, 4) | inferred |
| 4 | 0x656538 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 5 | 0x656540 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 6 | 0x656544 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 7 | 0x656548 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x656548 | (unique, 0x3b200, 2) = phi((unique, 0x10000070, 2), (unique, 0x10000072, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000070, 2), (unique, 0x10000072, 2) | inferred |
| 9 | 0x656548 | (unique, 0x10000070, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000070, 2) | (unique, 0x59b00, 2) | inferred |
| 10 | 0x656548 | (unique, 0x10000072, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000072, 2) | (unique, 0x24900, 2) | inferred |
| 11 | 0x65654c | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 12 | 0x65654c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 13 | 0x656550 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfffb, 2) | inferred |
| 14 | 0x656554 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x4, 2) | inferred |
| 15 | 0x65655c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x65655c | (unique, 0x3b200, 2) = phi((unique, 0x10000074, 2), (unique, 0x10000076, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000074, 2), (unique, 0x10000076, 2) | inferred |
| 17 | 0x65655c | (unique, 0x10000074, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000074, 2) | (unique, 0x59b00, 2) | inferred |
| 18 | 0x65655c | (unique, 0x10000076, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000076, 2) | (unique, 0x24900, 2) | inferred |
| 19 | 0x656560 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x40, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x40, 4) | inferred |
| 20 | 0x656560 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 21 | 0x656564 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfff7, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfff7, 2) | inferred |
| 22 | 0x656568 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x8, 2) | inferred |
| 23 | 0x656570 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x656570 | (unique, 0x3b200, 2) = phi((unique, 0x10000078, 2), (unique, 0x1000007a, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000078, 2), (unique, 0x1000007a, 2) | inferred |
| 25 | 0x656570 | (unique, 0x10000078, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000078, 2) | (unique, 0x59b00, 2) | inferred |
| 26 | 0x656570 | (unique, 0x1000007a, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000007a, 2) | (unique, 0x24900, 2) | inferred |
| 27 | 0x656574 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x80, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x80, 4) | inferred |
| 28 | 0x656574 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x656578 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xffef, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xffef, 2) | inferred |
| 30 | 0x65657c | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x10, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x10, 2) | inferred |
| 31 | 0x656584 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x656584 | (unique, 0x3b200, 2) = phi((unique, 0x1000007c, 2), (unique, 0x1000007e, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000007c, 2), (unique, 0x1000007e, 2) | inferred |
| 33 | 0x656584 | (unique, 0x1000007c, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000007c, 2) | (unique, 0x59b00, 2) | inferred |
| 34 | 0x656584 | (unique, 0x1000007e, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000007e, 2) | (unique, 0x24900, 2) | inferred |
| 35 | 0x656588 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x200000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x200000, 4) | inferred |
| 36 | 0x656588 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 37 | 0x65658c | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xffbf, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xffbf, 2) | inferred |
| 38 | 0x656590 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x40, 2) | inferred |
| 39 | 0x656598 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x656598 | (unique, 0x3b200, 2) = phi((unique, 0x10000080, 2), (unique, 0x10000082, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000080, 2), (unique, 0x10000082, 2) | inferred |
| 41 | 0x656598 | (unique, 0x10000080, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000080, 2) | (unique, 0x59b00, 2) | inferred |
| 42 | 0x656598 | (unique, 0x10000082, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000082, 2) | (unique, 0x24900, 2) | inferred |
| 43 | 0x65659c | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 44 | 0x65659c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 45 | 0x6565a0 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 46 | 0x6565a0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6565a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000020, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x6565a4 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfeff, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfeff, 2) | inferred |
| 49 | 0x6565a8 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x100, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x100, 2) | inferred |
| 50 | 0x6565ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6565ac | (unique, 0x3b200, 2) = phi((unique, 0x10000084, 2), (unique, 0x10000086, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000084, 2), (unique, 0x10000086, 2) | inferred |
| 52 | 0x6565ac | (unique, 0x10000084, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000084, 2) | (unique, 0x59b00, 2) | inferred |
| 53 | 0x6565ac | (unique, 0x10000086, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000086, 2) | (unique, 0x24900, 2) | inferred |
| 54 | 0x6565b4 | (unique, 0x24300, 2) = int_and((unique, 0x3b200, 2), (const, 0x87ff, 2)) | (unique, 0x24300, 2) | (unique, 0x3b200, 2), (const, 0x87ff, 2) | inferred |
| 55 | 0x6565b8 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x200, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x200, 4) | inferred |
| 56 | 0x6565b8 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 57 | 0x6565bc | (unique, 0x5a100, 2) = int_or((unique, 0x24300, 2), (const, 0x2800, 2)) | (unique, 0x5a100, 2) | (unique, 0x24300, 2), (const, 0x2800, 2) | inferred |
| 58 | 0x6565c0 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x2000, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x2000, 2) | inferred |
| 59 | 0x6565c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6565c4 | (unique, 0x3b200, 2) = phi((unique, 0x10000088, 2), (unique, 0x1000008a, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000088, 2), (unique, 0x1000008a, 2) | inferred |
| 61 | 0x6565c4 | (unique, 0x10000088, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000088, 2) | (unique, 0x3b200, 2) | inferred |
| 62 | 0x6565c4 | (unique, 0x1000008a, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000008a, 2) | (unique, 0x59b00, 2) | inferred |
| 63 | 0x6565c8 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x400, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x400, 4) | inferred |
| 64 | 0x6565c8 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 65 | 0x6565cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x6565cc | (unique, 0x3b200, 2) = phi((unique, 0x1000008c, 2), (unique, 0x1000008e, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000008c, 2), (unique, 0x1000008e, 2) | inferred |
| 67 | 0x6565cc | (unique, 0x1000008c, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000008c, 2) | (unique, 0x3b200, 2) | inferred |
| 68 | 0x6565cc | (unique, 0x1000008e, 2) = copy((unique, 0x5a100, 2)) | (unique, 0x1000008e, 2) | (unique, 0x5a100, 2) | inferred |
| 69 | 0x6565d0 | (unique, 0x24300, 2) = int_and((unique, 0x3b200, 2), (const, 0x87ff, 2)) | (unique, 0x24300, 2) | (unique, 0x3b200, 2), (const, 0x87ff, 2) | inferred |
| 70 | 0x6565d4 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x800, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x800, 4) | inferred |
| 71 | 0x6565d4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 72 | 0x6565d8 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x3800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x3800, 2) | inferred |
| 73 | 0x6565dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x6565dc | (unique, 0x3b200, 2) = phi((unique, 0x10000090, 2), (unique, 0x10000092, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000090, 2), (unique, 0x10000092, 2) | inferred |
| 75 | 0x6565dc | (unique, 0x10000090, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000090, 2) | (unique, 0x3b200, 2) | inferred |
| 76 | 0x6565dc | (unique, 0x10000092, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000092, 2) | (unique, 0x59b00, 2) | inferred |
| 77 | 0x6565e0 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x800, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x800, 2) | inferred |
| 78 | 0x6565e4 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x2000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x2000, 4) | inferred |
| 79 | 0x6565e4 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 80 | 0x6565e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6565e8 | (unique, 0x3b200, 2) = phi((unique, 0x10000094, 2), (unique, 0x10000096, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000094, 2), (unique, 0x10000096, 2) | inferred |
| 82 | 0x6565e8 | (unique, 0x10000094, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000094, 2) | (unique, 0x3b200, 2) | inferred |
| 83 | 0x6565e8 | (unique, 0x10000096, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000096, 2) | (unique, 0x59b00, 2) | inferred |
| 84 | 0x6565ec | (unique, 0x24300, 2) = int_and((unique, 0x3b200, 2), (const, 0x87ff, 2)) | (unique, 0x24300, 2) | (unique, 0x3b200, 2), (const, 0x87ff, 2) | inferred |
| 85 | 0x6565f0 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x4000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x4000, 4) | inferred |
| 86 | 0x6565f0 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 87 | 0x6565f4 | (unique, 0x59b00, 2) = int_or((unique, 0x24300, 2), (const, 0x1000, 2)) | (unique, 0x59b00, 2) | (unique, 0x24300, 2), (const, 0x1000, 2) | inferred |
| 88 | 0x6565fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6565fc | (unique, 0x3b200, 2) = phi((unique, 0x10000098, 2), (unique, 0x1000009a, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000098, 2), (unique, 0x1000009a, 2) | inferred |
| 90 | 0x6565fc | (unique, 0x10000098, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000098, 2) | (unique, 0x3b200, 2) | inferred |
| 91 | 0x6565fc | (unique, 0x1000009a, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000009a, 2) | (unique, 0x59b00, 2) | inferred |
| 92 | 0x656600 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 93 | 0x656600 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x656600 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000030, 8), (const, 0x2c, 8) | inferred |
| 95 | 0x656604 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0xfbff, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0xfbff, 2) | inferred |
| 96 | 0x656608 | (unique, 0x59b00, 2) = int_or((unique, 0x3b200, 2), (const, 0x400, 2)) | (unique, 0x59b00, 2) | (unique, 0x3b200, 2), (const, 0x400, 2) | inferred |
| 97 | 0x65660c | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x8000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x8000, 4) | inferred |
| 98 | 0x65660c | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 99 | 0x656618 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x656618 | (unique, 0x3b200, 2) = phi((unique, 0x1000009c, 2), (unique, 0x1000009e, 2)) | (unique, 0x3b200, 2) | (unique, 0x1000009c, 2), (unique, 0x1000009e, 2) | inferred |
| 101 | 0x656618 | (unique, 0x1000009c, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x1000009c, 2) | (unique, 0x59b00, 2) | inferred |
| 102 | 0x656618 | (unique, 0x1000009e, 2) = copy((unique, 0x24900, 2)) | (unique, 0x1000009e, 2) | (unique, 0x24900, 2) | inferred |
| 103 | 0x656620 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0x87ff, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0x87ff, 2) | inferred |
| 104 | 0x656624 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x100000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x100000, 4) | inferred |
| 105 | 0x656624 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 106 | 0x656628 | (unique, 0x5a100, 2) = int_or((unique, 0x24900, 2), (const, 0x5800, 2)) | (unique, 0x5a100, 2) | (unique, 0x24900, 2), (const, 0x5800, 2) | inferred |
| 107 | 0x65662c | (unique, 0x59b00, 2) = int_or((unique, 0x24900, 2), (const, 0x3000, 2)) | (unique, 0x59b00, 2) | (unique, 0x24900, 2), (const, 0x3000, 2) | inferred |
| 108 | 0x656630 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x656630 | (unique, 0x3b200, 2) = phi((unique, 0x100000ac, 2), (unique, 0x100000ae, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000ac, 2), (unique, 0x100000ae, 2) | inferred |
| 110 | 0x656630 | (unique, 0x100000ac, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100000ac, 2) | (unique, 0x3b200, 2) | inferred |
| 111 | 0x656630 | (unique, 0x100000ae, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100000ae, 2) | (unique, 0x59b00, 2) | inferred |
| 112 | 0x656634 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x400000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x400000, 4) | inferred |
| 113 | 0x656634 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 114 | 0x656638 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x656638 | (unique, 0x3b200, 2) = phi((unique, 0x100000a0, 2), (unique, 0x100000a2, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000a0, 2), (unique, 0x100000a2, 2) | inferred |
| 116 | 0x656638 | (unique, 0x100000a0, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100000a0, 2) | (unique, 0x3b200, 2) | inferred |
| 117 | 0x656638 | (unique, 0x100000a2, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100000a2, 2) | (unique, 0x3b200, 2) | inferred |
| 118 | 0x656640 | (unique, 0x24900, 2) = int_and((unique, 0x3b200, 2), (const, 0x87ff, 2)) | (unique, 0x24900, 2) | (unique, 0x3b200, 2), (const, 0x87ff, 2) | inferred |
| 119 | 0x656644 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 120 | 0x656644 | (unique, 0x3b200, 2) = phi((unique, 0x100000a8, 2), (unique, 0x100000aa, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000a8, 2), (unique, 0x100000aa, 2) | inferred |
| 121 | 0x656644 | (unique, 0x100000a8, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100000a8, 2) | (unique, 0x3b200, 2) | inferred |
| 122 | 0x656644 | (unique, 0x100000aa, 2) = copy((unique, 0x5a100, 2)) | (unique, 0x100000aa, 2) | (unique, 0x5a100, 2) | inferred |
| 123 | 0x656648 | (unique, 0x5a100, 2) = int_or((unique, 0x24900, 2), (const, 0x5000, 2)) | (unique, 0x5a100, 2) | (unique, 0x24900, 2), (const, 0x5000, 2) | inferred |
| 124 | 0x65664c | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x80000, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x80000, 4) | inferred |
| 125 | 0x65664c | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 126 | 0x656650 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x656650 | (unique, 0x3b200, 2) = phi((unique, 0x100000a4, 2), (unique, 0x100000a6, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000a4, 2), (unique, 0x100000a6, 2) | inferred |
| 128 | 0x656650 | (unique, 0x100000a4, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x100000a4, 2) | (unique, 0x3b200, 2) | inferred |
| 129 | 0x656650 | (unique, 0x100000a6, 2) = copy((unique, 0x5a100, 2)) | (unique, 0x100000a6, 2) | (unique, 0x5a100, 2) | inferred |
| 130 | 0x656654 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 131 | 0x656654 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x656654 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000040, 8), (const, 0x2c, 8) | inferred |
| 133 | 0x656658 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x656530\n0x656548"]
    BB1["Block 1\n0x656548\n0x656548"]
    BB2["Block 2\n0x656548\n0x65655c"]
    BB3["Block 3\n0x65655c\n0x65655c"]
    BB4["Block 4\n0x65655c\n0x656570"]
    BB5["Block 5\n0x656570\n0x656570"]
    BB6["Block 6\n0x656570\n0x656584"]
    BB7["Block 7\n0x656584\n0x656584"]
    BB8["Block 8\n0x656584\n0x656598"]
    BB9["Block 9\n0x656598\n0x656598"]
    BB10["Block 10\n0x656598\n0x6565ac"]
    BB11["Block 11\n0x6565ac\n0x6565ac"]
    BB12["Block 12\n0x6565ac\n0x6565c4"]
    BB13["Block 13\n0x6565c4\n0x6565c4"]
    BB14["Block 14\n0x6565c4\n0x6565cc"]
    BB15["Block 15\n0x6565cc\n0x6565cc"]
    BB16["Block 16\n0x6565cc\n0x6565dc"]
    BB17["Block 17\n0x6565dc\n0x6565dc"]
    BB18["Block 18\n0x6565dc\n0x6565e8"]
    BB19["Block 19\n0x6565e8\n0x6565e8"]
    BB20["Block 20\n0x6565e8\n0x6565fc"]
    BB21["Block 21\n0x6565fc\n0x6565fc"]
    BB22["Block 22\n0x6565fc\n0x656618"]
    BB23["Block 23\n0x656618\n0x656618"]
    BB24["Block 24\n0x656618\n0x656630"]
    BB25["Block 25\n0x656630\n0x656630"]
    BB26["Block 26\n0x656630\n0x656638"]
    BB27["Block 27\n0x656638\n0x656638"]
    BB28["Block 28\n0x656638\n0x656644"]
    BB29["Block 29\n0x656644\n0x656644"]
    BB30["Block 30\n0x656644\n0x656650"]
    BB31["Block 31\n0x656650\n0x656650"]
    BB32["Block 32\n0x656650\n0x656658"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x656530 | 0x656548 | 0 | 2 |
| 1 | 0x656548 | 0x656548 | 1 | 1 |
| 2 | 0x656548 | 0x65655c | 2 | 2 |
| 3 | 0x65655c | 0x65655c | 1 | 1 |
| 4 | 0x65655c | 0x656570 | 2 | 2 |
| 5 | 0x656570 | 0x656570 | 1 | 1 |
| 6 | 0x656570 | 0x656584 | 2 | 2 |
| 7 | 0x656584 | 0x656584 | 1 | 1 |
| 8 | 0x656584 | 0x656598 | 2 | 2 |
| 9 | 0x656598 | 0x656598 | 1 | 1 |
| 10 | 0x656598 | 0x6565ac | 2 | 2 |
| 11 | 0x6565ac | 0x6565ac | 1 | 1 |
| 12 | 0x6565ac | 0x6565c4 | 2 | 2 |
| 13 | 0x6565c4 | 0x6565c4 | 1 | 1 |
| 14 | 0x6565c4 | 0x6565cc | 2 | 2 |
| 15 | 0x6565cc | 0x6565cc | 1 | 1 |
| 16 | 0x6565cc | 0x6565dc | 2 | 2 |
| 17 | 0x6565dc | 0x6565dc | 1 | 1 |
| 18 | 0x6565dc | 0x6565e8 | 2 | 2 |
| 19 | 0x6565e8 | 0x6565e8 | 1 | 1 |
| 20 | 0x6565e8 | 0x6565fc | 2 | 2 |
| 21 | 0x6565fc | 0x6565fc | 1 | 1 |
| 22 | 0x6565fc | 0x656618 | 2 | 2 |
| 23 | 0x656618 | 0x656618 | 1 | 1 |
| 24 | 0x656618 | 0x656630 | 2 | 2 |
| 25 | 0x656630 | 0x656630 | 1 | 1 |
| 26 | 0x656630 | 0x656638 | 2 | 2 |
| 27 | 0x656638 | 0x656638 | 1 | 1 |
| 28 | 0x656638 | 0x656644 | 2 | 2 |
| 29 | 0x656644 | 0x656644 | 1 | 1 |
| 30 | 0x656644 | 0x656650 | 2 | 2 |
| 31 | 0x656650 | 0x656650 | 1 | 1 |
| 32 | 0x656650 | 0x656658 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x656530\n0x65665b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x656530 | 0x65665b | 75 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flags | typedef uint32 dword |
| parameter | pModelInfo | CAtomicModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAtomicModelInfoFlags["SetAtomicModelInfoFlags"]
    LoadObject_caller["LoadObject"]
    LoadObject_caller --> SetAtomicModelInfoFlags
    LoadTimeObject_caller["LoadTimeObject"]
    LoadTimeObject_caller --> SetAtomicModelInfoFlags
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObject` | `CFileLoader` | `0x6547bc` |
| `LoadTimeObject` | `CFileLoader` | `0x654970` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b478` | — | — | INDIRECTION | No | Yes |
| `0x8dbff8` | — | — | DATA | No | Yes |
| `0x654944` | CFileLoader::LoadObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654b38` | CFileLoader::LoadTimeObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
