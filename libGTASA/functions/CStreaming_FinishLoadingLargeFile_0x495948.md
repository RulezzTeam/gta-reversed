# Function: `FinishLoadingLargeFile`

> **Qualified Name:** `CStreaming::FinishLoadingLargeFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x495948` |
| **Signature** | `bool FinishLoadingLargeFile(char * pBuffer, int32 index)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x495948` .. `0x495b0f` |

## Function Metadata

**Comment:**

streaming.cpp:2028
DWARF DIE: 488fe4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x495948
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool FinishLoadingLargeFile(char * pBuffer, int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStreamInitialize @ 0x31a6d0 | (global)
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: FinishLoadClumpFile @ 0x32e090 | CFileLoader
 * CALLEE: AddToLoadedVehiclesList @ 0x4956bc | CStreaming
 * CALLEE: RemoveRef @ 0x31e630 | CBaseModelInfo
 * CALLEE: AddRef @ 0x325fe0 | CTxdStore
 * CALLEE: FinishLoadTxd @ 0x31fee0 | CTxdStore
 * CALLEE: RemoveRefWithoutDelete @ 0x319660 | CTxdStore
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveAnimBlockRefWithoutDelete @ 0x32c240 | CAnimManager
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:2028
   DWARF DIE: 488fe4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::FinishLoadingLargeFile(char *pBuffer,int32 index)

{
  uint uVar1;
  int iVar2;
  RwStream *pStream;
  CBaseModelInfo *this;
  byte unaff_w22;
  char *local_60;
  int local_58;
  
                    /* Unresolved local var: bool fail@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: RwStream * pStream@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: bool rt@[???]
                       Unresolved local var: CStreamingInfo * pHasLoaded@[???]
                       Unresolved local var: RwMemory memInfo@[???] */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
  if (ms_aInfoForModel[index].m_status == '\x04') {
                    /* Begin: inline uint32 GetCdSize(CStreamingInfo * this) */
    local_58 = ms_aInfoForModel[index].m_cdSize << 0xb;
    local_60 = pBuffer;
    pStream = _rwStreamInitialize(&gStreamingStream,0,rwSTREAMMEMORY,rwSTREAMREAD,&local_60);
    if (index < 20000) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      this = CModelInfo::ms_modelInfoPtrs[index];
      CTxdStore::SetCurrentTxd((int)this->m_txdIndex,(char *)0x0);
      unaff_w22 = CFileLoader::FinishLoadClumpFile(pStream,index);
      if ((bool)unaff_w22) {
        AddToLoadedVehiclesList(index);
      }
      CBaseModelInfo::RemoveRef(this);
      CTxdStore::RemoveRefWithoutDelete((int)this->m_txdIndex);
      uVar1 = (*this->_vptr_CBaseModelInfo[0xf])(this);
      if ((ulong)uVar1 != 0xffffffffffffffff) {
        iVar2 = (*this->_vptr_CBaseModelInfo[0xf])(this);
        CAnimManager::RemoveAnimBlockRefWithoutDelete(iVar2);
      }
    }
    else if (index < 25000) {
      iVar2 = index + -20000;
      CTxdStore::AddRef(iVar2);
      unaff_w22 = CTxdStore::FinishLoadTxd(iVar2,pStream);
      CTxdStore::RemoveRefWithoutDelete(iVar2);
    }
    RwStreamClose(pStream,&local_60);
    ms_aInfoForModel[index].m_status = '\x01';
    ms_memoryUsed = ms_memoryUsed + ms_aInfoForModel[index].m_cdSize * 0x800;
    if ((unaff_w22 & 1) != 0) {
      return true;
    }
    RemoveModel(index);
                    /* Begin: inline uint8 GetFlags(CStreamingInfo * this) */
    RequestModel(index,(uint)ms_aInfoForModel[index].m_flags);
  }
  else if (index < 20000) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CBaseModelInfo::RemoveRef(CModelInfo::ms_modelInfoPtrs[index]);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x495948` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x495948` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x495974` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x495974` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x495974` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x495974` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x495978` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x49597c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 8 | `0x49597c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49597c` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x49597c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000164, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x495980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 12 | `0x495984` | **CBRANCH** | `` | `(ram, 0x495a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x495990` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 14 | `0x495990` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x495990` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x100000d4, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x495990` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x10000174, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4959a0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x49300, 4), (const, 0xb, 4)` | Left bit shift |
| 18 | `0x4959b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a6d0, 8), (unique, 0x100000f4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 19 | `0x4959b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100001a5, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4959b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x4fd00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4959b8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4959b8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xa72e40, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4959b8` | **COPY** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x4959c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 25 | `0x4959c8` | **CBRANCH** | `` | `(ram, 0x495a24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4959d8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x4959d8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4959d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fc, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4959dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x4959dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4959e0` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 32 | `0x4959e0` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x4959e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4959e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4959e0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4959ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e090, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 37 | `0x4959ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4959ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4959ec` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4959f0` | **CBRANCH** | `` | `(ram, 0x495a5c, 1), (unique, 0x100001ad, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4959f0` | **CAST** | `(unique, 0x100001ad, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 42 | `0x4959f8` | **CALL** | `` | `(ram, 0x4956bc, 8), (register, 0x4008, 4)` | Direct function call |
| 43 | `0x4959f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4959f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4959f8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x495a00` | **BRANCH** | `` | `(ram, 0x495a60, 1)` | Unconditional jump to target address |
| 47 | `0x495a0c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 48 | `0x495a0c` | **CBRANCH** | `` | `(ram, 0x495af0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 49 | `0x495a18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x495a18` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x495a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000104, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x495a1c` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x495a1c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x495a20` | **BRANCH** | `` | `(ram, 0x495af0, 1)` | Unconditional jump to target address |
| 55 | `0x495a2c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 56 | `0x495a2c` | **CBRANCH** | `` | `(ram, 0x495aa4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x495a34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| 58 | `0x495a3c` | **CALL** | `` | `(ram, 0x325fe0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 59 | `0x495a3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x495a3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x495a3c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x495a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fee0, 8), (unique, 0x23d00, 4), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x495a48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x495a48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x495a48` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x495a54` | **CALL** | `` | `(ram, 0x319660, 8), (unique, 0x23d00, 4)` | Direct function call |
| 67 | `0x495a54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x495a54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x495a54` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x495a58` | **BRANCH** | `` | `(ram, 0x495aa4, 1)` | Unconditional jump to target address |
| 71 | `0x495a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x495a60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x495a60` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x495a64` | **CALL** | `` | `(ram, 0x31e630, 8), (register, 0x40a8, 8)` | Direct function call |
| 75 | `0x495a64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x495a64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x495a64` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x495a68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x495a68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x495a6c` | **CALL** | `` | `(ram, 0x319660, 8), (register, 0x4000, 4)` | Direct function call |
| 81 | `0x495a6c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x495a6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x495a6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x495a6c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x495a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 86 | `0x495a70` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x495a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x495a78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x495a7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x495a7c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x495a7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x495a7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x495a7c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x495a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 95 | `0x495a8c` | **CBRANCH** | `` | `(ram, 0x495aa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x495a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 97 | `0x495a90` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x495a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x495a98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x495a9c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x495a9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x495a9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x495a9c` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x495aa0` | **CALL** | `` | `(ram, 0x32c240, 8), (register, 0x4000, 4)` | Direct function call |
| 105 | `0x495aa0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x495aa0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x495aa0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x495aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x495aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x495aa4` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x495aa4` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x495aac` | **CALL** | `` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 113 | `0x495aac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x495aac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x495aac` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x495abc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x1, 1)` | Store value to memory address |
| 117 | `0x495abc` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x495ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 119 | `0x495ac8` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Integer multiplication |
| 120 | `0x495ac8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xa729dc, 4), (unique, 0x7d00, 4)` | Integer addition |
| 121 | `0x495ad0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x495ad0` | **CBRANCH** | `` | `(ram, 0x495af4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x495ad0` | **INT_AND** | `(unique, 0x100000ac, 1)` | `(register, 0x40b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x495ad8` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x4008, 4)` | Direct function call |
| 125 | `0x495ad8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x495ad8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x495ad8` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(unique, 0x23d00, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x495ae4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x495ae4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x495ae4` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x100000c4, 8), (register, 0x40b8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x495ae4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000184, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x495aec` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4008, 4), (register, 0x4008, 4)` | Direct function call |
| 133 | `0x495aec` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x495aec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x495aec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x495aec` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x495af0` | **MULTIEQUAL** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x495af4` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 139 | `0x495b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 140 | `0x495b0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x495b0c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 142 | `0x495b0c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x495b0c` | **COPY** | `(ram, 0xa729dc, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 144 | `0x495b0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (unique, 0x100001a5, 8) | ? | — | 948 | 1258 | 310 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 948 | 963 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 952 | 953 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 953 | 965 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 954 | 965 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 949 | 950 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 950 | 951 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 951 | 963 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 955 | 965 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 955 | 956 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 956 | 957 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 957 | 963 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 958 | 959 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 959 | 963 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 960 | 963 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 960 | 961 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 961 | 962 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 962 | 962 | 0 |
| unaff_w22 | (register, 0x4000, 1) | ? | — | 124 | 1259 | 1135 |
| unaff_w22 | (register, 0x4000, 1) | ? | — | 299 | 1216 | 917 |
| unaff_w22 | (register, 0x40b0, 1) | ? | — | 1216 | 1217 | 1 |
| unaff_w22 | (register, 0x40b0, 1) | ? | — | 1216 | 1216 | 0 |
| local_58 | (unique, 0x4fd00, 4) | ? | — | 79 | 968 | 889 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 968 | 983 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 972 | 973 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 973 | 985 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 974 | 985 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 969 | 970 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 970 | 971 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 971 | 983 | 12 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 975 | 985 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 975 | 976 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 976 | 977 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 977 | 983 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 978 | 979 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 979 | 983 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 980 | 983 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 980 | 981 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 981 | 982 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 982 | 982 | 0 |
| pStream | (register, 0x4000, 8) | ? | — | 91 | 299 | 208 |
| this | (register, 0x40a8, 8) | ? | — | 115 | 1238 | 1123 |
| uVar1 | (register, 0x4000, 4) | ? | — | 150 | 679 | 529 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 289 | 303 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 181 | 183 | 2 |
| index | (register, 0x4008, 4) | ? | — | 44 | 1257 | 1213 |
| pBuffer | (register, 0x4000, 8) | ? | — | 1258 | 1258 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |
| pBuffer | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| unaff_w22 | byte | (register, 0x4000, 1) |
| unaff_w22 | byte | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x495a60 | INDIRECT@0x495a64 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x495aa4 | INDIRECT@0x495aac |
| unaff_w22 | (register, 0x40b0, 1) | 0x495aa4 | INT_AND@0x495ad0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x495a60 | INDIRECT@0x495a64 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x495aa4 | INDIRECT@0x495aac |

### SSA Def-Use Graph

Nodes: 47 | Edges: 121

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x495948 | — |
| block_1 | BlockNode | B1 | 0x495a04 | — |
| block_2 | BlockNode | B2 | 0x495a10 | — |
| block_3 | BlockNode | B3 | 0x495988 | — |
| block_4 | BlockNode | B4 | 0x495a24 | — |
| block_5 | BlockNode | B5 | 0x495a30 | — |
| block_6 | BlockNode | B6 | 0x4959cc | — |
| block_7 | BlockNode | B7 | 0x4959f4 | — |
| block_8 | BlockNode | B8 | 0x495a60 | — |
| block_9 | BlockNode | B9 | 0x495a90 | — |
| block_10 | BlockNode | B10 | 0x495aa4 | — |
| block_11 | BlockNode | B11 | 0x495af4 | — |
| block_12 | BlockNode | B12 | 0x495ad4 | — |
| block_13 | BlockNode | B13 | 0x495af0 | — |
| stmt_0 | StmtNode | assignment | 0x495948 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x495948 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x495974 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x495974 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x495974 | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x495974 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x495978 | 6 |
| expr_13 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | load | 0x49597c | 7 |
| expr_15 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x49597c | 8 |
| expr_17 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49597c | 9 |
| expr_19 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_20 | StmtNode | assignment | 0x49597c | 10 |
| expr_21 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000164, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x495980 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x4, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x495984 | 12 |
| expr_25 | ExprNode | None (ram, 0x495a04, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x495990 | 13 |
| expr_27 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x495990 | 14 |
| expr_29 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x495990 | 15 |
| expr_31 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000d4, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_32 | StmtNode | assignment | 0x495990 | 16 |
| expr_33 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000174, 8), (const, 0xc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4959a0 | 17 |
| expr_35 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x49300, 4), (const, 0xb, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4959b8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x31a6d0, 8), (unique, 0x100000f4, 8), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x4959b8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100001a5, 8), (const, 0x5b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4959b8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x4fd00, 4), (const, 0x5b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4959b8 | 21 |
| expr_43 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x5b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4959b8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xa72e40, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4959b8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4959c8 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x4e20, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4959c8 | 25 |
| expr_51 | ExprNode | None (ram, 0x495a24, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4959d8 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4959d8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4959d8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fc, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x4959dc | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4959dc | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | call | 0x4959e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4959e0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4959e0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4959e0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4959e0 | 35 |
| expr_71 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x78, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4959ec | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x32e090, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x4959ec | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x7c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4959ec | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x7c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4959ec | 39 |
| expr_79 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x7c, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4959f0 | 40 |
| expr_81 | ExprNode | None (ram, 0x495a5c, 1), (unique, 0x100001ad, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4959f0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ad, 1) (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | call | 0x4959f8 | 42 |
| expr_85 | ExprNode | None (ram, 0x4956bc, 8), (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4959f8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x84, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4959f8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x84, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4959f8 | 45 |
| expr_91 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x84, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x495a00 | 46 |
| expr_93 | ExprNode | None (ram, 0x495a60, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x495a0c | 47 |
| expr_95 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x4e20, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x495a0c | 48 |
| expr_97 | ExprNode | None (ram, 0x495af0, 1), (unique, 0x2800, 1) | — | — |
| stmt_98 | StmtNode | load | 0x495a18 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x495a18 | 50 |
| expr_101 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x495a18 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000104, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | call | 0x495a1c | 52 |
| expr_105 | ExprNode | None (ram, 0x31e630, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x495a1c | 53 |
| expr_107 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x148, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x495a20 | 54 |
| expr_109 | ExprNode | None (ram, 0x495af0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x495a2c | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x61a8, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x495a2c | 56 |
| expr_113 | ExprNode | None (ram, 0x495aa4, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x495a34 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0xffffb1e0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x495a3c | 58 |
| expr_117 | ExprNode | None (ram, 0x325fe0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x495a3c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x127, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x495a3c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x127, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x495a3c | 61 |
| expr_123 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x127, 4) | — | — |
| stmt_124 | StmtNode | call | 0x495a48 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x31fee0, 8), (unique, 0x23d00, 4), (register, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x495a48 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x495a48 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x495a48 | 65 |
| expr_131 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x12b, 4) | — | — |
| stmt_132 | StmtNode | call | 0x495a54 | 66 |
| expr_133 | ExprNode | None (ram, 0x319660, 8), (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x495a54 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x495a54 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x495a54 | 69 |
| expr_139 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x12f, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x495a58 | 70 |
| expr_141 | ExprNode | None (ram, 0x495aa4, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x495a60 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x495a60 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x495a60 | 73 |
| expr_147 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_148 | StmtNode | call | 0x495a64 | 74 |
| expr_149 | ExprNode | None (ram, 0x31e630, 8), (register, 0x40a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x495a64 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x89, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x495a64 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x89, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x495a64 | 77 |
| expr_155 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x89, 4) | — | — |
| stmt_156 | StmtNode | load | 0x495a68 | 78 |
| expr_157 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x495a68 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | call | 0x495a6c | 80 |
| expr_161 | ExprNode | None (ram, 0x319660, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x495a6c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x495a6c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x495a6c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x495a6c | 84 |
| expr_169 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x8e, 4) | — | — |
| stmt_170 | StmtNode | load | 0x495a70 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x495a70 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x495a78 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x495a78 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x495a7c | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x495a7c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x495a7c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x96, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x495a7c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x96, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x495a7c | 93 |
| expr_187 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x96, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x495a88 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x495a8c | 95 |
| expr_191 | ExprNode | None (ram, 0x495aa4, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x495a90 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x495a90 | 97 |
| expr_195 | ExprNode | (unique, 0x10000154, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x495a98 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x495a98 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x495a9c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x495a9c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x495a9c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x495a9c | 103 |
| expr_207 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xb5, 4) | — | — |
| stmt_208 | StmtNode | call | 0x495aa0 | 104 |
| expr_209 | ExprNode | None (ram, 0x32c240, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x495aa0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xb7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x495aa0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x495aa0 | 107 |
| expr_215 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xb7, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x495aa4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x495aa4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x495aa4 | 110 |
| expr_221 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)... | — | — |
| stmt_222 | StmtNode | assignment | 0x495aa4 | 111 |
| expr_223 | ExprNode | (register, 0x40b0, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_224 | StmtNode | call | 0x495aac | 112 |
| expr_225 | ExprNode | None (ram, 0x325d20, 8), (register, 0x4000, 8), (register, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x495aac | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xbb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x495aac | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x495aac | 115 |
| expr_231 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xbb, 4) | — | — |
| stmt_232 | StmtNode | store | 0x495abc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x1, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x495abc | 117 |
| expr_235 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xc2, 4) | — | — |
| stmt_236 | StmtNode | load | 0x495ac0 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x495ac8 | 119 |
| expr_239 | ExprNode | (unique, 0x7d00, 4) (unique, 0x48f00, 4), (const, 0x800, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x495ac8 | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (ram, 0xa729dc, 4), (unique, 0x7d00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x495ad0 | 121 |
| expr_243 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ac, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x495ad0 | 122 |
| expr_245 | ExprNode | None (ram, 0x495af4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x495ad0 | 123 |
| expr_247 | ExprNode | (unique, 0x100000ac, 1) (register, 0x40b0, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | call | 0x495ad8 | 124 |
| expr_249 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x4008, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x495ad8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xda, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x495ad8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xda, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x495ad8 | 127 |
| expr_255 | ExprNode | (ram, 0xa729dc, 4) (unique, 0x23d00, 4), (const, 0xda, 4) | — | — |
| stmt_256 | StmtNode | load | 0x495ae4 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x495ae4 | 129 |
| expr_259 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x495ae4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000c4, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x495ae4 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000184, 8), (const, 0x6, 8) | — | — |
| stmt_264 | StmtNode | call | 0x495aec | 132 |
| expr_265 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x495aec | 133 |
| expr_267 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x495aec | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x495aec | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x495aec | 136 |
| expr_273 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xe3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x495af0 | 137 |
| expr_275 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x495af4 | 138 |
| expr_277 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_278 | StmtNode | return | 0x495b0c | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x495b0c | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x495b0c | 141 |
| expr_283 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x495b0c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x495b0c | 143 |
| expr_287 | ExprNode | (ram, 0xa729dc, 4) (unique, 0x23d00, 4) | — | — |
| stmt_288 | StmtNode | return | 0x495b0c | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x495948 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x495948 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x495974 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x495974 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x495974 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x495974 | (register, 0x40b8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x495978 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x49597c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 8 | 0x49597c | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 9 | 0x49597c | (unique, 0x10000164, 8) = ptradd((unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x14, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000e4, 8), (unique, 0x6db00, 8), (const, 0x14, 8) | inferred |
| 10 | 0x49597c | (register, 0x40c8, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x10, 8)) | (register, 0x40c8, 8) | (unique, 0x10000164, 8), (const, 0x10, 8) | inferred |
| 11 | 0x495980 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x4, 1) | inferred |
| 12 | 0x495984 | if ((register, 0x108, 1)) goto (ram, 0x495a04, 1) |  | (ram, 0x495a04, 1), (register, 0x108, 1) | inferred |
| 13 | 0x495990 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 14 | 0x495990 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 15 | 0x495990 | (unique, 0x10000174, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000d4, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 16 | 0x495990 | (register, 0x40d0, 8) = ptrsub((unique, 0x10000174, 8), (const, 0xc, 8)) | (register, 0x40d0, 8) | (unique, 0x10000174, 8), (const, 0xc, 8) | inferred |
| 17 | 0x4959a0 | (unique, 0x4fd00, 4) = int_left((unique, 0x49300, 4), (const, 0xb, 4)) | (unique, 0x4fd00, 4) | (unique, 0x49300, 4), (const, 0xb, 4) | inferred |
| 18 | 0x4959b8 | (register, 0x4000, 8) = (ram, 0x31a6d0, 8)((unique, 0x100000f4, 8), (const, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x31a6d0, 8), (unique, 0x100000f4, 8), (const, 0x0, 4), (cons... | inferred |
| 19 | 0x4959b8 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100001a5, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100001a5, 8), (const, 0x5b, 4) | inferred |
| 20 | 0x4959b8 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x4fd00, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x4fd00, 4), (const, 0x5b, 4) | inferred |
| 21 | 0x4959b8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x5b, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x5b, 4) | inferred |
| 22 | 0x4959b8 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xa72e40, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xa72e40, 8) | inferred |
| 23 | 0x4959b8 | (unique, 0x100001a5, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x4959c8 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x4e20, 4) | inferred |
| 25 | 0x4959c8 | if ((unique, 0x2800, 1)) goto (ram, 0x495a24, 1) |  | (ram, 0x495a24, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x4959d8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x4959d8 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 28 | 0x4959d8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fc, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4959dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x4959dc | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 31 | 0x4959e0 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 32 | 0x4959e0 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 33 | 0x4959e0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x78, 4) | inferred |
| 34 | 0x4959e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x78, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x78, 4) | inferred |
| 35 | 0x4959e0 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x78, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x78, 4) | inferred |
| 36 | 0x4959ec | (register, 0x4000, 1) = (ram, 0x32e090, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x32e090, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 37 | 0x4959ec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x7c, 4) | inferred |
| 38 | 0x4959ec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x7c, 4) | inferred |
| 39 | 0x4959ec | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x7c, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x7c, 4) | inferred |
| 40 | 0x4959f0 | if ((unique, 0x100001ad, 1)) goto (ram, 0x495a5c, 1) |  | (ram, 0x495a5c, 1), (unique, 0x100001ad, 1) | inferred |
| 41 | 0x4959f0 | (unique, 0x100001ad, 1) = cast((register, 0x4000, 1)) | (unique, 0x100001ad, 1) | (register, 0x4000, 1) | inferred |
| 42 | 0x4959f8 | (ram, 0x4956bc, 8)((register, 0x4008, 4)) |  | (ram, 0x4956bc, 8), (register, 0x4008, 4) | inferred |
| 43 | 0x4959f8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x84, 4) | inferred |
| 44 | 0x4959f8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x84, 4) | inferred |
| 45 | 0x4959f8 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x84, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x84, 4) | inferred |
| 46 | 0x495a00 | branch((ram, 0x495a60, 1)) |  | (ram, 0x495a60, 1) | inferred |
| 47 | 0x495a0c | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x4e20, 4) | inferred |
| 48 | 0x495a0c | if ((unique, 0x2800, 1)) goto (ram, 0x495af0, 1) |  | (ram, 0x495af0, 1), (unique, 0x2800, 1) | inferred |
| 49 | 0x495a18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x495a18 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 51 | 0x495a18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000104, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000104, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 52 | 0x495a1c | (ram, 0x31e630, 8)((register, 0x4000, 8)) |  | (ram, 0x31e630, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x495a1c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x148, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x148, 4) | inferred |
| 54 | 0x495a20 | branch((ram, 0x495af0, 1)) |  | (ram, 0x495af0, 1) | inferred |
| 55 | 0x495a2c | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x61a8, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x61a8, 4) | inferred |
| 56 | 0x495a2c | if ((unique, 0x2800, 1)) goto (ram, 0x495aa4, 1) |  | (ram, 0x495aa4, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x495a34 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (const, 0xffffb1e0, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0xffffb1e0, 4) | exact |
| 58 | 0x495a3c | (ram, 0x325fe0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x325fe0, 8), (unique, 0x23d00, 4) | inferred |
| 59 | 0x495a3c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x127, 4) | inferred |
| 60 | 0x495a3c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x127, 4) | inferred |
| 61 | 0x495a3c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x127, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x127, 4) | inferred |
| 62 | 0x495a48 | (register, 0x4000, 1) = (ram, 0x31fee0, 8)((unique, 0x23d00, 4), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x31fee0, 8), (unique, 0x23d00, 4), (register, 0x4000, 8) | inferred |
| 63 | 0x495a48 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4) | inferred |
| 64 | 0x495a48 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4) | inferred |
| 65 | 0x495a48 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x12b, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x12b, 4) | inferred |
| 66 | 0x495a54 | (ram, 0x319660, 8)((unique, 0x23d00, 4)) |  | (ram, 0x319660, 8), (unique, 0x23d00, 4) | inferred |
| 67 | 0x495a54 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12f, 4) | inferred |
| 68 | 0x495a54 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12f, 4) | inferred |
| 69 | 0x495a54 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x12f, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x12f, 4) | inferred |
| 70 | 0x495a58 | branch((ram, 0x495aa4, 1)) |  | (ram, 0x495aa4, 1) | inferred |
| 71 | 0x495a60 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 72 | 0x495a60 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 73 | 0x495a60 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 74 | 0x495a64 | (ram, 0x31e630, 8)((register, 0x40a8, 8)) |  | (ram, 0x31e630, 8), (register, 0x40a8, 8) | inferred |
| 75 | 0x495a64 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x89, 4) | inferred |
| 76 | 0x495a64 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x89, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x89, 4) | inferred |
| 77 | 0x495a64 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x89, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x89, 4) | inferred |
| 78 | 0x495a68 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x495a68 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 80 | 0x495a6c | (ram, 0x319660, 8)((register, 0x4000, 4)) |  | (ram, 0x319660, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x495a6c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 82 | 0x495a6c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8e, 4) | inferred |
| 83 | 0x495a6c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8e, 4) | inferred |
| 84 | 0x495a6c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x8e, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x8e, 4) | inferred |
| 85 | 0x495a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 86 | 0x495a70 | (unique, 0x1000014c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 87 | 0x495a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x495a78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 89 | 0x495a7c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 90 | 0x495a7c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 91 | 0x495a7c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x96, 4) | inferred |
| 92 | 0x495a7c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x96, 4) | inferred |
| 93 | 0x495a7c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x96, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x96, 4) | inferred |
| 94 | 0x495a88 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 95 | 0x495a8c | if ((register, 0x108, 1)) goto (ram, 0x495aa4, 1) |  | (ram, 0x495aa4, 1), (register, 0x108, 1) | inferred |
| 96 | 0x495a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 97 | 0x495a90 | (unique, 0x10000154, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x495a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x495a98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 100 | 0x495a9c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 101 | 0x495a9c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb5, 4) | inferred |
| 102 | 0x495a9c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb5, 4) | inferred |
| 103 | 0x495a9c | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xb5, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xb5, 4) | inferred |
| 104 | 0x495aa0 | (ram, 0x32c240, 8)((register, 0x4000, 4)) |  | (ram, 0x32c240, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x495aa0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xb7, 4) | inferred |
| 106 | 0x495aa0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb7, 4) | inferred |
| 107 | 0x495aa0 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xb7, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xb7, 4) | inferred |
| 108 | 0x495aa4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 109 | 0x495aa4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 110 | 0x495aa4 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0... | inferred |
| 111 | 0x495aa4 | (register, 0x40b0, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b0, 1), (register, 0x4000, 1)) | (register, 0x40b0, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x40b0, 1)... | inferred |
| 112 | 0x495aac | (ram, 0x325d20, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x325d20, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 113 | 0x495aac | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xbb, 4) | inferred |
| 114 | 0x495aac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xbb, 4) | inferred |
| 115 | 0x495aac | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xbb, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xbb, 4) | inferred |
| 116 | 0x495abc | *((register, 0x40c8, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x1, 1) | exact |
| 117 | 0x495abc | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xc2, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xc2, 4) | inferred |
| 118 | 0x495ac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 119 | 0x495ac8 | (unique, 0x7d00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x800, 4)) | (unique, 0x7d00, 4) | (unique, 0x48f00, 4), (const, 0x800, 4) | inferred |
| 120 | 0x495ac8 | (unique, 0x23d00, 4) = (ram, 0xa729dc, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (ram, 0xa729dc, 4), (unique, 0x7d00, 4) | exact |
| 121 | 0x495ad0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ac, 1), (const, 0x0, 1) | inferred |
| 122 | 0x495ad0 | if ((unique, 0x30c00, 1)) goto (ram, 0x495af4, 1) |  | (ram, 0x495af4, 1), (unique, 0x30c00, 1) | inferred |
| 123 | 0x495ad0 | (unique, 0x100000ac, 1) = int_and((register, 0x40b0, 1), (const, 0x1, 1)) | (unique, 0x100000ac, 1) | (register, 0x40b0, 1), (const, 0x1, 1) | inferred |
| 124 | 0x495ad8 | (ram, 0x491ff0, 8)((register, 0x4008, 4)) |  | (ram, 0x491ff0, 8), (register, 0x4008, 4) | inferred |
| 125 | 0x495ad8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xda, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xda, 4) | inferred |
| 126 | 0x495ad8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xda, 4) | inferred |
| 127 | 0x495ad8 | (ram, 0xa729dc, 4) = indirect((unique, 0x23d00, 4), (const, 0xda, 4)) | (ram, 0xa729dc, 4) | (unique, 0x23d00, 4), (const, 0xda, 4) | inferred |
| 128 | 0x495ae4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x495ae4 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 130 | 0x495ae4 | (unique, 0x10000184, 8) = ptradd((unique, 0x100000c4, 8), (register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000c4, 8), (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 131 | 0x495ae4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000184, 8), (const, 0x6, 8) | inferred |
| 132 | 0x495aec | (ram, 0x4949e0, 8)((register, 0x4008, 4), (register, 0x4008, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 133 | 0x495aec | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 134 | 0x495aec | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe3, 4) | inferred |
| 135 | 0x495aec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe3, 4) | inferred |
| 136 | 0x495aec | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xe3, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xe3, 4) | inferred |
| 137 | 0x495af0 | (ram, 0xa729dc, 4) = phi((ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4) | inferred |
| 138 | 0x495af4 | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 139 | 0x495b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 140 | 0x495b0c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x495b0c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 142 | 0x495b0c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 143 | 0x495b0c | (ram, 0xa729dc, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xa729dc, 4) | (unique, 0x23d00, 4) | inferred |
| 144 | 0x495b0c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x495948\n0x495984"]
    BB1["Block 1\n0x495a04\n0x495a0c"]
    BB2["Block 2\n0x495a10\n0x495a20"]
    BB3["Block 3\n0x495988\n0x4959c8"]
    BB4["Block 4\n0x495a24\n0x495a2c"]
    BB5["Block 5\n0x495a30\n0x495a58"]
    BB6["Block 6\n0x4959cc\n0x4959f0"]
    BB7["Block 7\n0x4959f4\n0x495a00"]
    BB8["Block 8\n0x495a60\n0x495a8c"]
    BB9["Block 9\n0x495a90\n0x495aa0"]
    BB10["Block 10\n0x495aa4\n0x495ad0"]
    BB11["Block 11\n0x495af4\n0x495b0c"]
    BB12["Block 12\n0x495ad4\n0x495aec"]
    BB13["Block 13\n0x495af0\n0x495b0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x495948 | 0x495984 | 0 | 2 |
| 1 | 0x495a04 | 0x495a0c | 1 | 2 |
| 2 | 0x495a10 | 0x495a20 | 1 | 1 |
| 3 | 0x495988 | 0x4959c8 | 1 | 2 |
| 4 | 0x495a24 | 0x495a2c | 1 | 2 |
| 5 | 0x495a30 | 0x495a58 | 1 | 1 |
| 6 | 0x4959cc | 0x4959f0 | 1 | 2 |
| 7 | 0x4959f4 | 0x495a00 | 1 | 1 |
| 8 | 0x495a60 | 0x495a8c | 2 | 2 |
| 9 | 0x495a90 | 0x495aa0 | 1 | 1 |
| 10 | 0x495aa4 | 0x495ad0 | 4 | 2 |
| 11 | 0x495af4 | 0x495b0c | 1 | 0 |
| 12 | 0x495ad4 | 0x495aec | 1 | 1 |
| 13 | 0x495af0 | 0x495b0c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x495948\n0x495987"]
    BB1["Block 1\n0x495988\n0x4959cb"]
    BB2["Block 2\n0x4959cc\n0x4959f3"]
    BB3["Block 3\n0x4959f4\n0x495a03"]
    BB4["Block 4\n0x495a04\n0x495a0f"]
    BB5["Block 5\n0x495a10\n0x495a23"]
    BB6["Block 6\n0x495a24\n0x495a2f"]
    BB7["Block 7\n0x495a30\n0x495a5b"]
    BB8["Block 8\n0x495a5c\n0x495a5f"]
    BB9["Block 9\n0x495a60\n0x495a8f"]
    BB10["Block 10\n0x495a90\n0x495aa3"]
    BB11["Block 11\n0x495aa4\n0x495ad3"]
    BB12["Block 12\n0x495ad4\n0x495aef"]
    BB13["Block 13\n0x495af0\n0x495af3"]
    BB14["Block 14\n0x495af4\n0x495b0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x495948 | 0x495987 | 16 |
| 1 | 0x495988 | 0x4959cb | 17 |
| 2 | 0x4959cc | 0x4959f3 | 10 |
| 3 | 0x4959f4 | 0x495a03 | 4 |
| 4 | 0x495a04 | 0x495a0f | 3 |
| 5 | 0x495a10 | 0x495a23 | 5 |
| 6 | 0x495a24 | 0x495a2f | 3 |
| 7 | 0x495a30 | 0x495a5b | 11 |
| 8 | 0x495a5c | 0x495a5f | 1 |
| 9 | 0x495a60 | 0x495a8f | 12 |
| 10 | 0x495a90 | 0x495aa3 | 5 |
| 11 | 0x495aa4 | 0x495ad3 | 12 |
| 12 | 0x495ad4 | 0x495aef | 7 |
| 13 | 0x495af0 | 0x495af3 | 1 |
| 14 | 0x495af4 | 0x495b0f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 10 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |
| parameter | pBuffer | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a6d0, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x32e090, 8) |
| call_arg | callee: (ram, 0x4956bc, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x325fe0, 8) |
| call_arg | callee: (ram, 0x31fee0, 8) |
| call_arg | callee: (ram, 0x319660, 8) |
| call_arg | callee: (ram, 0x31e630, 8) |
| call_arg | callee: (ram, 0x319660, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c240, 8) |
| call_arg | callee: (ram, 0x325d20, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FinishLoadingLargeFile["FinishLoadingLargeFile"]
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> FinishLoadingLargeFile
    _rwStreamInitialize_callee["_rwStreamInitialize"]
    FinishLoadingLargeFile -->|"call"| _rwStreamInitialize_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    FinishLoadingLargeFile -->|"call"| SetCurrentTxd_callee
    FinishLoadClumpFile_callee["FinishLoadClumpFile"]
    FinishLoadingLargeFile -->|"call"| FinishLoadClumpFile_callee
    AddToLoadedVehiclesList_callee["AddToLoadedVehiclesList"]
    FinishLoadingLargeFile -->|"call"| AddToLoadedVehiclesList_callee
    RemoveRef_callee["RemoveRef"]
    FinishLoadingLargeFile -->|"call"| RemoveRef_callee
    AddRef_callee["AddRef"]
    FinishLoadingLargeFile -->|"call"| AddRef_callee
    FinishLoadTxd_callee["FinishLoadTxd"]
    FinishLoadingLargeFile -->|"call"| FinishLoadTxd_callee
    RemoveRefWithoutDelete_callee["RemoveRefWithoutDelete"]
    FinishLoadingLargeFile -->|"call"| RemoveRefWithoutDelete_callee
    RemoveRef_callee["RemoveRef"]
    FinishLoadingLargeFile -->|"call"| RemoveRef_callee
    RemoveRefWithoutDelete_callee["RemoveRefWithoutDelete"]
    FinishLoadingLargeFile -->|"call"| RemoveRefWithoutDelete_callee
    None_callee[""]
    FinishLoadingLargeFile --->|"indirect"| None_callee
    None_callee[""]
    FinishLoadingLargeFile --->|"indirect"| None_callee
    RemoveAnimBlockRefWithoutDelete_callee["RemoveAnimBlockRefWithoutDelete"]
    FinishLoadingLargeFile -->|"call"| RemoveAnimBlockRefWithoutDelete_callee
    RwStreamClose_callee["RwStreamClose"]
    FinishLoadingLargeFile -->|"call"| RwStreamClose_callee
    RemoveModel_callee["RemoveModel"]
    FinishLoadingLargeFile -->|"call"| RemoveModel_callee
    RequestModel_callee["RequestModel"]
    FinishLoadingLargeFile -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStreamInitialize` | `—` | `0x31a6d0` | `0x4959b8` | No | Yes | _rwStreamInitialize |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x4959e0` | No | Yes | SetCurrentTxd |
| `FinishLoadClumpFile` | `CFileLoader` | `0x32e090` | `0x4959ec` | No | Yes | FinishLoadClumpFile |
| `AddToLoadedVehiclesList` | `CStreaming` | `0x4956bc` | `0x4959f8` | No | No |  |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x495a1c` | No | Yes | RemoveRef |
| `AddRef` | `CTxdStore` | `0x325fe0` | `0x495a3c` | No | Yes | AddRef |
| `FinishLoadTxd` | `CTxdStore` | `0x31fee0` | `0x495a48` | No | Yes | FinishLoadTxd |
| `RemoveRefWithoutDelete` | `CTxdStore` | `0x319660` | `0x495a54` | No | Yes | RemoveRefWithoutDelete |
| `RemoveRef` | `CBaseModelInfo` | `0x31e630` | `0x495a64` | No | Yes | RemoveRef |
| `RemoveRefWithoutDelete` | `CTxdStore` | `0x319660` | `0x495a6c` | No | Yes | RemoveRefWithoutDelete |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x495a7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x495a9c` | Yes | No |  |
| `RemoveAnimBlockRefWithoutDelete` | `CAnimManager` | `0x32c240` | `0x495aa0` | No | Yes | RemoveAnimBlockRefWithoutDelete |
| `RwStreamClose` | `—` | `0x325d20` | `0x495aac` | No | Yes | RwStreamClose |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x495ad8` | No | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x495aec` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870aa8` | — | — | INDIRECTION | No | Yes |
| `0x8b0230` | — | — | DATA | No | Yes |
| `0x4943c8` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

