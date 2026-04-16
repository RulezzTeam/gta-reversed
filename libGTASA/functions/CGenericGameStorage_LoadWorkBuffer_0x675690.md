# Function: `LoadWorkBuffer`

> **Qualified Name:** `CGenericGameStorage::LoadWorkBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675690` |
| **Signature** | `bool LoadWorkBuffer(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x675690` .. `0x6757d3` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1015
DWARF DIE: cc130d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675690
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool LoadWorkBuffer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadBytes @ 0x31d6f0 | CFileMgr
 * CALLEE: GetErrorReadWrite @ 0x32aa30 | CFileMgr
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* GenericGameStorage_overlap.cpp:1015
   DWARF DIE: cc130d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::LoadWorkBuffer(void)

{
  uint size;
  uint uVar1;
  int iVar2;
  int32 iVar3;
  
                    /* Unresolved local var: UInt32 SizeOfData@[???] */
  if (!ms_bFailed) {
    size = ms_FileSize - ms_FilePos;
    if (ms_FilePos + 65000 <= ms_FileSize) {
      size = 65000;
    }
                    /* Begin: inline int32 align4bytes(int32 value) */
    if ((size != 0) && (size == (size + 3 & 0xfffffffc))) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 AmountRead@[???] */
      uVar1 = CFileMgr::ReadBytes(ms_FileHandle,(char *)_ms_WorkBuffer,size);
                    /* Begin: inline void Initialize(EndianBuffer * this, uint8 * data, size_t size)
                        */
      ms_WorkBuffer.size = (size_t)size;
      ms_WorkBuffer.data = _ms_WorkBuffer;
      iVar2 = CFileMgr::GetErrorReadWrite(ms_FileHandle);
      if ((uVar1 == size) && (iVar2 == 0)) {
        ms_WorkBufferSize = size;
        ms_WorkBufferPos = 0;
        ms_FilePos = ms_FilePos + size;
        return true;
      }
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
                    /* Begin: inline bool CloseFile(void) */
      PcSaveHelper.ErrorCode = 5;
      if (_ms_WorkBuffer != (uint8 *)0x0) {
        operator_delete__(_ms_WorkBuffer);
        _ms_WorkBuffer = (uint8 *)0x0;
        ms_WorkBuffer.data = (uint8 *)0x0;
        ms_WorkBuffer.size = 0;
      }
      iVar3 = CFileMgr::CloseFile(ms_FileHandle);
      if (iVar3 != 0) {
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
        PcSaveHelper.ErrorCode = 6;
      }
      ms_bFailed = true;
      return false;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6756b4` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0xd9ae20, 1)` | Boolean NOT (logical negation) |
| 1 | `0x6756b4` | **CBRANCH** | `` | `(ram, 0x6756d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6756bc` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 3 | `0x6756bc` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 4 | `0x6756bc` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 5 | `0x6756bc` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 6 | `0x6756bc` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 7 | `0x6756bc` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 8 | `0x6756bc` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 9 | `0x6756bc` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 10 | `0x6756bc` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 11 | `0x6756bc` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 12 | `0x6756d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x6756d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x6756d0` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 15 | `0x6756d0` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6756d0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 17 | `0x6756d0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 18 | `0x6756d0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 19 | `0x6756d0` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 20 | `0x6756d0` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 21 | `0x6756d0` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 22 | `0x6756d0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 23 | `0x6756d0` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 24 | `0x6756d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x6756d0` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 26 | `0x6756d0` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 27 | `0x6756d0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 28 | `0x6756d0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 29 | `0x6756d0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 30 | `0x6756d0` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 31 | `0x6756d0` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 32 | `0x6756d0` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 33 | `0x6756d0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x6756d0` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 35 | `0x6756d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x6756d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x6756d0` | **COPY** | `(ram, 0x98cb04, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 38 | `0x6756d0` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 39 | `0x6756d0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 40 | `0x6756d0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 41 | `0x6756d0` | **COPY** | `(ram, 0xd9ae08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x6756d0` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 43 | `0x6756d0` | **COPY** | `(ram, 0xd9ae18, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 44 | `0x6756d0` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 45 | `0x6756d0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 46 | `0x6756d0` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 47 | `0x6756d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 48 | `0x6756f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd9ae18, 4), (const, 0xfde8, 4)` | Integer addition |
| 49 | `0x6756f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae18, 4)` | Integer subtraction |
| 50 | `0x6756fc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 4), (ram, 0xd9ae1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 51 | `0x6756fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6756fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfde8, 4)` | Direct copy/assignment of a value |
| 53 | `0x6756fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x675700` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x675700` | **CBRANCH** | `` | `(ram, 0x6756b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x675704` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer addition |
| 57 | `0x675708` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 58 | `0x67570c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (unique, 0x24300, 4)` | Integer equality comparison (==) |
| 59 | `0x675710` | **CBRANCH** | `` | `(ram, 0x6756b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x675730` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d6f0, 8), (ram, 0xd9ae10, 8), (unique, 0x1000003b, 8), (uni...` | Direct function call |
| 61 | `0x675730` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x675730` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x675730` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x675730` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x675730` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x675730` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x675730` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x675730` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x675730` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x675730` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x675730` | **CAST** | `(unique, 0x1000003b, 8)` | `(ram, 0xd9adf0, 8)` | Type cast without changing bit representation |
| 72 | `0x675748` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x67574c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 74 | `0x675750` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa30, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 75 | `0x675750` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x675750` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x675750` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x675750` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(register, 0x4048, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x675750` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x675750` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x675750` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x675750` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x675750` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x675750` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x675754` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x3b200, 4)` | Integer equality comparison (==) |
| 86 | `0x675758` | **CBRANCH** | `` | `(ram, 0x67578c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x67575c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 88 | `0x67575c` | **CBRANCH** | `` | `(ram, 0x67578c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x675774` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd9ae18, 4), (unique, 0x3b200, 4)` | Integer addition |
| 90 | `0x67579c` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 91 | `0x6757a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6757a0` | **CBRANCH** | `` | `(ram, 0x6757b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6757a4` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 94 | `0x6757a4` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6757a4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6757a8` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x6757ac` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x6757ac` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6757b0` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6757b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 118 | `0x6757b4` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6757b4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6757b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x6757b8` | **CBRANCH** | `` | `(ram, 0x6757c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x6757c0` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 131 | `0x6757c4` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 226 | 227 | 1 |
| size | (unique, 0x3b200, 4) | ? | — | 110 | 682 | 572 |
| size | (unique, 0x3b200, 4) | ? | — | 108 | 293 | 185 |
| size | (unique, 0x79a00, 4) | ? | — | 93 | 293 | 200 |
| uVar1 | (register, 0x4000, 4) | ? | — | 144 | 166 | 22 |
| iVar2 | (register, 0x4000, 4) | ? | — | 161 | 173 | 12 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| size | (unique, 0x3b200, 4) | 0x6756fc | INT_NOTEQUAL@0x675700, INT_ADD@0x675704, INT_EQUAL@0x67570c, CALL@0x675730, INT_ZEXT@0x... |

### SSA Def-Use Graph

Nodes: 6 | Edges: 19

## Decompiler AST

Nodes: 279 | Edges: 278

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675690 | — |
| block_1 | BlockNode | B1 | 0x6756d4 | — |
| block_2 | BlockNode | B2 | 0x6756fc | — |
| block_3 | BlockNode | B3 | 0x6756fc | — |
| block_4 | BlockNode | B4 | 0x675704 | — |
| block_5 | BlockNode | B5 | 0x675714 | — |
| block_6 | BlockNode | B6 | 0x67575c | — |
| block_7 | BlockNode | B7 | 0x67578c | — |
| block_8 | BlockNode | B8 | 0x6757a4 | — |
| block_9 | BlockNode | B9 | 0x6757b0 | — |
| block_10 | BlockNode | B10 | 0x6757bc | — |
| block_11 | BlockNode | B11 | 0x6756bc | — |
| block_12 | BlockNode | B12 | 0x6756bc | — |
| block_13 | BlockNode | B13 | 0x6756b8 | — |
| stmt_0 | StmtNode | assignment | 0x6756b4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6756b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x6756d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6756bc | 2 |
| expr_5 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6756bc | 3 |
| expr_7 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6756bc | 4 |
| expr_9 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6756bc | 5 |
| expr_11 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6756bc | 6 |
| expr_13 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6756bc | 7 |
| expr_15 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6756bc | 8 |
| expr_17 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6756bc | 9 |
| expr_19 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6756bc | 10 |
| expr_21 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6756bc | 11 |
| expr_23 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_24 | StmtNode | return | 0x6756d0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6756d0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6756d0 | 14 |
| expr_29 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6756d0 | 15 |
| expr_31 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6756d0 | 16 |
| expr_33 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6756d0 | 17 |
| expr_35 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6756d0 | 18 |
| expr_37 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6756d0 | 19 |
| expr_39 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6756d0 | 20 |
| expr_41 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6756d0 | 21 |
| expr_43 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6756d0 | 22 |
| expr_45 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6756d0 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6756d0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6756d0 | 25 |
| expr_51 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6756d0 | 26 |
| expr_53 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6756d0 | 27 |
| expr_55 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6756d0 | 28 |
| expr_57 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6756d0 | 29 |
| expr_59 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6756d0 | 30 |
| expr_61 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6756d0 | 31 |
| expr_63 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6756d0 | 32 |
| expr_65 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6756d0 | 33 |
| expr_67 | ExprNode | (ram, 0xd9ae20, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6756d0 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_70 | StmtNode | return | 0x6756d0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6756d0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6756d0 | 37 |
| expr_75 | ExprNode | (ram, 0x98cb04, 4) (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6756d0 | 38 |
| expr_77 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6756d0 | 39 |
| expr_79 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6756d0 | 40 |
| expr_81 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6756d0 | 41 |
| expr_83 | ExprNode | (ram, 0xd9ae08, 4) (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6756d0 | 42 |
| expr_85 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6756d0 | 43 |
| expr_87 | ExprNode | (ram, 0xd9ae18, 4) (unique, 0x23d00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6756d0 | 44 |
| expr_89 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6756d0 | 45 |
| expr_91 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6756d0 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_94 | StmtNode | return | 0x6756d0 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6756f0 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd9ae18, 4), (const, 0xfde8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6756f4 | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (ram, 0xd9ae1c, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6756fc | 50 |
| expr_101 | ExprNode | (unique, 0x3600, 1) (unique, 0x23d00, 4), (ram, 0xd9ae1c, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6756fc | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6756fc | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (const, 0xfde8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6756fc | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x675700 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x675700 | 55 |
| expr_111 | ExprNode | None (ram, 0x6756b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x675704 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x675708 | 57 |
| expr_115 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67570c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (unique, 0x24300, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x675710 | 59 |
| expr_119 | ExprNode | None (ram, 0x6756b8, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x675730 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x31d6f0, 8), (ram, 0xd9ae10, 8), (unique, 0x1000... | — | — |
| stmt_122 | StmtNode | assignment | 0x675730 | 61 |
| expr_123 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x90, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x675730 | 62 |
| expr_125 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x90, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x675730 | 63 |
| expr_127 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x90, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x675730 | 64 |
| expr_129 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x90, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x675730 | 65 |
| expr_131 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x90, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x675730 | 66 |
| expr_133 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x90, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x675730 | 67 |
| expr_135 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x675730 | 68 |
| expr_137 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x675730 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x90, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x675730 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x90, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x675730 | 71 |
| expr_143 | ExprNode | (unique, 0x1000003b, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x675748 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x67574c | 73 |
| expr_147 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_148 | StmtNode | call | 0x675750 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x32aa30, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x675750 | 75 |
| expr_151 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xa1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x675750 | 76 |
| expr_153 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xa1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x675750 | 77 |
| expr_155 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xa1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x675750 | 78 |
| expr_157 | ExprNode | (ram, 0xd9ae00, 8) (register, 0x4048, 8), (const, 0xa1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x675750 | 79 |
| expr_159 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xa1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x675750 | 80 |
| expr_161 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xa1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x675750 | 81 |
| expr_163 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xa1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x675750 | 82 |
| expr_165 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0xa1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x675750 | 83 |
| expr_167 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x675750 | 84 |
| expr_169 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xa1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x675754 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x3b200, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x675758 | 86 |
| expr_173 | ExprNode | None (ram, 0x67578c, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x67575c | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x67575c | 88 |
| expr_177 | ExprNode | None (ram, 0x67578c, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x675774 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd9ae18, 4), (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67579c | 90 |
| expr_181 | ExprNode | (ram, 0xd9b318, 4) (const, 0x5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6757a0 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6757a0 | 92 |
| expr_185 | ExprNode | None (ram, 0x6757b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | call | 0x6757a4 | 93 |
| expr_187 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6757a4 | 94 |
| expr_189 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xd3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6757a4 | 95 |
| expr_191 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xd3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6757a4 | 96 |
| expr_193 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xd3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6757a4 | 97 |
| expr_195 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xd3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6757a4 | 98 |
| expr_197 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xd3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6757a4 | 99 |
| expr_199 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xd3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6757a4 | 100 |
| expr_201 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xd3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6757a4 | 101 |
| expr_203 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0xd3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6757a4 | 102 |
| expr_205 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xd3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6757a4 | 103 |
| expr_207 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xd3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6757a8 | 104 |
| expr_209 | ExprNode | (ram, 0xd9adf0, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6757ac | 105 |
| expr_211 | ExprNode | (ram, 0xd9adf8, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6757ac | 106 |
| expr_213 | ExprNode | (ram, 0xd9ae00, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6757b0 | 107 |
| expr_215 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6757b0 | 108 |
| expr_217 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6757b0 | 109 |
| expr_219 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6757b0 | 110 |
| expr_221 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6757b0 | 111 |
| expr_223 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6757b0 | 112 |
| expr_225 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6757b0 | 113 |
| expr_227 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6757b0 | 114 |
| expr_229 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6757b0 | 115 |
| expr_231 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6757b0 | 116 |
| expr_233 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6757b4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6757b4 | 118 |
| expr_237 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xe2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6757b4 | 119 |
| expr_239 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xe2, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6757b4 | 120 |
| expr_241 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xe2, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6757b4 | 121 |
| expr_243 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xe2, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6757b4 | 122 |
| expr_245 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xe2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6757b4 | 123 |
| expr_247 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xe2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6757b4 | 124 |
| expr_249 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xe2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6757b4 | 125 |
| expr_251 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0xe2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6757b4 | 126 |
| expr_253 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xe2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6757b4 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xe2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6757b8 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x6757b8 | 129 |
| expr_259 | ExprNode | None (ram, 0x6757c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6757c0 | 130 |
| expr_261 | ExprNode | (ram, 0xd9b318, 4) (const, 0x6, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6757c4 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6756b4 | (unique, 0x31500, 1) = bool_negate((ram, 0xd9ae20, 1)) | (unique, 0x31500, 1) | (ram, 0xd9ae20, 1) | inferred |
| 1 | 0x6756b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6756d4, 1) |  | (ram, 0x6756d4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x6756bc | (ram, 0x98cb04, 4) = copy((ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4) | inferred |
| 3 | 0x6756bc | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 4 | 0x6756bc | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 5 | 0x6756bc | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 6 | 0x6756bc | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 7 | 0x6756bc | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 8 | 0x6756bc | (ram, 0xd9ae18, 4) = copy((ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4) | inferred |
| 9 | 0x6756bc | (ram, 0xd9ae1c, 4) = copy((ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4) | inferred |
| 10 | 0x6756bc | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 11 | 0x6756bc | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 12 | 0x6756d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x6756d0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x6756d0 | (ram, 0x98cb04, 4) = copy((ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4) | inferred |
| 15 | 0x6756d0 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 16 | 0x6756d0 | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 17 | 0x6756d0 | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 18 | 0x6756d0 | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 19 | 0x6756d0 | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 20 | 0x6756d0 | (ram, 0xd9ae18, 4) = copy((ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4) | inferred |
| 21 | 0x6756d0 | (ram, 0xd9ae1c, 4) = copy((ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4) | inferred |
| 22 | 0x6756d0 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 23 | 0x6756d0 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 24 | 0x6756d0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x6756d0 | (ram, 0x98cb04, 4) = copy((ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4) | inferred |
| 26 | 0x6756d0 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 27 | 0x6756d0 | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 28 | 0x6756d0 | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 29 | 0x6756d0 | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 30 | 0x6756d0 | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 31 | 0x6756d0 | (ram, 0xd9ae18, 4) = copy((ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4) | inferred |
| 32 | 0x6756d0 | (ram, 0xd9ae1c, 4) = copy((ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4) | inferred |
| 33 | 0x6756d0 | (ram, 0xd9ae20, 1) = copy((const, 0x1, 1)) | (ram, 0xd9ae20, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x6756d0 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 35 | 0x6756d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x6756d0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x6756d0 | (ram, 0x98cb04, 4) = copy((unique, 0x3b200, 4)) | (ram, 0x98cb04, 4) | (unique, 0x3b200, 4) | inferred |
| 38 | 0x6756d0 | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 39 | 0x6756d0 | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 40 | 0x6756d0 | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 41 | 0x6756d0 | (ram, 0xd9ae08, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ae08, 4) | (const, 0x0, 4) | inferred |
| 42 | 0x6756d0 | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 43 | 0x6756d0 | (ram, 0xd9ae18, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xd9ae18, 4) | (unique, 0x23d00, 4) | inferred |
| 44 | 0x6756d0 | (ram, 0xd9ae1c, 4) = copy((ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4) | inferred |
| 45 | 0x6756d0 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 46 | 0x6756d0 | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 47 | 0x6756d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 48 | 0x6756f0 | (unique, 0x23d00, 4) = (ram, 0xd9ae18, 4) + (const, 0xfde8, 4) | (unique, 0x23d00, 4) | (ram, 0xd9ae18, 4), (const, 0xfde8, 4) | exact |
| 49 | 0x6756f4 | (unique, 0x79a00, 4) = (ram, 0xd9ae1c, 4) - (ram, 0xd9ae18, 4) | (unique, 0x79a00, 4) | (ram, 0xd9ae1c, 4), (ram, 0xd9ae18, 4) | exact |
| 50 | 0x6756fc | (unique, 0x3600, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xd9ae1c, 4)) | (unique, 0x3600, 1) | (unique, 0x23d00, 4), (ram, 0xd9ae1c, 4) | inferred |
| 51 | 0x6756fc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 52 | 0x6756fc | (unique, 0x3b200, 4) = copy((const, 0xfde8, 4)) | (unique, 0x3b200, 4) | (const, 0xfde8, 4) | inferred |
| 53 | 0x6756fc | (unique, 0x3b200, 4) = phi((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 54 | 0x675700 | (unique, 0x31500, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 55 | 0x675700 | if ((unique, 0x31500, 1)) goto (ram, 0x6756b8, 1) |  | (ram, 0x6756b8, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x675704 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | exact |
| 57 | 0x675708 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffffc, 4) | inferred |
| 58 | 0x67570c | (register, 0x108, 1) = int_equal((unique, 0x3b200, 4), (unique, 0x24300, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (unique, 0x24300, 4) | inferred |
| 59 | 0x675710 | if ((register, 0x108, 1)) goto (ram, 0x6756b8, 1) |  | (ram, 0x6756b8, 1), (register, 0x108, 1) | inferred |
| 60 | 0x675730 | (register, 0x4000, 4) = (ram, 0x31d6f0, 8)((ram, 0xd9ae10, 8), (unique, 0x1000003b, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x31d6f0, 8), (ram, 0xd9ae10, 8), (unique, 0x1000003b, 8), (u... | inferred |
| 61 | 0x675730 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x90, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x90, 4) | inferred |
| 62 | 0x675730 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x90, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x90, 4) | inferred |
| 63 | 0x675730 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x90, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x90, 4) | inferred |
| 64 | 0x675730 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x90, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x90, 4) | inferred |
| 65 | 0x675730 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x90, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x90, 4) | inferred |
| 66 | 0x675730 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x90, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x90, 4) | inferred |
| 67 | 0x675730 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x90, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x90, 4) | inferred |
| 68 | 0x675730 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x90, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x90, 4) | inferred |
| 69 | 0x675730 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x90, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x90, 4) | inferred |
| 70 | 0x675730 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x90, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x90, 4) | inferred |
| 71 | 0x675730 | (unique, 0x1000003b, 8) = cast((ram, 0xd9adf0, 8)) | (unique, 0x1000003b, 8) | (ram, 0xd9adf0, 8) | inferred |
| 72 | 0x675748 | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 73 | 0x67574c | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf0, 8) | inferred |
| 74 | 0x675750 | (register, 0x4000, 4) = (ram, 0x32aa30, 8)((ram, 0xd9ae10, 8)) | (register, 0x4000, 4) | (ram, 0x32aa30, 8), (ram, 0xd9ae10, 8) | inferred |
| 75 | 0x675750 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xa1, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xa1, 4) | inferred |
| 76 | 0x675750 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xa1, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xa1, 4) | inferred |
| 77 | 0x675750 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xa1, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xa1, 4) | inferred |
| 78 | 0x675750 | (ram, 0xd9ae00, 8) = indirect((register, 0x4048, 8), (const, 0xa1, 4)) | (ram, 0xd9ae00, 8) | (register, 0x4048, 8), (const, 0xa1, 4) | inferred |
| 79 | 0x675750 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xa1, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xa1, 4) | inferred |
| 80 | 0x675750 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xa1, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xa1, 4) | inferred |
| 81 | 0x675750 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xa1, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xa1, 4) | inferred |
| 82 | 0x675750 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xa1, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xa1, 4) | inferred |
| 83 | 0x675750 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xa1, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xa1, 4) | inferred |
| 84 | 0x675750 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xa1, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xa1, 4) | inferred |
| 85 | 0x675754 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x3b200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x3b200, 4) | inferred |
| 86 | 0x675758 | if ((register, 0x108, 1)) goto (ram, 0x67578c, 1) |  | (ram, 0x67578c, 1), (register, 0x108, 1) | inferred |
| 87 | 0x67575c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 88 | 0x67575c | if ((unique, 0x31300, 1)) goto (ram, 0x67578c, 1) |  | (ram, 0x67578c, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x675774 | (unique, 0x23d00, 4) = (ram, 0xd9ae18, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (ram, 0xd9ae18, 4), (unique, 0x3b200, 4) | exact |
| 90 | 0x67579c | (ram, 0xd9b318, 4) = copy((const, 0x5, 4)) | (ram, 0xd9b318, 4) | (const, 0x5, 4) | inferred |
| 91 | 0x6757a0 | (unique, 0x31600, 1) = int_notequal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6757a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6757b0, 1) |  | (ram, 0x6757b0, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x6757a4 | (ram, 0x31de60, 8)((ram, 0xd9adf0, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | inferred |
| 94 | 0x6757a4 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xd3, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xd3, 4) | inferred |
| 95 | 0x6757a4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xd3, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xd3, 4) | inferred |
| 96 | 0x6757a4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xd3, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xd3, 4) | inferred |
| 97 | 0x6757a4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xd3, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xd3, 4) | inferred |
| 98 | 0x6757a4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xd3, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xd3, 4) | inferred |
| 99 | 0x6757a4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xd3, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xd3, 4) | inferred |
| 100 | 0x6757a4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xd3, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xd3, 4) | inferred |
| 101 | 0x6757a4 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xd3, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xd3, 4) | inferred |
| 102 | 0x6757a4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xd3, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xd3, 4) | inferred |
| 103 | 0x6757a4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xd3, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xd3, 4) | inferred |
| 104 | 0x6757a8 | (ram, 0xd9adf0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf0, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x6757ac | (ram, 0xd9adf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf8, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x6757ac | (ram, 0xd9ae00, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ae00, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x6757b0 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 108 | 0x6757b0 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 109 | 0x6757b0 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 110 | 0x6757b0 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 111 | 0x6757b0 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 112 | 0x6757b0 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 113 | 0x6757b0 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 114 | 0x6757b0 | (ram, 0xd9ae1c, 4) = phi((ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | inferred |
| 115 | 0x6757b0 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 116 | 0x6757b0 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 117 | 0x6757b4 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((ram, 0xd9ae10, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | inferred |
| 118 | 0x6757b4 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xe2, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xe2, 4) | inferred |
| 119 | 0x6757b4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xe2, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xe2, 4) | inferred |
| 120 | 0x6757b4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xe2, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xe2, 4) | inferred |
| 121 | 0x6757b4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xe2, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xe2, 4) | inferred |
| 122 | 0x6757b4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xe2, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xe2, 4) | inferred |
| 123 | 0x6757b4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xe2, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xe2, 4) | inferred |
| 124 | 0x6757b4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xe2, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xe2, 4) | inferred |
| 125 | 0x6757b4 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xe2, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xe2, 4) | inferred |
| 126 | 0x6757b4 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xe2, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xe2, 4) | inferred |
| 127 | 0x6757b4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xe2, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xe2, 4) | inferred |
| 128 | 0x6757b8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 129 | 0x6757b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6757c4, 1) |  | (ram, 0x6757c4, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x6757c0 | (ram, 0xd9b318, 4) = copy((const, 0x6, 4)) | (ram, 0xd9b318, 4) | (const, 0x6, 4) | inferred |
| 131 | 0x6757c4 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x675690\n0x6756b4"]
    BB1["Block 1\n0x6756d4\n0x6756fc"]
    BB2["Block 2\n0x6756fc\n0x6756fc"]
    BB3["Block 3\n0x6756fc\n0x675700"]
    BB4["Block 4\n0x675704\n0x675710"]
    BB5["Block 5\n0x675714\n0x675758"]
    BB6["Block 6\n0x67575c\n0x67575c"]
    BB7["Block 7\n0x67578c\n0x6757a0"]
    BB8["Block 8\n0x6757a4\n0x6757ac"]
    BB9["Block 9\n0x6757b0\n0x6757b8"]
    BB10["Block 10\n0x6757bc\n0x6757c0"]
    BB11["Block 11\n0x6756bc\n0x6757d0"]
    BB12["Block 12\n0x6756bc\n0x675788"]
    BB13["Block 13\n0x6756b8\n0x6756d0"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675690 | 0x6756b4 | 0 | 2 |
| 1 | 0x6756d4 | 0x6756fc | 1 | 2 |
| 2 | 0x6756fc | 0x6756fc | 1 | 1 |
| 3 | 0x6756fc | 0x675700 | 2 | 2 |
| 4 | 0x675704 | 0x675710 | 1 | 2 |
| 5 | 0x675714 | 0x675758 | 1 | 2 |
| 6 | 0x67575c | 0x67575c | 1 | 2 |
| 7 | 0x67578c | 0x6757a0 | 2 | 2 |
| 8 | 0x6757a4 | 0x6757ac | 1 | 1 |
| 9 | 0x6757b0 | 0x6757b8 | 2 | 2 |
| 10 | 0x6757bc | 0x6757c0 | 1 | 1 |
| 11 | 0x6756bc | 0x6757d0 | 2 | 0 |
| 12 | 0x6756bc | 0x675788 | 1 | 0 |
| 13 | 0x6756b8 | 0x6756d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x675690\n0x6756b7"]
    BB1["Block 1\n0x6756b8\n0x6756bb"]
    BB2["Block 2\n0x6756bc\n0x6756d3"]
    BB3["Block 3\n0x6756d4\n0x675703"]
    BB4["Block 4\n0x675704\n0x675713"]
    BB5["Block 5\n0x675714\n0x67575b"]
    BB6["Block 6\n0x67575c\n0x67575f"]
    BB7["Block 7\n0x675760\n0x67578b"]
    BB8["Block 8\n0x67578c\n0x6757a3"]
    BB9["Block 9\n0x6757a4\n0x6757af"]
    BB10["Block 10\n0x6757b0\n0x6757bb"]
    BB11["Block 11\n0x6757bc\n0x6757c3"]
    BB12["Block 12\n0x6757c4\n0x6757d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB2
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675690 | 0x6756b7 | 10 |
| 1 | 0x6756b8 | 0x6756bb | 1 |
| 2 | 0x6756bc | 0x6756d3 | 6 |
| 3 | 0x6756d4 | 0x675703 | 12 |
| 4 | 0x675704 | 0x675713 | 4 |
| 5 | 0x675714 | 0x67575b | 18 |
| 6 | 0x67575c | 0x67575f | 1 |
| 7 | 0x675760 | 0x67578b | 11 |
| 8 | 0x67578c | 0x6757a3 | 6 |
| 9 | 0x6757a4 | 0x6757af | 3 |
| 10 | 0x6757b0 | 0x6757bb | 3 |
| 11 | 0x6757bc | 0x6757c3 | 2 |
| 12 | 0x6757c4 | 0x6757d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 5 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d6f0, 8) |
| call_arg | callee: (ram, 0x32aa30, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadWorkBuffer["LoadWorkBuffer"]
    CheckDataNotCorrupt_caller["CheckDataNotCorrupt"]
    CheckDataNotCorrupt_caller --> LoadWorkBuffer
    _LoadDataFromWorkBuffer_caller["_LoadDataFromWorkBuffer"]
    _LoadDataFromWorkBuffer_caller --> LoadWorkBuffer
    ReadBytes_callee["ReadBytes"]
    LoadWorkBuffer -->|"call"| ReadBytes_callee
    GetErrorReadWrite_callee["GetErrorReadWrite"]
    LoadWorkBuffer -->|"call"| GetErrorReadWrite_callee
    operator_delete___callee["operator.delete[]"]
    LoadWorkBuffer -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    LoadWorkBuffer -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckDataNotCorrupt` | `CGenericGameStorage` | `0x675874` |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x675588` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadBytes` | `CFileMgr` | `0x31d6f0` | `0x675730` | No | Yes | ReadBytes |
| `GetErrorReadWrite` | `CFileMgr` | `0x32aa30` | `0x675750` | No | Yes | GetErrorReadWrite |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6757a4` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6757b4` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bee8` | — | — | INDIRECTION | No | Yes |
| `0x8ded98` | — | — | DATA | No | Yes |
| `0x67563c` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6758b8` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675940` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | Yes | Yes |

## Class Context: `CGenericGameStorage`

```mermaid
classDiagram
    class CGenericGameStorage {
        undefined ?
        GetSavedVersionNumber()
        DoGameSpecificStuffBeforeSave()
        InitRadioStationPositionList()
        GetCurrentVersionNumber()
        DoGameSpecificStuffAfterSucessLoad()
    }
    note "No inheritance relations found"
```

