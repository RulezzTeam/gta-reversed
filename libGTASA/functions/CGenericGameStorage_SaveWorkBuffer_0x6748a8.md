# Function: `SaveWorkBuffer`

> **Qualified Name:** `CGenericGameStorage::SaveWorkBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6748a8` |
| **Signature** | `bool SaveWorkBuffer(bool bWithChecksum)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x6748a8` .. `0x674a1f` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:843
DWARF DIE: cc0aae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6748a8
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool SaveWorkBuffer(bool bWithChecksum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveWorkBuffer @ 0x6748a8 | CGenericGameStorage
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: GetErrorReadWrite @ 0x32aa30 | CFileMgr
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* GenericGameStorage_overlap.cpp:843
   DWARF DIE: cc0aae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::SaveWorkBuffer(bool bWithChecksum)

{
  byte *pbVar1;
  bool bVar2;
  uint32 uVar3;
  int iVar4;
  int32 iVar5;
  ulong uVar6;
  
  if (ms_bFailed) {
    bVar2 = false;
  }
  else {
    if (ms_WorkBufferPos != 0) {
      uVar6 = 0;
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
        pbVar1 = _ms_WorkBuffer + uVar6;
        uVar6 = uVar6 + 1;
        ms_CheckSum = ms_CheckSum + *pbVar1;
      } while (uVar6 < ms_WorkBufferPos);
      if (bWithChecksum) {
        if (0xfde4 < ms_WorkBufferPos) {
          SaveWorkBuffer(false);
        }
                    /* Begin: inline EndianPointer<unsigned_int>
                       GetPointer<unsigned_int>(EndianBuffer * this, int offset)
                       Unresolved local var: EndianPointer<unsigned_int> result@[???]
                       Begin: inline void EndianPointer(EndianPointer<unsigned_int> * this,
                       EndianBuffer * buffer, int offset) */
                    /* Begin: inline void Set(EndianPointer<unsigned_int> * this, uint * value) */
        *(UInt32 *)(ms_WorkBuffer.data + (int)ms_WorkBufferPos) = ms_CheckSum;
        ms_WorkBufferPos = ms_WorkBufferPos + 4;
      }
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 amountWritten@[???] */
      uVar3 = CFileMgr::Write(ms_FileHandle,(char *)_ms_WorkBuffer,ms_WorkBufferPos);
      iVar4 = CFileMgr::GetErrorReadWrite(ms_FileHandle);
      if ((iVar4 != 0) || (uVar3 != ms_WorkBufferPos)) {
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
                    /* Begin: inline bool CloseFile(void) */
        PcSaveHelper.ErrorCode = 0xb;
        if (_ms_WorkBuffer != (uint8 *)0x0) {
          operator_delete__(_ms_WorkBuffer);
          _ms_WorkBuffer = (uint8 *)0x0;
                    /* Begin: inline void Reset(EndianBuffer * this) */
          ms_WorkBuffer.data = (uint8 *)0x0;
          ms_WorkBuffer.size = 0;
        }
        iVar5 = CFileMgr::CloseFile(ms_FileHandle);
        if (iVar5 != 0) {
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
          PcSaveHelper.ErrorCode = 6;
        }
        strncpy(ms_SaveFileNameJustSaved,ms_ValidSaveName,0x103);
        ms_bFailed = true;
        return false;
      }
      ms_WorkBufferPos = 0;
      ms_FilePos = ms_FilePos + uVar3;
    }
    bVar2 = true;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6748c8` | **CBRANCH** | `` | `(ram, 0x6748d4, 1), (ram, 0xd9ae20, 1)` | Conditional branch based on boolean condition |
| 1 | `0x6748cc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x6748d0` | **BRANCH** | `` | `(ram, 0x674a0c, 1)` | Unconditional jump to target address |
| 3 | `0x6748dc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(ram, 0xd9ae08, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x6748e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9ae08, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x6748e0` | **CBRANCH** | `` | `(ram, 0x6749a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6748f4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x674900` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd9adf0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x674900` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x674900` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x674900` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(ram, 0xd9927c, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x674904` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x674908` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 13 | `0x67490c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4058, 4)` | Integer addition |
| 14 | `0x67490c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x674914` | **CBRANCH** | `` | `(ram, 0x674900, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 16 | `0x674918` | **CBRANCH** | `` | `(ram, 0x674954, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x674920` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfde4, 4), (ram, 0xd9ae08, 4)` | Unsigned integer less-than (<) |
| 18 | `0x674924` | **CBRANCH** | `` | `(ram, 0x674934, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x67492c` | **CALL** | `` | `(ram, 0x6748a8, 8), (const, 0x0, 1)` | Direct function call |
| 20 | `0x67492c` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(unique, 0x23d00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67492c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67492c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67492c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67492c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67492c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67492c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67492c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67492c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(unique, 0x23d00, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x674934` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x674944` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000058, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x674944` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd9adf8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x674944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (ram, 0xd9927c, 4)` | Store value to memory address |
| 41 | `0x674944` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x674944` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x674944` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x674944` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x674944` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x674944` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x674944` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x674944` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x674944` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x674944` | **CAST** | `(unique, 0x10000058, 4)` | `(ram, 0xd9ae08, 4)` | Type cast without changing bit representation |
| 51 | `0x674944` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 52 | `0x67494c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd9ae08, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(unique, 0x23d00, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x674954` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x674964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d510, 8), (ram, 0xd9ae10, 8), (unique, 0x10000064, 8), (ram...` | Direct function call |
| 63 | `0x674964` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x674964` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x674964` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x674964` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x674964` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x674964` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x674964` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x674964` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x674964` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x674964` | **CAST** | `(unique, 0x10000064, 8)` | `(ram, 0xd9adf0, 8)` | Type cast without changing bit representation |
| 73 | `0x674974` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32aa30, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 74 | `0x674974` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x674974` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x674974` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x674974` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x674974` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x674974` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x674974` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x674974` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x674974` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x674978` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x674978` | **CBRANCH** | `` | `(ram, 0x6749a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x674980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (ram, 0xd9ae08, 4)` | Integer inequality comparison (!=) |
| 86 | `0x674984` | **CBRANCH** | `` | `(ram, 0x6749a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x674990` | **COPY** | `(ram, 0xd9ae08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x674998` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xd9ae18, 4), (register, 0x4000, 4)` | Integer addition |
| 89 | `0x6749a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 90 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6749a0` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6749a4` | **BRANCH** | `` | `(ram, 0x674a0c, 1)` | Unconditional jump to target address |
| 100 | `0x6749b8` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 101 | `0x6749bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6749bc` | **CBRANCH** | `` | `(ram, 0x6749d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6749c0` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd9adf0, 8)` | Direct function call |
| 104 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6749c0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6749c4` | **COPY** | `(ram, 0xd9adf0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x6749d0` | **COPY** | `(ram, 0xd9adf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 115 | `0x6749d0` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6749d4` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6749d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 126 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6749d8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6749dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x6749dc` | **CBRANCH** | `` | `(ram, 0x6749e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6749e4` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 138 | `0x6749e8` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6749fc` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000050, 8), (unique, 0x10000048, 8),...` | Direct function call |
| 140 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6749fc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6749fc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0xd99280, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6749fc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd99384, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x674a0c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4), (ram, 0xd9927c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x674a0c` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x674a1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 162 | `0x674a1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 163 | `0x674a1c` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 164 | `0x674a1c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 165 | `0x674a1c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 166 | `0x674a1c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 167 | `0x674a1c` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 168 | `0x674a1c` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 169 | `0x674a1c` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 170 | `0x674a1c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |
| 171 | `0x674a1c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 172 | `0x674a1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x674a1c` | **COPY** | `(ram, 0xd9927c, 4)` | `(ram, 0xd9927c, 4)` | Direct copy/assignment of a value |
| 174 | `0x674a1c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 175 | `0x674a1c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 176 | `0x674a1c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 177 | `0x674a1c` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 178 | `0x674a1c` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 179 | `0x674a1c` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 180 | `0x674a1c` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 181 | `0x674a1c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |
| 182 | `0x674a1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar1 | (unique, 0xe300, 8) | ? | — | 85 | 86 | 1 |
| bWithChecksum | (register, 0x4000, 1) | ? | — | 119 | 119 | 0 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 91 | 627 | 536 |
| uVar6 | (register, 0x4050, 8) | ? | — | 85 | 627 | 542 |
| uVar6 | (register, 0x4050, 8) | ? | — | 76 | 627 | 551 |
| iVar4 | (register, 0x4000, 4) | ? | — | 179 | 180 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 245 | 246 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 512 | 773 | 261 |
| bVar2 | (register, 0x4000, 1) | ? | — | 770 | 773 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 771 | 773 | 2 |
| uVar3 | (register, 0x4000, 4) | ? | — | 173 | 208 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWithChecksum | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bWithChecksum | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4050, 8) | 0x674900 | PTRADD@0x674900, INT_ADD@0x674904 |
| bVar2 | (register, 0x4000, 1) | 0x674a0c | COPY@0x674a1c |

### SSA Def-Use Graph

Nodes: 11 | Edges: 24

## Decompiler AST

Nodes: 386 | Edges: 385

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6748a8 | — |
| block_1 | BlockNode | B1 | 0x6748d4 | — |
| block_2 | BlockNode | B2 | 0x6748e4 | — |
| block_3 | BlockNode | B3 | 0x674900 | — |
| block_4 | BlockNode | B4 | 0x674918 | — |
| block_5 | BlockNode | B5 | 0x67491c | — |
| block_6 | BlockNode | B6 | 0x674928 | — |
| block_7 | BlockNode | B7 | 0x674934 | — |
| block_8 | BlockNode | B8 | 0x674954 | — |
| block_9 | BlockNode | B9 | 0x67497c | — |
| block_10 | BlockNode | B10 | 0x6749a8 | — |
| block_11 | BlockNode | B11 | 0x6749c0 | — |
| block_12 | BlockNode | B12 | 0x6749d4 | — |
| block_13 | BlockNode | B13 | 0x6749e0 | — |
| block_14 | BlockNode | B14 | 0x6749e8 | — |
| block_15 | BlockNode | B15 | 0x674988 | — |
| block_16 | BlockNode | B16 | 0x6749a0 | — |
| block_17 | BlockNode | B17 | 0x6748cc | — |
| block_18 | BlockNode | B18 | 0x674a0c | — |
| stmt_0 | StmtNode | branch | 0x6748c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x6748d4, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6748cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x6748d0 | 2 |
| expr_5 | ExprNode | None (ram, 0x674a0c, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6748dc | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (ram, 0xd9ae08, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6748e0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xd9ae08, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6748e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x6749a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6748f4 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x674900 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (ram, 0xd9adf0, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | load | 0x674900 | 8 |
| expr_17 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x674900 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x674900 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (ram, 0xd9927c, 4), (unique, 0x23d00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x674904 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x674908 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x67490c | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4058, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67490c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x674914 | 15 |
| expr_31 | ExprNode | None (ram, 0x674900, 1), (register, 0x105, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x674918 | 16 |
| expr_33 | ExprNode | None (ram, 0x674954, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x674920 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0xfde4, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x674924 | 18 |
| expr_37 | ExprNode | None (ram, 0x674934, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | call | 0x67492c | 19 |
| expr_39 | ExprNode | None (ram, 0x6748a8, 8), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x67492c | 20 |
| expr_41 | ExprNode | (ram, 0xd9927c, 4) (unique, 0x23d00, 4), (const, 0x87, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67492c | 21 |
| expr_43 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x87, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67492c | 22 |
| expr_45 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x87, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67492c | 23 |
| expr_47 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x87, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67492c | 24 |
| expr_49 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x87, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67492c | 25 |
| expr_51 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x87, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67492c | 26 |
| expr_53 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x87, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67492c | 27 |
| expr_55 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x87, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67492c | 28 |
| expr_57 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x87, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x674934 | 29 |
| expr_59 | ExprNode | (ram, 0xd9927c, 4) (unique, 0x23d00, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x674934 | 30 |
| expr_61 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x674934 | 31 |
| expr_63 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x674934 | 32 |
| expr_65 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x674934 | 33 |
| expr_67 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x674934 | 34 |
| expr_69 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x674934 | 35 |
| expr_71 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x674934 | 36 |
| expr_73 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x674934 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x674944 | 38 |
| expr_77 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000058, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x674944 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (ram, 0xd9adf8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x674944 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (ram, 0xd9927c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x674944 | 41 |
| expr_83 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x98, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x674944 | 42 |
| expr_85 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x98, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x674944 | 43 |
| expr_87 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x98, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x674944 | 44 |
| expr_89 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x98, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x674944 | 45 |
| expr_91 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x98, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x674944 | 46 |
| expr_93 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x98, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x674944 | 47 |
| expr_95 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x98, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x674944 | 48 |
| expr_97 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x98, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x674944 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x98, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x674944 | 50 |
| expr_101 | ExprNode | (unique, 0x10000058, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x674944 | 51 |
| expr_103 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x67494c | 52 |
| expr_105 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd9ae08, 4), (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x674954 | 53 |
| expr_107 | ExprNode | (ram, 0xd9927c, 4) (unique, 0x23d00, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x674954 | 54 |
| expr_109 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x674954 | 55 |
| expr_111 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x674954 | 56 |
| expr_113 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x674954 | 57 |
| expr_115 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x674954 | 58 |
| expr_117 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x674954 | 59 |
| expr_119 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x674954 | 60 |
| expr_121 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x674954 | 61 |
| expr_123 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_124 | StmtNode | call | 0x674964 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (ram, 0x31d510, 8), (ram, 0xd9ae10, 8), (unique, 0x1000... | — | — |
| stmt_126 | StmtNode | assignment | 0x674964 | 63 |
| expr_127 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0xad, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x674964 | 64 |
| expr_129 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xad, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x674964 | 65 |
| expr_131 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xad, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x674964 | 66 |
| expr_133 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xad, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x674964 | 67 |
| expr_135 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xad, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x674964 | 68 |
| expr_137 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xad, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x674964 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xad, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x674964 | 70 |
| expr_141 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xad, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x674964 | 71 |
| expr_143 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xad, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x674964 | 72 |
| expr_145 | ExprNode | (unique, 0x10000064, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_146 | StmtNode | call | 0x674974 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x32aa30, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x674974 | 74 |
| expr_149 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0xb3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x674974 | 75 |
| expr_151 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xb3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x674974 | 76 |
| expr_153 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xb3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x674974 | 77 |
| expr_155 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xb3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x674974 | 78 |
| expr_157 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xb3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x674974 | 79 |
| expr_159 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xb3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x674974 | 80 |
| expr_161 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xb3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x674974 | 81 |
| expr_163 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xb3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x674974 | 82 |
| expr_165 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xb3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x674978 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x674978 | 84 |
| expr_169 | ExprNode | None (ram, 0x6749a8, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x674980 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x674984 | 86 |
| expr_173 | ExprNode | None (ram, 0x6749a8, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x674990 | 87 |
| expr_175 | ExprNode | (ram, 0xd9ae08, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x674998 | 88 |
| expr_177 | ExprNode | (unique, 0x23d00, 4) (ram, 0xd9ae18, 4), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6749a0 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6749a0 | 90 |
| expr_181 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6749a0 | 91 |
| expr_183 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6749a0 | 92 |
| expr_185 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6749a0 | 93 |
| expr_187 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6749a0 | 94 |
| expr_189 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6749a0 | 95 |
| expr_191 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6749a0 | 96 |
| expr_193 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (unique, 0x23d00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6749a0 | 97 |
| expr_195 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6749a0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6749a4 | 99 |
| expr_199 | ExprNode | None (ram, 0x674a0c, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6749b8 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b318, 4) (const, 0xb, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6749bc | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6749bc | 102 |
| expr_205 | ExprNode | None (ram, 0x6749d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | call | 0x6749c0 | 103 |
| expr_207 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6749c0 | 104 |
| expr_209 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0xe3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6749c0 | 105 |
| expr_211 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xe3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6749c0 | 106 |
| expr_213 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xe3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6749c0 | 107 |
| expr_215 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xe3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6749c0 | 108 |
| expr_217 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xe3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6749c0 | 109 |
| expr_219 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xe3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6749c0 | 110 |
| expr_221 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xe3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6749c0 | 111 |
| expr_223 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xe3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6749c0 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xe3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6749c4 | 113 |
| expr_227 | ExprNode | (ram, 0xd9adf0, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6749d0 | 114 |
| expr_229 | ExprNode | (ram, 0xd9adf8, 8) (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6749d0 | 115 |
| expr_231 | ExprNode | (ram, 0xd9ae00, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6749d4 | 116 |
| expr_233 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6749d4 | 117 |
| expr_235 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6749d4 | 118 |
| expr_237 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6749d4 | 119 |
| expr_239 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6749d4 | 120 |
| expr_241 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6749d4 | 121 |
| expr_243 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6749d4 | 122 |
| expr_245 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6749d4 | 123 |
| expr_247 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6749d4 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_250 | StmtNode | call | 0x6749d8 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6749d8 | 126 |
| expr_253 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0xf5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6749d8 | 127 |
| expr_255 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xf5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6749d8 | 128 |
| expr_257 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xf5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6749d8 | 129 |
| expr_259 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xf5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6749d8 | 130 |
| expr_261 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xf5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6749d8 | 131 |
| expr_263 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xf5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6749d8 | 132 |
| expr_265 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xf5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6749d8 | 133 |
| expr_267 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xf5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6749d8 | 134 |
| expr_269 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xf5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6749dc | 135 |
| expr_271 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x6749dc | 136 |
| expr_273 | ExprNode | None (ram, 0x6749e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6749e4 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b318, 4) (const, 0x6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6749e8 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_278 | StmtNode | call | 0x6749fc | 139 |
| expr_279 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x10000050, 8), (unique, 0x10000048, 8), (c... | — | — |
| stmt_280 | StmtNode | assignment | 0x6749fc | 140 |
| expr_281 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (const, 0x105, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6749fc | 141 |
| expr_283 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x105, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6749fc | 142 |
| expr_285 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x105, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6749fc | 143 |
| expr_287 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x105, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6749fc | 144 |
| expr_289 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x105, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6749fc | 145 |
| expr_291 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x105, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6749fc | 146 |
| expr_293 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x105, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6749fc | 147 |
| expr_295 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x105, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6749fc | 148 |
| expr_297 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x105, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6749fc | 149 |
| expr_299 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0xd99280, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6749fc | 150 |
| expr_301 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd99384, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x674a0c | 151 |
| expr_303 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x674a0c | 152 |
| expr_305 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x674a0c | 153 |
| expr_307 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x674a0c | 154 |
| expr_309 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x674a0c | 155 |
| expr_311 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x674a0c | 156 |
| expr_313 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x674a0c | 157 |
| expr_315 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x674a0c | 158 |
| expr_317 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x674a0c | 159 |
| expr_319 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x674a0c | 160 |
| expr_321 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_322 | StmtNode | return | 0x674a1c | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x674a1c | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x674a1c | 163 |
| expr_327 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x674a1c | 164 |
| expr_329 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x674a1c | 165 |
| expr_331 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x674a1c | 166 |
| expr_333 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x674a1c | 167 |
| expr_335 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x674a1c | 168 |
| expr_337 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x674a1c | 169 |
| expr_339 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x674a1c | 170 |
| expr_341 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x674a1c | 171 |
| expr_343 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x674a1c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x674a1c | 173 |
| expr_347 | ExprNode | (ram, 0xd9927c, 4) (ram, 0xd9927c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x674a1c | 174 |
| expr_349 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x674a1c | 175 |
| expr_351 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x674a1c | 176 |
| expr_353 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x674a1c | 177 |
| expr_355 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x674a1c | 178 |
| expr_357 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x674a1c | 179 |
| expr_359 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x674a1c | 180 |
| expr_361 | ExprNode | (ram, 0xd9ae20, 1) (const, 0x1, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x674a1c | 181 |
| expr_363 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |
| stmt_364 | StmtNode | return | 0x674a1c | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6748c8 | if ((ram, 0xd9ae20, 1)) goto (ram, 0x6748d4, 1) |  | (ram, 0x6748d4, 1), (ram, 0xd9ae20, 1) | inferred |
| 1 | 0x6748cc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x6748d0 | branch((ram, 0x674a0c, 1)) |  | (ram, 0x674a0c, 1) | inferred |
| 3 | 0x6748dc | (register, 0x4010, 8) = int_zext((ram, 0xd9ae08, 4)) | (register, 0x4010, 8) | (ram, 0xd9ae08, 4) | inferred |
| 4 | 0x6748e0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd9ae08, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xd9ae08, 4), (const, 0x0, 4) | inferred |
| 5 | 0x6748e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6749a0, 1) |  | (ram, 0x6749a0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x6748f4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x674900 | (unique, 0xe300, 8) = ptradd((ram, 0xd9adf0, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd9adf0, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 8 | 0x674900 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x674900 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x674900 | (register, 0x4048, 4) = phi((ram, 0xd9927c, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (ram, 0xd9927c, 4), (unique, 0x23d00, 4) | inferred |
| 11 | 0x674904 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 12 | 0x674908 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 13 | 0x67490c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4058, 4) | exact |
| 14 | 0x67490c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 15 | 0x674914 | if ((register, 0x105, 1)) goto (ram, 0x674900, 1) |  | (ram, 0x674900, 1), (register, 0x105, 1) | inferred |
| 16 | 0x674918 | if ((register, 0x4000, 1)) goto (ram, 0x674954, 1) |  | (ram, 0x674954, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x674920 | (register, 0x105, 1) = int_less((const, 0xfde4, 4), (ram, 0xd9ae08, 4)) | (register, 0x105, 1) | (const, 0xfde4, 4), (ram, 0xd9ae08, 4) | inferred |
| 18 | 0x674924 | if ((register, 0x105, 1)) goto (ram, 0x674934, 1) |  | (ram, 0x674934, 1), (register, 0x105, 1) | inferred |
| 19 | 0x67492c | (ram, 0x6748a8, 8)((const, 0x0, 1)) |  | (ram, 0x6748a8, 8), (const, 0x0, 1) | inferred |
| 20 | 0x67492c | (ram, 0xd9927c, 4) = indirect((unique, 0x23d00, 4), (const, 0x87, 4)) | (ram, 0xd9927c, 4) | (unique, 0x23d00, 4), (const, 0x87, 4) | inferred |
| 21 | 0x67492c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x87, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x87, 4) | inferred |
| 22 | 0x67492c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x87, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x87, 4) | inferred |
| 23 | 0x67492c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x87, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x87, 4) | inferred |
| 24 | 0x67492c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x87, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x87, 4) | inferred |
| 25 | 0x67492c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x87, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x87, 4) | inferred |
| 26 | 0x67492c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x87, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x87, 4) | inferred |
| 27 | 0x67492c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x87, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x87, 4) | inferred |
| 28 | 0x67492c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x87, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x87, 4) | inferred |
| 29 | 0x674934 | (ram, 0xd9927c, 4) = phi((unique, 0x23d00, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (unique, 0x23d00, 4), (ram, 0xd9927c, 4) | inferred |
| 30 | 0x674934 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 31 | 0x674934 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 32 | 0x674934 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 33 | 0x674934 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 34 | 0x674934 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 35 | 0x674934 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 36 | 0x674934 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 37 | 0x674934 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 38 | 0x674944 | (unique, 0xb700, 8) = int_sext((unique, 0x10000058, 4)) | (unique, 0xb700, 8) | (unique, 0x10000058, 4) | inferred |
| 39 | 0x674944 | (unique, 0xe300, 8) = ptradd((ram, 0xd9adf8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd9adf8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 40 | 0x674944 | *((unique, 0x1000005c, 8)) = (ram, 0xd9927c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (ram, 0xd9927c, 4) | exact |
| 41 | 0x674944 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x98, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x98, 4) | inferred |
| 42 | 0x674944 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x98, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x98, 4) | inferred |
| 43 | 0x674944 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x98, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x98, 4) | inferred |
| 44 | 0x674944 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x98, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x98, 4) | inferred |
| 45 | 0x674944 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x98, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x98, 4) | inferred |
| 46 | 0x674944 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x98, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x98, 4) | inferred |
| 47 | 0x674944 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x98, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x98, 4) | inferred |
| 48 | 0x674944 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x98, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x98, 4) | inferred |
| 49 | 0x674944 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x98, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x98, 4) | inferred |
| 50 | 0x674944 | (unique, 0x10000058, 4) = cast((ram, 0xd9ae08, 4)) | (unique, 0x10000058, 4) | (ram, 0xd9ae08, 4) | inferred |
| 51 | 0x674944 | (unique, 0x1000005c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000005c, 8) | (unique, 0xe300, 8) | inferred |
| 52 | 0x67494c | (unique, 0x22f00, 4) = (ram, 0xd9ae08, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (ram, 0xd9ae08, 4), (const, 0x4, 4) | exact |
| 53 | 0x674954 | (ram, 0xd9927c, 4) = phi((unique, 0x23d00, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (unique, 0x23d00, 4), (ram, 0xd9927c, 4) | inferred |
| 54 | 0x674954 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 55 | 0x674954 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 56 | 0x674954 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 57 | 0x674954 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (unique, 0x22f00, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x674954 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 59 | 0x674954 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 60 | 0x674954 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 61 | 0x674954 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 62 | 0x674964 | (register, 0x4000, 4) = (ram, 0x31d510, 8)((ram, 0xd9ae10, 8), (unique, 0x10000064, 8), (ram, 0xd9ae08, 4)) | (register, 0x4000, 4) | (ram, 0x31d510, 8), (ram, 0xd9ae10, 8), (unique, 0x10000064, 8), (r... | inferred |
| 63 | 0x674964 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0xad, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0xad, 4) | inferred |
| 64 | 0x674964 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xad, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xad, 4) | inferred |
| 65 | 0x674964 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xad, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xad, 4) | inferred |
| 66 | 0x674964 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xad, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xad, 4) | inferred |
| 67 | 0x674964 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xad, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xad, 4) | inferred |
| 68 | 0x674964 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xad, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xad, 4) | inferred |
| 69 | 0x674964 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xad, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xad, 4) | inferred |
| 70 | 0x674964 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xad, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xad, 4) | inferred |
| 71 | 0x674964 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xad, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xad, 4) | inferred |
| 72 | 0x674964 | (unique, 0x10000064, 8) = cast((ram, 0xd9adf0, 8)) | (unique, 0x10000064, 8) | (ram, 0xd9adf0, 8) | inferred |
| 73 | 0x674974 | (register, 0x4000, 4) = (ram, 0x32aa30, 8)((ram, 0xd9ae10, 8)) | (register, 0x4000, 4) | (ram, 0x32aa30, 8), (ram, 0xd9ae10, 8) | inferred |
| 74 | 0x674974 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0xb3, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0xb3, 4) | inferred |
| 75 | 0x674974 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xb3, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xb3, 4) | inferred |
| 76 | 0x674974 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xb3, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xb3, 4) | inferred |
| 77 | 0x674974 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xb3, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xb3, 4) | inferred |
| 78 | 0x674974 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xb3, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xb3, 4) | inferred |
| 79 | 0x674974 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xb3, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xb3, 4) | inferred |
| 80 | 0x674974 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xb3, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xb3, 4) | inferred |
| 81 | 0x674974 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xb3, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xb3, 4) | inferred |
| 82 | 0x674974 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xb3, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xb3, 4) | inferred |
| 83 | 0x674978 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 84 | 0x674978 | if ((unique, 0x31300, 1)) goto (ram, 0x6749a8, 1) |  | (ram, 0x6749a8, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x674980 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (ram, 0xd9ae08, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (ram, 0xd9ae08, 4) | inferred |
| 86 | 0x674984 | if ((register, 0x108, 1)) goto (ram, 0x6749a8, 1) |  | (ram, 0x6749a8, 1), (register, 0x108, 1) | inferred |
| 87 | 0x674990 | (ram, 0xd9ae08, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ae08, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x674998 | (unique, 0x23d00, 4) = (ram, 0xd9ae18, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (ram, 0xd9ae18, 4), (register, 0x4000, 4) | exact |
| 89 | 0x6749a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 90 | 0x6749a0 | (ram, 0xd9927c, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | inferred |
| 91 | 0x6749a0 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 92 | 0x6749a0 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 93 | 0x6749a0 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 94 | 0x6749a0 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 95 | 0x6749a0 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 96 | 0x6749a0 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (unique, 0x23d00, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (unique, 0x23d00, 4) | inferred |
| 97 | 0x6749a0 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 98 | 0x6749a0 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 99 | 0x6749a4 | branch((ram, 0x674a0c, 1)) |  | (ram, 0x674a0c, 1) | inferred |
| 100 | 0x6749b8 | (ram, 0xd9b318, 4) = copy((const, 0xb, 4)) | (ram, 0xd9b318, 4) | (const, 0xb, 4) | inferred |
| 101 | 0x6749bc | (unique, 0x31600, 1) = int_notequal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6749bc | if ((unique, 0x31600, 1)) goto (ram, 0x6749d4, 1) |  | (ram, 0x6749d4, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6749c0 | (ram, 0x31de60, 8)((ram, 0xd9adf0, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd9adf0, 8) | inferred |
| 104 | 0x6749c0 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0xe3, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0xe3, 4) | inferred |
| 105 | 0x6749c0 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xe3, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xe3, 4) | inferred |
| 106 | 0x6749c0 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xe3, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xe3, 4) | inferred |
| 107 | 0x6749c0 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xe3, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xe3, 4) | inferred |
| 108 | 0x6749c0 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xe3, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xe3, 4) | inferred |
| 109 | 0x6749c0 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xe3, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xe3, 4) | inferred |
| 110 | 0x6749c0 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xe3, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xe3, 4) | inferred |
| 111 | 0x6749c0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xe3, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xe3, 4) | inferred |
| 112 | 0x6749c0 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xe3, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xe3, 4) | inferred |
| 113 | 0x6749c4 | (ram, 0xd9adf0, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf0, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x6749d0 | (ram, 0xd9adf8, 8) = copy((const, 0x0, 8)) | (ram, 0xd9adf8, 8) | (const, 0x0, 8) | inferred |
| 115 | 0x6749d0 | (ram, 0xd9ae00, 8) = copy((const, 0x0, 8)) | (ram, 0xd9ae00, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x6749d4 | (ram, 0xd9927c, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | inferred |
| 117 | 0x6749d4 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 118 | 0x6749d4 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 119 | 0x6749d4 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 120 | 0x6749d4 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 121 | 0x6749d4 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 122 | 0x6749d4 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 123 | 0x6749d4 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 124 | 0x6749d4 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 125 | 0x6749d8 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((ram, 0xd9ae10, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (ram, 0xd9ae10, 8) | inferred |
| 126 | 0x6749d8 | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0xf5, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0xf5, 4) | inferred |
| 127 | 0x6749d8 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xf5, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xf5, 4) | inferred |
| 128 | 0x6749d8 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xf5, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xf5, 4) | inferred |
| 129 | 0x6749d8 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xf5, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xf5, 4) | inferred |
| 130 | 0x6749d8 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xf5, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xf5, 4) | inferred |
| 131 | 0x6749d8 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xf5, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xf5, 4) | inferred |
| 132 | 0x6749d8 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xf5, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xf5, 4) | inferred |
| 133 | 0x6749d8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xf5, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xf5, 4) | inferred |
| 134 | 0x6749d8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xf5, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xf5, 4) | inferred |
| 135 | 0x6749dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 136 | 0x6749dc | if ((unique, 0x31500, 1)) goto (ram, 0x6749e8, 1) |  | (ram, 0x6749e8, 1), (unique, 0x31500, 1) | inferred |
| 137 | 0x6749e4 | (ram, 0xd9b318, 4) = copy((const, 0x6, 4)) | (ram, 0xd9b318, 4) | (const, 0x6, 4) | inferred |
| 138 | 0x6749e8 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 139 | 0x6749fc | (ram, 0x32f890, 8)((unique, 0x10000050, 8), (unique, 0x10000048, 8), (const, 0x103, 8)) |  | (ram, 0x32f890, 8), (unique, 0x10000050, 8), (unique, 0x10000048, 8... | inferred |
| 140 | 0x6749fc | (ram, 0xd9927c, 4) = indirect((ram, 0xd9927c, 4), (const, 0x105, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (const, 0x105, 4) | inferred |
| 141 | 0x6749fc | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x105, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x105, 4) | inferred |
| 142 | 0x6749fc | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x105, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x105, 4) | inferred |
| 143 | 0x6749fc | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x105, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x105, 4) | inferred |
| 144 | 0x6749fc | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x105, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x105, 4) | inferred |
| 145 | 0x6749fc | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x105, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x105, 4) | inferred |
| 146 | 0x6749fc | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x105, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x105, 4) | inferred |
| 147 | 0x6749fc | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x105, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x105, 4) | inferred |
| 148 | 0x6749fc | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x105, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x105, 4) | inferred |
| 149 | 0x6749fc | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0xd99280, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0xd99280, 8) | inferred |
| 150 | 0x6749fc | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd99384, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd99384, 8) | inferred |
| 151 | 0x674a0c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 152 | 0x674a0c | (ram, 0xd9927c, 4) = phi((ram, 0xd9927c, 4), (ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4), (ram, 0xd9927c, 4) | inferred |
| 153 | 0x674a0c | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 154 | 0x674a0c | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 155 | 0x674a0c | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 156 | 0x674a0c | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 157 | 0x674a0c | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 158 | 0x674a0c | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 159 | 0x674a0c | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 160 | 0x674a0c | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 161 | 0x674a1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 162 | 0x674a1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 163 | 0x674a1c | (ram, 0xd9927c, 4) = copy((ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4) | inferred |
| 164 | 0x674a1c | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 165 | 0x674a1c | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 166 | 0x674a1c | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 167 | 0x674a1c | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 168 | 0x674a1c | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 169 | 0x674a1c | (ram, 0xd9ae18, 4) = copy((ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4) | inferred |
| 170 | 0x674a1c | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |
| 171 | 0x674a1c | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 172 | 0x674a1c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x674a1c | (ram, 0xd9927c, 4) = copy((ram, 0xd9927c, 4)) | (ram, 0xd9927c, 4) | (ram, 0xd9927c, 4) | inferred |
| 174 | 0x674a1c | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 175 | 0x674a1c | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 176 | 0x674a1c | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 177 | 0x674a1c | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 178 | 0x674a1c | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 179 | 0x674a1c | (ram, 0xd9ae18, 4) = copy((ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4) | inferred |
| 180 | 0x674a1c | (ram, 0xd9ae20, 1) = copy((const, 0x1, 1)) | (ram, 0xd9ae20, 1) | (const, 0x1, 1) | inferred |
| 181 | 0x674a1c | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |
| 182 | 0x674a1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6748a8\n0x6748c8"]
    BB1["Block 1\n0x6748d4\n0x6748e0"]
    BB2["Block 2\n0x6748e4\n0x6748fc"]
    BB3["Block 3\n0x674900\n0x674914"]
    BB4["Block 4\n0x674918\n0x674918"]
    BB5["Block 5\n0x67491c\n0x674924"]
    BB6["Block 6\n0x674928\n0x674930"]
    BB7["Block 7\n0x674934\n0x674950"]
    BB8["Block 8\n0x674954\n0x674978"]
    BB9["Block 9\n0x67497c\n0x674984"]
    BB10["Block 10\n0x6749a8\n0x6749bc"]
    BB11["Block 11\n0x6749c0\n0x6749d0"]
    BB12["Block 12\n0x6749d4\n0x6749dc"]
    BB13["Block 13\n0x6749e0\n0x6749e4"]
    BB14["Block 14\n0x6749e8\n0x674a1c"]
    BB15["Block 15\n0x674988\n0x67499c"]
    BB16["Block 16\n0x6749a0\n0x6749a4"]
    BB17["Block 17\n0x6748cc\n0x6748d0"]
    BB18["Block 18\n0x674a0c\n0x674a1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6748a8 | 0x6748c8 | 0 | 2 |
| 1 | 0x6748d4 | 0x6748e0 | 1 | 2 |
| 2 | 0x6748e4 | 0x6748fc | 1 | 1 |
| 3 | 0x674900 | 0x674914 | 2 | 2 |
| 4 | 0x674918 | 0x674918 | 1 | 2 |
| 5 | 0x67491c | 0x674924 | 1 | 2 |
| 6 | 0x674928 | 0x674930 | 1 | 1 |
| 7 | 0x674934 | 0x674950 | 2 | 1 |
| 8 | 0x674954 | 0x674978 | 2 | 2 |
| 9 | 0x67497c | 0x674984 | 1 | 2 |
| 10 | 0x6749a8 | 0x6749bc | 2 | 2 |
| 11 | 0x6749c0 | 0x6749d0 | 1 | 1 |
| 12 | 0x6749d4 | 0x6749dc | 2 | 2 |
| 13 | 0x6749e0 | 0x6749e4 | 1 | 1 |
| 14 | 0x6749e8 | 0x674a1c | 2 | 0 |
| 15 | 0x674988 | 0x67499c | 1 | 1 |
| 16 | 0x6749a0 | 0x6749a4 | 2 | 1 |
| 17 | 0x6748cc | 0x6748d0 | 1 | 1 |
| 18 | 0x674a0c | 0x674a1c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6748a8\n0x6748cb"]
    BB1["Block 1\n0x6748cc\n0x6748d3"]
    BB2["Block 2\n0x6748d4\n0x6748e3"]
    BB3["Block 3\n0x6748e4\n0x6748ff"]
    BB4["Block 4\n0x674900\n0x674917"]
    BB5["Block 5\n0x674918\n0x67491b"]
    BB6["Block 6\n0x67491c\n0x674927"]
    BB7["Block 7\n0x674928\n0x674933"]
    BB8["Block 8\n0x674934\n0x674953"]
    BB9["Block 9\n0x674954\n0x67497b"]
    BB10["Block 10\n0x67497c\n0x674987"]
    BB11["Block 11\n0x674988\n0x67499f"]
    BB12["Block 12\n0x6749a0\n0x6749a7"]
    BB13["Block 13\n0x6749a8\n0x6749bf"]
    BB14["Block 14\n0x6749c0\n0x6749d3"]
    BB15["Block 15\n0x6749d4\n0x6749df"]
    BB16["Block 16\n0x6749e0\n0x6749e7"]
    BB17["Block 17\n0x6749e8\n0x674a0b"]
    BB18["Block 18\n0x674a0c\n0x674a1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB18
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL CALL"| BB0
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6748a8 | 0x6748cb | 9 |
| 1 | 0x6748cc | 0x6748d3 | 2 |
| 2 | 0x6748d4 | 0x6748e3 | 4 |
| 3 | 0x6748e4 | 0x6748ff | 7 |
| 4 | 0x674900 | 0x674917 | 6 |
| 5 | 0x674918 | 0x67491b | 1 |
| 6 | 0x67491c | 0x674927 | 3 |
| 7 | 0x674928 | 0x674933 | 3 |
| 8 | 0x674934 | 0x674953 | 8 |
| 9 | 0x674954 | 0x67497b | 10 |
| 10 | 0x67497c | 0x674987 | 3 |
| 11 | 0x674988 | 0x67499f | 6 |
| 12 | 0x6749a0 | 0x6749a7 | 2 |
| 13 | 0x6749a8 | 0x6749bf | 6 |
| 14 | 0x6749c0 | 0x6749d3 | 5 |
| 15 | 0x6749d4 | 0x6749df | 3 |
| 16 | 0x6749e0 | 0x6749e7 | 2 |
| 17 | 0x6749e8 | 0x674a0b | 9 |
| 18 | 0x674a0c | 0x674a1f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 9 | 15 |
| 1 | 16 |
| 0 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWithChecksum | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6748a8, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32aa30, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SaveWorkBuffer["SaveWorkBuffer"]
    GenericSave_caller["GenericSave"]
    GenericSave_caller --> SaveWorkBuffer
    _SaveDataToWorkBuffer_caller["_SaveDataToWorkBuffer"]
    _SaveDataToWorkBuffer_caller --> SaveWorkBuffer
    SaveWorkBuffer_caller["SaveWorkBuffer"]
    SaveWorkBuffer_caller --> SaveWorkBuffer
    SaveWorkBuffer_callee["SaveWorkBuffer"]
    SaveWorkBuffer -->|"call"| SaveWorkBuffer_callee
    Write_callee["Write"]
    SaveWorkBuffer -->|"call"| Write_callee
    GetErrorReadWrite_callee["GetErrorReadWrite"]
    SaveWorkBuffer -->|"call"| GetErrorReadWrite_callee
    operator_delete___callee["operator.delete[]"]
    SaveWorkBuffer -->|"call"| operator_delete___callee
    CloseFile_callee["CloseFile"]
    SaveWorkBuffer -->|"call"| CloseFile_callee
    strncpy_callee["strncpy"]
    SaveWorkBuffer -->|"call"| strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x675490` |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveWorkBuffer` | `CGenericGameStorage` | `0x6748a8` | `0x67492c` | No | No |  |
| `Write` | `CFileMgr` | `0x31d510` | `0x674964` | No | Yes | Write |
| `GetErrorReadWrite` | `CFileMgr` | `0x32aa30` | `0x674974` | No | Yes | GetErrorReadWrite |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x6749c0` | No | Yes | operator.delete[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6749d8` | No | Yes | CloseFile |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x6749fc` | No | Yes | strncpy |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bea8` | — | — | INDIRECTION | No | Yes |
| `0x8dec78` | — | — | DATA | No | Yes |
| `0x674708` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674714` | CGenericGameStorage::GenericSave | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67492c` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67552c` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | Yes | Yes |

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

