# Function: `LoadClumpFile`

> **Qualified Name:** `CFileLoader::LoadClumpFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d054c` |
| **Signature** | `bool LoadClumpFile(RwStream * pStream, uint32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x5d054c` .. `0x5d06cf` |

## Function Metadata

**Comment:**

FileLoader.cpp:429
DWARF DIE: 9c26e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d054c
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: bool LoadClumpFile(RwStream * pStream, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwStreamFindChunk @ 0x31d5a0 | (global)
 * CALLEE: SetModelInfo @ 0x32f110 | CCollisionPlugin
 * CALLEE: UseCommonVehicleTexDicationary @ 0x3257c0 | CVehicleModelInfo
 * CALLEE: RpClumpStreamRead @ 0x326e80 | (global)
 * CALLEE: StopUsingCommonVehicleTexDicationary @ 0x31d4c0 | CVehicleModelInfo
 * CALLEE: RpClumpCreate @ 0x31df50 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: _rwFrameCloneAndLinkClones @ 0x31fa00 | (global)
 * CALLEE: RwFrameAddChild @ 0x32f970 | (global)
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: RpClumpDestroy @ 0x3262e0 | (global)
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: RpClump * | RpClump
 * TYPE: uint | uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: RwFrame * | RwFrame
 * TYPE: CClumpModelInfo * | CClumpModelInfo
 */

/* FileLoader.cpp:429
   DWARF DIE: 9c26e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CFileLoader::LoadClumpFile(RwStream *pStream,uint32 index)

{
  uint uVar1;
  RwBool RVar2;
  int iVar3;
  RpClump *pRVar4;
  RwFrame *parent;
  RpClump *clump;
  RwFrame *child;
  CClumpModelInfo *pModelInfo;
  
                    /* Unresolved local var: CClumpModelInfo * pModelInfo@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: bool bIsVehicle@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pModelInfo = (CClumpModelInfo *)CModelInfo::ms_modelInfoPtrs[(int)index];
  uVar1 = (*(pModelInfo->super_CBaseModelInfo)._vptr_CBaseModelInfo[5])(pModelInfo);
  if ((*(byte *)((long)&(pModelInfo->super_CBaseModelInfo).m_flags + 1) >> 1 & 1) == 0) {
    RVar2 = RwStreamFindChunk(pStream,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
    if (RVar2 == 0) {
      return false;
    }
    if ((uVar1 & 0xff) == 6) {
      CCollisionPlugin::SetModelInfo(pModelInfo);
      CVehicleModelInfo::UseCommonVehicleTexDicationary();
      pRVar4 = RpClumpStreamRead(pStream);
      CCollisionPlugin::SetModelInfo((CClumpModelInfo *)0x0);
      CVehicleModelInfo::StopUsingCommonVehicleTexDicationary();
    }
    else {
      pRVar4 = RpClumpStreamRead(pStream);
    }
    if (pRVar4 == (RpClump *)0x0) {
      return false;
    }
    (*(pModelInfo->super_CBaseModelInfo)._vptr_CBaseModelInfo[0x11])(pModelInfo,pRVar4);
    if (index == 0x1fc) {
                    /* Begin: inline void SetNumberOfDoors(CVehicleModelInfo * this, int32 numDoors)
                        */
      *(undefined1 *)&pModelInfo[1].super_CBaseModelInfo.m_flags = 2;
    }
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RpClump * pRootClump@[???]
                       Unresolved local var: RwFrame * pRootFrame@[???] */
    pRVar4 = RpClumpCreate();
    parent = RwFrameCreate();
    (pRVar4->object).parent = parent;
    iVar3 = RwStreamFindChunk(pStream,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
    while (iVar3 != 0) {
      clump = RpClumpStreamRead(pStream);
      if (clump == (RpClump *)0x0) {
        return false;
      }
                    /* Begin: lexical_block_2_0
                       Unresolved local var: RwFrame * pNewFrame@[???] */
      child = _rwFrameCloneAndLinkClones((clump->object).parent);
      RwFrameAddChild(parent,child);
      RpClumpForAllAtomics(clump,ClumpAtomicCloneAndAttach,pRVar4);
      RpClumpDestroy(clump);
      iVar3 = RwStreamFindChunk(pStream,0x10,(RwUInt32 *)0x0,(RwUInt32 *)0x0);
    }
    (*(pModelInfo->super_CBaseModelInfo)._vptr_CBaseModelInfo[0x11])(pModelInfo,pRVar4);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d0570` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000019e, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5d0570` | **LOAD** | `(unique, 0x100001a2, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x5d0570` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d0570` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d5, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5d0570` | **CAST** | `(unique, 0x1000019e, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 5 | `0x5d0570` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 6 | `0x5d0574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 7 | `0x5d0574` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d0574` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5d057c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5d057c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d0580` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x5d0584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5d0584` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d0584` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000ed, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d0584` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x5d0584` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 17 | `0x5d0584` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 18 | `0x5d058c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x5d058c` | **CBRANCH** | `` | `(ram, 0x5d0604, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5d058c` | **INT_RIGHT** | `(unique, 0x100000b3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x5d058c` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x100000b3, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x5d05a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 23 | `0x5d05a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x5d05a4` | **CBRANCH** | `` | `(ram, 0x5d06a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5d05a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 26 | `0x5d05ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 27 | `0x5d05b0` | **CBRANCH** | `` | `(ram, 0x5d06b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5d05b8` | **CALL** | `` | `(ram, 0x32f110, 8), (register, 0x4098, 8)` | Direct function call |
| 29 | `0x5d05bc` | **CALL** | `` | `(ram, 0x3257c0, 8)` | Direct function call |
| 30 | `0x5d05c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e80, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x5d05d0` | **CALL** | `` | `(ram, 0x32f110, 8), (const, 0x0, 8)` | Direct function call |
| 32 | `0x5d05d4` | **CALL** | `` | `(ram, 0x31d4c0, 8)` | Direct function call |
| 33 | `0x5d05dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 34 | `0x5d05dc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5d05dc` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d05e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5d05e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5d05ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8), (unique, 0x100000b9, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x5d05f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1fc, 4)` | Integer equality comparison (==) |
| 40 | `0x5d05f4` | **CBRANCH** | `` | `(ram, 0x5d06a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5d05fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x2, 1)` | Store value to memory address |
| 42 | `0x5d05fc` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5d05fc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5d05fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d05fc` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 46 | `0x5d0600` | **BRANCH** | `` | `(ram, 0x5d06a0, 1)` | Unconditional jump to target address |
| 47 | `0x5d0604` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31df50, 8)` | Direct function call |
| 48 | `0x5d060c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 49 | `0x5d0624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 50 | `0x5d0624` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5d0624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5d0628` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 53 | `0x5d062c` | **INT_NOTEQUAL** | `(unique, 0x10000145, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x5d062c` | **CBRANCH** | `` | `(ram, 0x5d068c, 1), (unique, 0x10000145, 1)` | Conditional branch based on boolean condition |
| 55 | `0x5d062c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5d063c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e80, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x5d0644` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x5d0644` | **CBRANCH** | `` | `(ram, 0x5d06a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5d0648` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x5d0648` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5d0648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5d064c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fa00, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x5d0658` | **CALL** | `` | `(ram, 0x32f970, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x5d0668` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000cd, 8), (...` | Direct function call |
| 65 | `0x5d0668` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x5d06d0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5d0670` | **CALL** | `` | `(ram, 0x3262e0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x5d0684` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const, ...` | Direct function call |
| 68 | `0x5d068c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 69 | `0x5d068c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d068c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5d0698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x5d0698` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5d069c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 74 | `0x5d06b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 75 | `0x5d06b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x5d06b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 77 | `0x5d06b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 78 | `0x5d06b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x5d06b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 80 | `0x5d06b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x5d06b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 82 | `0x5d06bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x326e80, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x5d06c4` | **INT_EQUAL** | `(unique, 0x100000b8, 1)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x5d06c4` | **CBRANCH** | `` | `(ram, 0x5d05dc, 1), (unique, 0x100000b8, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5d06c4` | **MULTIEQUAL** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 173 | 961 | 788 |
| iVar3 | (register, 0x4000, 4) | ? | — | 172 | 961 | 789 |
| iVar3 | (register, 0x4000, 4) | ? | — | 210 | 961 | 751 |
| pStream | (register, 0x4000, 8) | ? | — | 63 | 210 | 147 |
| pRVar4 | (unique, 0x100000b9, 8) | ? | — | 104 | 932 | 828 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 160 | 955 | 795 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 155 | 932 | 777 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 87 | 932 | 845 |
| uVar1 | (register, 0x4000, 4) | ? | — | 48 | 66 | 18 |
| RVar2 | (register, 0x4000, 4) | ? | — | 63 | 64 | 1 |
| index | (register, 0x4008, 4) | ? | — | 110 | 982 | 872 |
| child | (register, 0x4000, 8) | ? | — | 192 | 196 | 4 |
| pModelInfo | (register, 0x4098, 8) | ? | — | 48 | 983 | 935 |
| parent | (register, 0x4000, 8) | ? | — | 163 | 196 | 33 |
| clump | (register, 0x4000, 8) | ? | — | 185 | 957 | 772 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pStream | RwStream * | 1 |
| index | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | 0x5d062c | INT_NOTEQUAL@0x5d062c |
| pRVar4 | (unique, 0x100000b9, 8) | 0x5d06c4 | INT_EQUAL@0x5d06c4, CALLIND@0x5d05ec |

### SSA Def-Use Graph

Nodes: 15 | Edges: 49

## Decompiler AST

Nodes: 190 | Edges: 189

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d054c | — |
| block_1 | BlockNode | B1 | 0x5d0604 | — |
| block_2 | BlockNode | B2 | 0x5d062c | — |
| block_3 | BlockNode | B3 | 0x5d0638 | — |
| block_4 | BlockNode | B4 | 0x5d06a4 | — |
| block_5 | BlockNode | B5 | 0x5d0648 | — |
| block_6 | BlockNode | B6 | 0x5d068c | — |
| block_7 | BlockNode | B7 | 0x5d0590 | — |
| block_8 | BlockNode | B8 | 0x5d06a4 | — |
| block_9 | BlockNode | B9 | 0x5d05a8 | — |
| block_10 | BlockNode | B10 | 0x5d06b8 | — |
| block_11 | BlockNode | B11 | 0x5d05b4 | — |
| block_12 | BlockNode | B12 | 0x5d06c4 | — |
| block_13 | BlockNode | B13 | 0x5d06a4 | — |
| block_14 | BlockNode | B14 | 0x5d05dc | — |
| block_15 | BlockNode | B15 | 0x5d05f8 | — |
| block_16 | BlockNode | B16 | 0x5d06a0 | — |
| stmt_0 | StmtNode | assignment | 0x5d0570 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000019e, 4) | — | — |
| stmt_2 | StmtNode | load | 0x5d0570 | 1 |
| expr_3 | ExprNode | (unique, 0x100001a2, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d0570 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d0570 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d5, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x5d0570 | 4 |
| expr_9 | ExprNode | (unique, 0x1000019e, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d0570 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5d0574 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d0574 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d0574 | 8 |
| expr_17 | ExprNode | (unique, 0x10000146, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5d057c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d057c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x5d0580 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5d0584 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d0584 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d0584 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000ed, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d0584 | 15 |
| expr_31 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d0584 | 16 |
| expr_33 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d0584 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d058c | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b4, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5d058c | 19 |
| expr_39 | ExprNode | None (ram, 0x5d0604, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d058c | 20 |
| expr_41 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d058c | 21 |
| expr_43 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x100000b3, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5d05a0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_46 | StmtNode | assignment | 0x5d05a4 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x5d05a4 | 24 |
| expr_49 | ExprNode | None (ram, 0x5d06a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d05a8 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d05ac | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x5d05b0 | 27 |
| expr_55 | ExprNode | None (ram, 0x5d06b8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x5d05b8 | 28 |
| expr_57 | ExprNode | None (ram, 0x32f110, 8), (register, 0x4098, 8) | — | — |
| stmt_58 | StmtNode | call | 0x5d05bc | 29 |
| expr_59 | ExprNode | None (ram, 0x3257c0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5d05c4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x326e80, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | call | 0x5d05d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x32f110, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5d05d4 | 32 |
| expr_65 | ExprNode | None (ram, 0x31d4c0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5d05dc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d05dc | 34 |
| expr_69 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d05dc | 35 |
| expr_71 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5d05e8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d05e8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5d05ec | 38 |
| expr_77 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d05f0 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1fc, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x5d05f4 | 40 |
| expr_81 | ExprNode | None (ram, 0x5d06a0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | store | 0x5d05fc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x2, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d05fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000105, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d05fc | 43 |
| expr_87 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d05fc | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010d, 8), (const, 0x2c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d05fc | 45 |
| expr_91 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5d0600 | 46 |
| expr_93 | ExprNode | None (ram, 0x5d06a0, 1) | — | — |
| stmt_94 | StmtNode | call | 0x5d0604 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x31df50, 8) | — | — |
| stmt_96 | StmtNode | call | 0x5d060c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5d0624 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d0624 | 50 |
| expr_101 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d0624 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x5d0628 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_106 | StmtNode | assignment | 0x5d062c | 53 |
| expr_107 | ExprNode | (unique, 0x10000145, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x5d062c | 54 |
| expr_109 | ExprNode | None (ram, 0x5d068c, 1), (unique, 0x10000145, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d062c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | call | 0x5d063c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x326e80, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d0644 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5d0644 | 58 |
| expr_117 | ExprNode | None (ram, 0x5d06a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x5d0648 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d0648 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d0648 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x5d064c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31fa00, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | call | 0x5d0658 | 63 |
| expr_127 | ExprNode | None (ram, 0x32f970, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | call | 0x5d0668 | 64 |
| expr_129 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000cd, 8), (reg... | — | — |
| stmt_130 | StmtNode | assignment | 0x5d0668 | 65 |
| expr_131 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x5d06d0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x5d0670 | 66 |
| expr_133 | ExprNode | None (ram, 0x3262e0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5d0684 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_136 | StmtNode | load | 0x5d068c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d068c | 69 |
| expr_139 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d068c | 70 |
| expr_141 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5d0698 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d0698 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x5d069c | 73 |
| expr_147 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | return | 0x5d06b4 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d06b4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d06b4 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | return | 0x5d06b4 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d06b4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | return | 0x5d06b4 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d06b4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | return | 0x5d06b4 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | call | 0x5d06bc | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x326e80, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d06c4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x5d06c4 | 84 |
| expr_169 | ExprNode | None (ram, 0x5d05dc, 1), (unique, 0x100000b8, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d06c4 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d0570 | (unique, 0xb700, 8) = int_sext((unique, 0x1000019e, 4)) | (unique, 0xb700, 8) | (unique, 0x1000019e, 4) | inferred |
| 1 | 0x5d0570 | (unique, 0x100001a2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001a2, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x5d0570 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x5d0570 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d5, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d5, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x5d0570 | (unique, 0x1000019e, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000019e, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x5d0570 | (register, 0x4098, 8) = cast((unique, 0x100001a2, 8)) | (register, 0x4098, 8) | (unique, 0x100001a2, 8) | inferred |
| 6 | 0x5d0574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 7 | 0x5d0574 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5d0574 | (unique, 0x10000146, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5d057c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5d057c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5d0580 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 12 | 0x5d0584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5d0584 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5d0584 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x2c, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000ed, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x5d0584 | (unique, 0x100001b2, 8) = (unique, 0x100001aa, 8) + (const, 0x1, 8) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8) | exact |
| 16 | 0x5d0584 | (unique, 0x100001aa, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000014e, 8) | inferred |
| 17 | 0x5d0584 | (unique, 0xbc00, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b2, 8) | inferred |
| 18 | 0x5d058c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b4, 1), (const, 0x0, 1) | inferred |
| 19 | 0x5d058c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d0604, 1) |  | (ram, 0x5d0604, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x5d058c | (unique, 0x100000b3, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x100000b3, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 21 | 0x5d058c | (unique, 0x100000b4, 1) = int_and((unique, 0x100000b3, 1), (const, 0x1, 1)) | (unique, 0x100000b4, 1) | (unique, 0x100000b3, 1), (const, 0x1, 1) | inferred |
| 22 | 0x5d05a0 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 23 | 0x5d05a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x5d05a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d06a4, 1) |  | (ram, 0x5d06a4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x5d05a8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 26 | 0x5d05ac | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 27 | 0x5d05b0 | if ((register, 0x108, 1)) goto (ram, 0x5d06b8, 1) |  | (ram, 0x5d06b8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x5d05b8 | (ram, 0x32f110, 8)((register, 0x4098, 8)) |  | (ram, 0x32f110, 8), (register, 0x4098, 8) | inferred |
| 29 | 0x5d05bc | (ram, 0x3257c0, 8)() |  | (ram, 0x3257c0, 8) | inferred |
| 30 | 0x5d05c4 | (register, 0x4000, 8) = (ram, 0x326e80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326e80, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x5d05d0 | (ram, 0x32f110, 8)((const, 0x0, 8)) |  | (ram, 0x32f110, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5d05d4 | (ram, 0x31d4c0, 8)() |  | (ram, 0x31d4c0, 8) | inferred |
| 33 | 0x5d05dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015e, 8) | exact |
| 34 | 0x5d05dc | (unique, 0x100000fd, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5d05dc | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d05e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5d05e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5d05ec | (register, 0x4040, 8)((register, 0x4098, 8), (unique, 0x100000b9, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8), (unique, 0x100000b9, 8) | inferred |
| 39 | 0x5d05f0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x1fc, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1fc, 4) | inferred |
| 40 | 0x5d05f4 | if ((register, 0x108, 1)) goto (ram, 0x5d06a0, 1) |  | (ram, 0x5d06a0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5d05fc | *((unique, 0x100001ba, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x2, 1) | exact |
| 42 | 0x5d05fc | (unique, 0x10000105, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x10000105, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 43 | 0x5d05fc | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5d05fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010d, 8), (const, 0x2c, 8) | inferred |
| 45 | 0x5d05fc | (unique, 0x100001ba, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001ba, 8) | (unique, 0xbc00, 8) | inferred |
| 46 | 0x5d0600 | branch((ram, 0x5d06a0, 1)) |  | (ram, 0x5d06a0, 1) | inferred |
| 47 | 0x5d0604 | (register, 0x4000, 8) = (ram, 0x31df50, 8)() | (register, 0x4000, 8) | (ram, 0x31df50, 8) | inferred |
| 48 | 0x5d060c | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 49 | 0x5d0624 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 50 | 0x5d0624 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5d0624 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 52 | 0x5d0628 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 53 | 0x5d062c | (unique, 0x10000145, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000145, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 54 | 0x5d062c | if ((unique, 0x10000145, 1)) goto (ram, 0x5d068c, 1) |  | (ram, 0x5d068c, 1), (unique, 0x10000145, 1) | inferred |
| 55 | 0x5d062c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 56 | 0x5d063c | (register, 0x4000, 8) = (ram, 0x326e80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326e80, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x5d0644 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5d0644 | if ((unique, 0x31600, 1)) goto (ram, 0x5d06a4, 1) |  | (ram, 0x5d06a4, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x5d0648 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x5d0648 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5d0648 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5d064c | (register, 0x4000, 8) = (ram, 0x31fa00, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fa00, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x5d0658 | (ram, 0x32f970, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32f970, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x5d0668 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x100000cd, 8), (register, 0x4000, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x100000cd, 8),... | inferred |
| 65 | 0x5d0668 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x5d06d0, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x5d06d0, 8) | inferred |
| 66 | 0x5d0670 | (ram, 0x3262e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3262e0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x5d0684 | (register, 0x4000, 4) = (ram, 0x31d5a0, 8)((register, 0x4000, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x31d5a0, 8), (register, 0x4000, 8), (const, 0x10, 4), (const... | inferred |
| 68 | 0x5d068c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 69 | 0x5d068c | (unique, 0x1000013d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 70 | 0x5d068c | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5d0698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x5d0698 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5d069c | (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x5d06b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 75 | 0x5d06b4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x5d06b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 77 | 0x5d06b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 78 | 0x5d06b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x5d06b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 80 | 0x5d06b4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x5d06b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 82 | 0x5d06bc | (register, 0x4000, 8) = (ram, 0x326e80, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x326e80, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x5d06c4 | (unique, 0x100000b8, 1) = int_equal((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 1) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5d06c4 | if ((unique, 0x100000b8, 1)) goto (ram, 0x5d05dc, 1) |  | (ram, 0x5d05dc, 1), (unique, 0x100000b8, 1) | inferred |
| 85 | 0x5d06c4 | (unique, 0x100000b9, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5d054c\n0x5d058c"]
    BB1["Block 1\n0x5d0604\n0x5d062c"]
    BB2["Block 2\n0x5d062c\n0x5d062c"]
    BB3["Block 3\n0x5d0638\n0x5d0644"]
    BB4["Block 4\n0x5d06a4\n0x5d06b4"]
    BB5["Block 5\n0x5d0648\n0x5d0688"]
    BB6["Block 6\n0x5d068c\n0x5d069c"]
    BB7["Block 7\n0x5d0590\n0x5d05a4"]
    BB8["Block 8\n0x5d06a4\n0x5d06b4"]
    BB9["Block 9\n0x5d05a8\n0x5d05b0"]
    BB10["Block 10\n0x5d06b8\n0x5d06c4"]
    BB11["Block 11\n0x5d05b4\n0x5d05d8"]
    BB12["Block 12\n0x5d06c4\n0x5d06c4"]
    BB13["Block 13\n0x5d06a4\n0x5d06cc"]
    BB14["Block 14\n0x5d05dc\n0x5d05f4"]
    BB15["Block 15\n0x5d05f8\n0x5d0600"]
    BB16["Block 16\n0x5d06a0\n0x5d06b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB13
    BB5 -->|"fallthrough"| BB2
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d054c | 0x5d058c | 0 | 2 |
| 1 | 0x5d0604 | 0x5d062c | 1 | 1 |
| 2 | 0x5d062c | 0x5d062c | 2 | 2 |
| 3 | 0x5d0638 | 0x5d0644 | 1 | 2 |
| 4 | 0x5d06a4 | 0x5d06b4 | 1 | 0 |
| 5 | 0x5d0648 | 0x5d0688 | 1 | 1 |
| 6 | 0x5d068c | 0x5d069c | 1 | 1 |
| 7 | 0x5d0590 | 0x5d05a4 | 1 | 2 |
| 8 | 0x5d06a4 | 0x5d06b4 | 1 | 0 |
| 9 | 0x5d05a8 | 0x5d05b0 | 1 | 2 |
| 10 | 0x5d06b8 | 0x5d06c4 | 1 | 1 |
| 11 | 0x5d05b4 | 0x5d05d8 | 1 | 1 |
| 12 | 0x5d06c4 | 0x5d06c4 | 2 | 2 |
| 13 | 0x5d06a4 | 0x5d06cc | 1 | 0 |
| 14 | 0x5d05dc | 0x5d05f4 | 1 | 2 |
| 15 | 0x5d05f8 | 0x5d0600 | 1 | 1 |
| 16 | 0x5d06a0 | 0x5d06b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x5d054c\n0x5d058f"]
    BB1["Block 1\n0x5d0590\n0x5d05a7"]
    BB2["Block 2\n0x5d05a8\n0x5d05b3"]
    BB3["Block 3\n0x5d05b4\n0x5d05db"]
    BB4["Block 4\n0x5d05dc\n0x5d05f7"]
    BB5["Block 5\n0x5d05f8\n0x5d0603"]
    BB6["Block 6\n0x5d0604\n0x5d062f"]
    BB7["Block 7\n0x5d0630\n0x5d0637"]
    BB8["Block 8\n0x5d0638\n0x5d0647"]
    BB9["Block 9\n0x5d0648\n0x5d068b"]
    BB10["Block 10\n0x5d068c\n0x5d069f"]
    BB11["Block 11\n0x5d06a0\n0x5d06a3"]
    BB12["Block 12\n0x5d06a4\n0x5d06b7"]
    BB13["Block 13\n0x5d06b8\n0x5d06c7"]
    BB14["Block 14\n0x5d06c8\n0x5d06cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d054c | 0x5d058f | 17 |
| 1 | 0x5d0590 | 0x5d05a7 | 6 |
| 2 | 0x5d05a8 | 0x5d05b3 | 3 |
| 3 | 0x5d05b4 | 0x5d05db | 10 |
| 4 | 0x5d05dc | 0x5d05f7 | 7 |
| 5 | 0x5d05f8 | 0x5d0603 | 3 |
| 6 | 0x5d0604 | 0x5d062f | 11 |
| 7 | 0x5d0630 | 0x5d0637 | 2 |
| 8 | 0x5d0638 | 0x5d0647 | 4 |
| 9 | 0x5d0648 | 0x5d068b | 17 |
| 10 | 0x5d068c | 0x5d069f | 5 |
| 11 | 0x5d06a0 | 0x5d06a3 | 1 |
| 12 | 0x5d06a4 | 0x5d06b7 | 5 |
| 13 | 0x5d06b8 | 0x5d06c7 | 4 |
| 14 | 0x5d06c8 | 0x5d06cf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 0 | 13 |
| 12 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pStream | RwStream * |
| parameter | index | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x32f110, 8) |
| call_arg | callee: (ram, 0x3257c0, 8) |
| call_arg | callee: (ram, 0x326e80, 8) |
| call_arg | callee: (ram, 0x32f110, 8) |
| call_arg | callee: (ram, 0x31d4c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| call_arg | callee: (ram, 0x31df50, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (ram, 0x326e80, 8) |
| call_arg | callee: (ram, 0x31fa00, 8) |
| call_arg | callee: (ram, 0x32f970, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3262e0, 8) |
| call_arg | callee: (ram, 0x31d5a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326e80, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadClumpFile["LoadClumpFile"]
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> LoadClumpFile
    None_callee[""]
    LoadClumpFile --->|"indirect"| None_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    LoadClumpFile -->|"call"| RwStreamFindChunk_callee
    SetModelInfo_callee["SetModelInfo"]
    LoadClumpFile -->|"call"| SetModelInfo_callee
    UseCommonVehicleTexDicationary_callee["UseCommonVehicleTexDicationary"]
    LoadClumpFile -->|"call"| UseCommonVehicleTexDicationary_callee
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    LoadClumpFile -->|"call"| RpClumpStreamRead_callee
    SetModelInfo_callee["SetModelInfo"]
    LoadClumpFile -->|"call"| SetModelInfo_callee
    StopUsingCommonVehicleTexDicationary_callee["StopUsingCommonVehicleTexDicationary"]
    LoadClumpFile -->|"call"| StopUsingCommonVehicleTexDicationary_callee
    None_callee[""]
    LoadClumpFile --->|"indirect"| None_callee
    RpClumpCreate_callee["RpClumpCreate"]
    LoadClumpFile -->|"call"| RpClumpCreate_callee
    RwFrameCreate_callee["RwFrameCreate"]
    LoadClumpFile -->|"call"| RwFrameCreate_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    LoadClumpFile -->|"call"| RwStreamFindChunk_callee
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    LoadClumpFile -->|"call"| RpClumpStreamRead_callee
    _rwFrameCloneAndLinkClones_callee["_rwFrameCloneAndLinkClones"]
    LoadClumpFile -->|"call"| _rwFrameCloneAndLinkClones_callee
    RwFrameAddChild_callee["RwFrameAddChild"]
    LoadClumpFile -->|"call"| RwFrameAddChild_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    LoadClumpFile -->|"call"| RpClumpForAllAtomics_callee
    RpClumpDestroy_callee["RpClumpDestroy"]
    LoadClumpFile -->|"call"| RpClumpDestroy_callee
    RwStreamFindChunk_callee["RwStreamFindChunk"]
    LoadClumpFile -->|"call"| RwStreamFindChunk_callee
    None_callee[""]
    LoadClumpFile --->|"indirect"| None_callee
    RpClumpStreamRead_callee["RpClumpStreamRead"]
    LoadClumpFile -->|"call"| RpClumpStreamRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadClumpFile` | `CFileLoader` | `0x31e840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d0580` | Yes | No |  |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x5d05a0` | No | Yes | RwStreamFindChunk |
| `SetModelInfo` | `CCollisionPlugin` | `0x32f110` | `0x5d05b8` | No | Yes | SetModelInfo |
| `UseCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x3257c0` | `0x5d05bc` | No | Yes | UseCommonVehicleTexDicationary |
| `RpClumpStreamRead` | `—` | `0x326e80` | `0x5d05c4` | No | Yes | RpClumpStreamRead |
| `SetModelInfo` | `CCollisionPlugin` | `0x32f110` | `0x5d05d0` | No | Yes | SetModelInfo |
| `StopUsingCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x31d4c0` | `0x5d05d4` | No | Yes | StopUsingCommonVehicleTexDicationary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d05ec` | Yes | No |  |
| `RpClumpCreate` | `—` | `0x31df50` | `0x5d0604` | No | Yes | RpClumpCreate |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x5d060c` | No | Yes | RwFrameCreate |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x5d0628` | No | Yes | RwStreamFindChunk |
| `RpClumpStreamRead` | `—` | `0x326e80` | `0x5d063c` | No | Yes | RpClumpStreamRead |
| `_rwFrameCloneAndLinkClones` | `—` | `0x31fa00` | `0x5d064c` | No | Yes | _rwFrameCloneAndLinkClones |
| `RwFrameAddChild` | `—` | `0x32f970` | `0x5d0658` | No | Yes | RwFrameAddChild |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x5d0668` | No | Yes | RpClumpForAllAtomics |
| `RpClumpDestroy` | `—` | `0x3262e0` | `0x5d0670` | No | Yes | RpClumpDestroy |
| `RwStreamFindChunk` | `—` | `0x31d5a0` | `0x5d0684` | No | Yes | RwStreamFindChunk |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d069c` | Yes | No |  |
| `RpClumpStreamRead` | `—` | `0x326e80` | `0x5d06bc` | No | Yes | RpClumpStreamRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9404d0` | — | — | DATA | No | Yes |
| `0x31e84c` | CFileLoader::LoadClumpFile | CFileLoader | COMPUTED_CALL | Yes | Yes |
| `0x878420` | — | — | INDIRECTION | No | Yes |
| `0x8cf1b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CFileLoader::LoadClumpFile | CFileLoader | WRITE | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

