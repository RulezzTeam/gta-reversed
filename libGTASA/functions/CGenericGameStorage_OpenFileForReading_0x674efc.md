# Function: `OpenFileForReading`

> **Qualified Name:** `CGenericGameStorage::OpenFileForReading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674efc` |
| **Signature** | `bool OpenFileForReading(char * FileName, UInt32 SlotNumber)` |
| **Return Type** | `bool` |
| **Namespace** | `CGenericGameStorage` |
| **Class** | `CGenericGameStorage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x674efc` .. `0x67506f` |

## Function Metadata

**Comment:**

GenericGameStorage_overlap.cpp:1105
DWARF DIE: cc10d0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x674efc
 * Qualified namespace: CGenericGameStorage
 * Class / struct (namespace): CGenericGameStorage
 * Signature: bool OpenFileForReading(char * FileName, UInt32 SlotNumber)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: IsCloudSlot @ 0x322b60 | (global)
 * CALLEE: GetRockstarID @ 0x328840 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: GetTotalSize @ 0x32bd60 | CFileMgr
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: char * | char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* GenericGameStorage_overlap.cpp:1105
   DWARF DIE: cc10d0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGenericGameStorage::OpenFileForReading(char *FileName,UInt32 SlotNumber)

{
  bool bVar1;
  char *pcVar2;
  
  if (FileName != (char *)0x0) {
    strcpy(ms_LoadFileName,FileName);
    if (FrontEndMenuManager.m_UseDebugScripts == '\0') {
      bVar1 = IsCloudSlot(SlotNumber);
      if (bVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * rsID@[???] */
        pcVar2 = (char *)GetRockstarID();
        sprintf(ms_LoadFileNameWithPath,"%s%i_%s%s",DefaultPCSaveFileName,SlotNumber + 1,pcVar2,".b"
               );
        goto LAB_00674fb0;
      }
      pcVar2 = DefaultPCSaveFileName;
    }
    else {
      pcVar2 = MarketingPCSaveFileName;
    }
    sprintf(ms_LoadFileNameWithPath,"%s%i%s",pcVar2,SlotNumber + 1,".b");
  }
LAB_00674fb0:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int AmountRead@[???] */
  CFileMgr::SetDirMyDocuments();
  ms_FileHandle = CFileMgr::OpenFile(ms_LoadFileName,"rb");
  CFileMgr::SetDir("");
  if (ms_FileHandle == 0) {
                    /* Begin: inline void SetErrorCode(C_PcSave * this, int err) */
    PcSaveHelper.ErrorCode = 4;
    bVar1 = false;
  }
  else {
    ms_FileSize = CFileMgr::GetTotalSize(ms_FileHandle);
    ms_FilePos = 0;
    ms_WorkBufferSize = 65000;
    ms_WorkBufferPos = 65000;
    if (_ms_WorkBuffer == (uint8 *)0x0) {
      _ms_WorkBuffer = operator_new__(0xfde9);
                    /* Begin: inline void Initialize(EndianBuffer * this, uint8 * data, size_t size)
                        */
      ms_WorkBuffer.size = 0xfde9;
      ms_WorkBuffer.data = _ms_WorkBuffer;
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674f10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x674f10` | **CBRANCH** | `` | `(ram, 0x674fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x674f20` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000009d, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x674f20` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x674f20` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x674f20` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x674f20` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x674f20` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x674f20` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x674f20` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x674f20` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x674f20` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x674f20` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x674f20` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xd9a6f4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x674f30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1df00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x674f30` | **CBRANCH** | `` | `(ram, 0x674f48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x674f40` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x98cc0c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x674f44` | **BRANCH** | `` | `(ram, 0x674f98, 1)` | Unconditional jump to target address |
| 18 | `0x674f4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b60, 8), (register, 0x4008, 4)` | Direct function call |
| 19 | `0x674f4c` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x674f4c` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x674f4c` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x674f4c` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x674f4c` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x674f4c` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x674f4c` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x674f4c` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x674f4c` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x674f4c` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x674f50` | **CBRANCH** | `` | `(ram, 0x674f88, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 30 | `0x674f54` | **CALL** | `(unique, 0x100000c5, 8)` | `(ram, 0x328840, 8)` | Direct function call |
| 31 | `0x674f54` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x674f54` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x674f54` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x674f54` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x674f54` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x674f54` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x674f54` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x674f54` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x674f54` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x674f54` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x674f54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 42 | `0x674f74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x674f80` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100000ad, 8), (unique, 0x1000007d, 8),...` | Direct function call |
| 44 | `0x674f80` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x674f80` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x674f80` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x674f80` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x674f80` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x674f80` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x674f80` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x674f80` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x674f80` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x674f80` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x674f80` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x85b0e7, 8)` | Direct copy/assignment of a value |
| 55 | `0x674f80` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x85e77a, 8)` | Direct copy/assignment of a value |
| 56 | `0x674f80` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x674f80` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xd9a7f8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x674f84` | **BRANCH** | `` | `(ram, 0x674fb0, 1)` | Unconditional jump to target address |
| 59 | `0x674f94` | **PTRSUB** | `(register, 0x4010, 8)` | `(const, 0x0, 8), (const, 0x98cb08, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x674f98` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x674f98` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (ram, 0xd1df00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x674f98` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x674f9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x674fac` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100000b5, 8), (unique, 0x10000075, 8),...` | Direct function call |
| 73 | `0x674fac` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x674fac` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x674fac` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x674fac` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x674fac` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x674fac` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x674fac` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x674fac` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x674fac` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x674fac` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x674fac` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x85b0e0, 8)` | Direct copy/assignment of a value |
| 84 | `0x674fac` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x85e77a, 8)` | Direct copy/assignment of a value |
| 85 | `0x674fac` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xd9a7f8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x674fb0` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 87 | `0x674fb0` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x674fb0` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (ram, 0xd1df00, 1), (ram, 0xd1df00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x674fb0` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x674fb0` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x674fb0` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x674fb0` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x674fb0` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x674fb0` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x674fb0` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x674fb0` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x674fb0` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x674fc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000a5, 8), (unique, 0x10000065, 8)` | Direct function call |
| 108 | `0x674fc4` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x674fc4` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x674fc4` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x674fc4` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x674fc4` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x674fc4` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x674fc4` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x674fc4` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x674fc4` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x674fc4` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x674fc4` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 119 | `0x674fc4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xd9a6f4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x674fdc` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x1000006d, 8)` | Direct function call |
| 121 | `0x674fdc` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x674fdc` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x674fdc` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x674fdc` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x674fdc` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x674fdc` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x674fdc` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(register, 0x4000, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x674fdc` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x674fdc` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x674fdc` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x674fdc` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 132 | `0x674fe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd9ae10, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x674fe4` | **CBRANCH** | `` | `(ram, 0x675054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 134 | `0x674fe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bd60, 8), (ram, 0xd9ae10, 8)` | Direct function call |
| 135 | `0x674fe8` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x674fe8` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x674fe8` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x674fe8` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x674fe8` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x674fe8` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x674fe8` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x674fe8` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x674fe8` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x674fe8` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67500c` | **COPY** | `(ram, 0xd9ae18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x675018` | **COPY** | `(ram, 0x98cb04, 4)` | `(const, 0xfde8, 4)` | Direct copy/assignment of a value |
| 147 | `0x675028` | **COPY** | `(ram, 0xd9ae08, 4)` | `(const, 0xfde8, 4)` | Direct copy/assignment of a value |
| 148 | `0x67502c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd9adf0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x67502c` | **CBRANCH** | `` | `(ram, 0x67504c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x675038` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xfde9, 8)` | Direct function call |
| 151 | `0x675038` | **INDIRECT** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x675038` | **INDIRECT** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x675038` | **INDIRECT** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x675038` | **INDIRECT** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x675038` | **INDIRECT** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x675038` | **INDIRECT** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x675038` | **INDIRECT** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x675038` | **INDIRECT** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x675038` | **INDIRECT** | `(ram, 0xd9ae1c, 4)` | `(register, 0x4000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x675038` | **INDIRECT** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x675048` | **COPY** | `(ram, 0xd9ae00, 8)` | `(const, 0xfde9, 8)` | Direct copy/assignment of a value |
| 162 | `0x675048` | **COPY** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 163 | `0x67504c` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (ram, 0xd1df00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (unique, 0x100000bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(register, 0x4000, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x67504c` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x67504c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 174 | `0x675050` | **BRANCH** | `` | `(ram, 0x675064, 1)` | Unconditional jump to target address |
| 175 | `0x675060` | **COPY** | `(ram, 0xd9b318, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 176 | `0x675060` | **COPY** | `(unique, 0x1000005d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 177 | `0x675064` | **MULTIEQUAL** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4), (ram, 0x98cb04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1), (ram, 0xd1df00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x675064` | **MULTIEQUAL** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4), (ram, 0xd9b318, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x675064` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (unique, 0x1000005d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x67506c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 189 | `0x67506c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 190 | `0x67506c` | **COPY** | `(ram, 0x98cb04, 4)` | `(ram, 0x98cb04, 4)` | Direct copy/assignment of a value |
| 191 | `0x67506c` | **COPY** | `(ram, 0xd1df00, 1)` | `(ram, 0xd1df00, 1)` | Direct copy/assignment of a value |
| 192 | `0x67506c` | **COPY** | `(ram, 0xd9adf0, 8)` | `(ram, 0xd9adf0, 8)` | Direct copy/assignment of a value |
| 193 | `0x67506c` | **COPY** | `(ram, 0xd9adf8, 8)` | `(ram, 0xd9adf8, 8)` | Direct copy/assignment of a value |
| 194 | `0x67506c` | **COPY** | `(ram, 0xd9ae00, 8)` | `(ram, 0xd9ae00, 8)` | Direct copy/assignment of a value |
| 195 | `0x67506c` | **COPY** | `(ram, 0xd9ae08, 4)` | `(ram, 0xd9ae08, 4)` | Direct copy/assignment of a value |
| 196 | `0x67506c` | **COPY** | `(ram, 0xd9ae10, 8)` | `(ram, 0xd9ae10, 8)` | Direct copy/assignment of a value |
| 197 | `0x67506c` | **COPY** | `(ram, 0xd9ae18, 4)` | `(ram, 0xd9ae18, 4)` | Direct copy/assignment of a value |
| 198 | `0x67506c` | **COPY** | `(ram, 0xd9ae1c, 4)` | `(ram, 0xd9ae1c, 4)` | Direct copy/assignment of a value |
| 199 | `0x67506c` | **COPY** | `(ram, 0xd9b318, 4)` | `(ram, 0xd9b318, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x1000005d, 1) | ? | — | 728 | 729 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 174 | 179 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 348 | 729 | 381 |
| bVar1 | (register, 0x4000, 1) | ? | — | 727 | 729 | 2 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 213 | 742 | 529 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 68 | 403 | 335 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 42 | 403 | 361 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 220 | 403 | 183 |
| SlotNumber | (register, 0x4008, 4) | ? | — | 48 | 194 | 146 |
| FileName | (register, 0x4000, 8) | ? | — | 21 | 28 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNumber | typedef UInt32 dword | 1 |
| FileName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x675064 | COPY@0x67506c |
| pcVar2 | (register, 0x4010, 8) | 0x674f98 | CALL@0x674fac |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 414 | Edges: 413

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x674efc | — |
| block_1 | BlockNode | B1 | 0x674f14 | — |
| block_2 | BlockNode | B2 | 0x674f48 | — |
| block_3 | BlockNode | B3 | 0x674f88 | — |
| block_4 | BlockNode | B4 | 0x674f54 | — |
| block_5 | BlockNode | B5 | 0x674f34 | — |
| block_6 | BlockNode | B6 | 0x674f98 | — |
| block_7 | BlockNode | B7 | 0x674fb0 | — |
| block_8 | BlockNode | B8 | 0x675054 | — |
| block_9 | BlockNode | B9 | 0x674fe8 | — |
| block_10 | BlockNode | B10 | 0x675030 | — |
| block_11 | BlockNode | B11 | 0x67504c | — |
| block_12 | BlockNode | B12 | 0x675064 | — |
| stmt_0 | StmtNode | assignment | 0x674f10 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x674f10 | 1 |
| expr_3 | ExprNode | None (ram, 0x674fb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x674f20 | 2 |
| expr_5 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000009d, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x674f20 | 3 |
| expr_7 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x674f20 | 4 |
| expr_9 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x674f20 | 5 |
| expr_11 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x674f20 | 6 |
| expr_13 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x674f20 | 7 |
| expr_15 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x674f20 | 8 |
| expr_17 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x1c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x674f20 | 9 |
| expr_19 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x1c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x674f20 | 10 |
| expr_21 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x1c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x674f20 | 11 |
| expr_23 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x1c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x674f20 | 12 |
| expr_25 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x1c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x674f20 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xd9a6f4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x674f30 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1df00, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x674f30 | 15 |
| expr_31 | ExprNode | None (ram, 0x674f48, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x674f40 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x98cc0c, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x674f44 | 17 |
| expr_35 | ExprNode | None (ram, 0x674f98, 1) | — | — |
| stmt_36 | StmtNode | call | 0x674f4c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x322b60, 8), (register, 0x4008, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x674f4c | 19 |
| expr_39 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xae, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x674f4c | 20 |
| expr_41 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0xae, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x674f4c | 21 |
| expr_43 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xae, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x674f4c | 22 |
| expr_45 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xae, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x674f4c | 23 |
| expr_47 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xae, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x674f4c | 24 |
| expr_49 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xae, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x674f4c | 25 |
| expr_51 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xae, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x674f4c | 26 |
| expr_53 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xae, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x674f4c | 27 |
| expr_55 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0xae, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x674f4c | 28 |
| expr_57 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xae, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x674f50 | 29 |
| expr_59 | ExprNode | None (ram, 0x674f88, 1), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | call | 0x674f54 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c5, 8) (ram, 0x328840, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x674f54 | 31 |
| expr_63 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xb5, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x674f54 | 32 |
| expr_65 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0xb5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x674f54 | 33 |
| expr_67 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xb5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x674f54 | 34 |
| expr_69 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xb5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x674f54 | 35 |
| expr_71 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xb5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x674f54 | 36 |
| expr_73 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xb5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x674f54 | 37 |
| expr_75 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xb5, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x674f54 | 38 |
| expr_77 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xb5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x674f54 | 39 |
| expr_79 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0xb5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x674f54 | 40 |
| expr_81 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xb5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x674f54 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x674f74 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | call | 0x674f80 | 43 |
| expr_87 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100000ad, 8), (unique, 0x1000007d, 8), (u... | — | — |
| stmt_88 | StmtNode | assignment | 0x674f80 | 44 |
| expr_89 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0xd5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x674f80 | 45 |
| expr_91 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0xd5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x674f80 | 46 |
| expr_93 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0xd5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x674f80 | 47 |
| expr_95 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0xd5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x674f80 | 48 |
| expr_97 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0xd5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x674f80 | 49 |
| expr_99 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0xd5, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x674f80 | 50 |
| expr_101 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0xd5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x674f80 | 51 |
| expr_103 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0xd5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x674f80 | 52 |
| expr_105 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0xd5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x674f80 | 53 |
| expr_107 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0xd5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x674f80 | 54 |
| expr_109 | ExprNode | (unique, 0x1000007d, 8) (const, 0x85b0e7, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x674f80 | 55 |
| expr_111 | ExprNode | (unique, 0x1000008d, 8) (const, 0x85e77a, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x674f80 | 56 |
| expr_113 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x674f80 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xd9a7f8, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x674f84 | 58 |
| expr_117 | ExprNode | None (ram, 0x674fb0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x674f94 | 59 |
| expr_119 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8), (const, 0x98cb08, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x674f98 | 60 |
| expr_121 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x674f98 | 61 |
| expr_123 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x674f98 | 62 |
| expr_125 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x674f98 | 63 |
| expr_127 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x674f98 | 64 |
| expr_129 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x674f98 | 65 |
| expr_131 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x674f98 | 66 |
| expr_133 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x674f98 | 67 |
| expr_135 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x674f98 | 68 |
| expr_137 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x674f98 | 69 |
| expr_139 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x674f98 | 70 |
| expr_141 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x674f9c | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | call | 0x674fac | 72 |
| expr_145 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x100000b5, 8), (unique, 0x10000075, 8), (r... | — | — |
| stmt_146 | StmtNode | assignment | 0x674fac | 73 |
| expr_147 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x44, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x674fac | 74 |
| expr_149 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x44, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x674fac | 75 |
| expr_151 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x44, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x674fac | 76 |
| expr_153 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x44, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x674fac | 77 |
| expr_155 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x44, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x674fac | 78 |
| expr_157 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x44, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x674fac | 79 |
| expr_159 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x44, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x674fac | 80 |
| expr_161 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x44, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x674fac | 81 |
| expr_163 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x44, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x674fac | 82 |
| expr_165 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x44, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x674fac | 83 |
| expr_167 | ExprNode | (unique, 0x10000075, 8) (const, 0x85b0e0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x674fac | 84 |
| expr_169 | ExprNode | (unique, 0x10000085, 8) (const, 0x85e77a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x674fac | 85 |
| expr_171 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xd9a7f8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x674fb0 | 86 |
| expr_173 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x674fb0 | 87 |
| expr_175 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x46, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x674fb0 | 88 |
| expr_177 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x674fb0 | 89 |
| expr_179 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x46, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x674fb0 | 90 |
| expr_181 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x674fb0 | 91 |
| expr_183 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x46, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x674fb0 | 92 |
| expr_185 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x674fb0 | 93 |
| expr_187 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x46, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x674fb0 | 94 |
| expr_189 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x674fb0 | 95 |
| expr_191 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x46, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x674fb0 | 96 |
| expr_193 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x674fb0 | 97 |
| expr_195 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x46, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x674fb0 | 98 |
| expr_197 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x674fb0 | 99 |
| expr_199 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x46, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x674fb0 | 100 |
| expr_201 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x674fb0 | 101 |
| expr_203 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x46, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x674fb0 | 102 |
| expr_205 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x674fb0 | 103 |
| expr_207 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x46, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x674fb0 | 104 |
| expr_209 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x674fb0 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x46, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x674fb0 | 106 |
| expr_213 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_214 | StmtNode | call | 0x674fc4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000a5, 8), (unique, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x674fc4 | 108 |
| expr_217 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x53, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x674fc4 | 109 |
| expr_219 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x53, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x674fc4 | 110 |
| expr_221 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x53, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x674fc4 | 111 |
| expr_223 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x53, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x674fc4 | 112 |
| expr_225 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x53, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x674fc4 | 113 |
| expr_227 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x53, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x674fc4 | 114 |
| expr_229 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x53, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x674fc4 | 115 |
| expr_231 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x53, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x674fc4 | 116 |
| expr_233 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x53, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x674fc4 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x53, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x674fc4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000065, 8) (const, 0x83e378, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x674fc4 | 119 |
| expr_239 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xd9a6f4, 8) | — | — |
| stmt_240 | StmtNode | call | 0x674fdc | 120 |
| expr_241 | ExprNode | None (ram, 0x319540, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x674fdc | 121 |
| expr_243 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x62, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x674fdc | 122 |
| expr_245 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x62, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x674fdc | 123 |
| expr_247 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x62, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x674fdc | 124 |
| expr_249 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x62, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x674fdc | 125 |
| expr_251 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x62, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x674fdc | 126 |
| expr_253 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x62, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x674fdc | 127 |
| expr_255 | ExprNode | (ram, 0xd9ae10, 8) (register, 0x4000, 8), (const, 0x62, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x674fdc | 128 |
| expr_257 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x62, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x674fdc | 129 |
| expr_259 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x62, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x674fdc | 130 |
| expr_261 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x62, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x674fdc | 131 |
| expr_263 | ExprNode | (unique, 0x1000006d, 8) (const, 0x856ffd, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x674fe4 | 132 |
| expr_265 | ExprNode | (unique, 0x31600, 1) (ram, 0xd9ae10, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x674fe4 | 133 |
| expr_267 | ExprNode | None (ram, 0x675054, 1), (unique, 0x31600, 1) | — | — |
| stmt_268 | StmtNode | call | 0x674fe8 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (ram, 0x32bd60, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x674fe8 | 135 |
| expr_271 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x68, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x674fe8 | 136 |
| expr_273 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x68, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x674fe8 | 137 |
| expr_275 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x68, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x674fe8 | 138 |
| expr_277 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x68, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x674fe8 | 139 |
| expr_279 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x68, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x674fe8 | 140 |
| expr_281 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x68, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x674fe8 | 141 |
| expr_283 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x68, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x674fe8 | 142 |
| expr_285 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x68, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x674fe8 | 143 |
| expr_287 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (const, 0x68, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x674fe8 | 144 |
| expr_289 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x68, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67500c | 145 |
| expr_291 | ExprNode | (ram, 0xd9ae18, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x675018 | 146 |
| expr_293 | ExprNode | (ram, 0x98cb04, 4) (const, 0xfde8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x675028 | 147 |
| expr_295 | ExprNode | (ram, 0xd9ae08, 4) (const, 0xfde8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67502c | 148 |
| expr_297 | ExprNode | (unique, 0x31400, 1) (ram, 0xd9adf0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x67502c | 149 |
| expr_299 | ExprNode | None (ram, 0x67504c, 1), (unique, 0x31400, 1) | — | — |
| stmt_300 | StmtNode | call | 0x675038 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xfde9, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x675038 | 151 |
| expr_303 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (const, 0x89, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x675038 | 152 |
| expr_305 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (const, 0x89, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x675038 | 153 |
| expr_307 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (const, 0x89, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x675038 | 154 |
| expr_309 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (const, 0x89, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x675038 | 155 |
| expr_311 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (const, 0x89, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x675038 | 156 |
| expr_313 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (const, 0x89, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x675038 | 157 |
| expr_315 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (const, 0x89, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x675038 | 158 |
| expr_317 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (const, 0x89, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x675038 | 159 |
| expr_319 | ExprNode | (ram, 0xd9ae1c, 4) (register, 0x4000, 4), (const, 0x89, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x675038 | 160 |
| expr_321 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (const, 0x89, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x675048 | 161 |
| expr_323 | ExprNode | (ram, 0xd9ae00, 8) (const, 0xfde9, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x675048 | 162 |
| expr_325 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x67504c | 163 |
| expr_327 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67504c | 164 |
| expr_329 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x67504c | 165 |
| expr_331 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x67504c | 166 |
| expr_333 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x67504c | 167 |
| expr_335 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x67504c | 168 |
| expr_337 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67504c | 169 |
| expr_339 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x67504c | 170 |
| expr_341 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67504c | 171 |
| expr_343 | ExprNode | (ram, 0xd9ae1c, 4) (register, 0x4000, 4), (ram, 0xd9ae1c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67504c | 172 |
| expr_345 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x67504c | 173 |
| expr_347 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x675050 | 174 |
| expr_349 | ExprNode | None (ram, 0x675064, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x675060 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b318, 4) (const, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x675060 | 176 |
| expr_353 | ExprNode | (unique, 0x1000005d, 1) (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x675064 | 177 |
| expr_355 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x675064 | 178 |
| expr_357 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x675064 | 179 |
| expr_359 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x675064 | 180 |
| expr_361 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x675064 | 181 |
| expr_363 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x675064 | 182 |
| expr_365 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x675064 | 183 |
| expr_367 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x675064 | 184 |
| expr_369 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x675064 | 185 |
| expr_371 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x675064 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x675064 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_376 | StmtNode | return | 0x67506c | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x67506c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x67506c | 190 |
| expr_381 | ExprNode | (ram, 0x98cb04, 4) (ram, 0x98cb04, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x67506c | 191 |
| expr_383 | ExprNode | (ram, 0xd1df00, 1) (ram, 0xd1df00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x67506c | 192 |
| expr_385 | ExprNode | (ram, 0xd9adf0, 8) (ram, 0xd9adf0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x67506c | 193 |
| expr_387 | ExprNode | (ram, 0xd9adf8, 8) (ram, 0xd9adf8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x67506c | 194 |
| expr_389 | ExprNode | (ram, 0xd9ae00, 8) (ram, 0xd9ae00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x67506c | 195 |
| expr_391 | ExprNode | (ram, 0xd9ae08, 4) (ram, 0xd9ae08, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67506c | 196 |
| expr_393 | ExprNode | (ram, 0xd9ae10, 8) (ram, 0xd9ae10, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x67506c | 197 |
| expr_395 | ExprNode | (ram, 0xd9ae18, 4) (ram, 0xd9ae18, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67506c | 198 |
| expr_397 | ExprNode | (ram, 0xd9ae1c, 4) (ram, 0xd9ae1c, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x67506c | 199 |
| expr_399 | ExprNode | (ram, 0xd9b318, 4) (ram, 0xd9b318, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x674f10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x674f10 | if ((unique, 0x31600, 1)) goto (ram, 0x674fb0, 1) |  | (ram, 0x674fb0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x674f20 | (ram, 0x32b850, 8)((unique, 0x1000009d, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000009d, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x674f20 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x1c, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x1c, 4) | inferred |
| 4 | 0x674f20 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x1c, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x1c, 4) | inferred |
| 5 | 0x674f20 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x1c, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x674f20 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x1c, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x674f20 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x1c, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x1c, 4) | inferred |
| 8 | 0x674f20 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x1c, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x1c, 4) | inferred |
| 9 | 0x674f20 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x1c, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x1c, 4) | inferred |
| 10 | 0x674f20 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x1c, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x1c, 4) | inferred |
| 11 | 0x674f20 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x1c, 4) | inferred |
| 12 | 0x674f20 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x1c, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x1c, 4) | inferred |
| 13 | 0x674f20 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xd9a6f4, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xd9a6f4, 8) | inferred |
| 14 | 0x674f30 | (unique, 0x31500, 1) = int_equal((ram, 0xd1df00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1df00, 1), (const, 0x0, 1) | inferred |
| 15 | 0x674f30 | if ((unique, 0x31500, 1)) goto (ram, 0x674f48, 1) |  | (ram, 0x674f48, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x674f40 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x98cc0c, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x98cc0c, 8) | inferred |
| 17 | 0x674f44 | branch((ram, 0x674f98, 1)) |  | (ram, 0x674f98, 1) | inferred |
| 18 | 0x674f4c | (register, 0x4000, 1) = (ram, 0x322b60, 8)((register, 0x4008, 4)) | (register, 0x4000, 1) | (ram, 0x322b60, 8), (register, 0x4008, 4) | inferred |
| 19 | 0x674f4c | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xae, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xae, 4) | inferred |
| 20 | 0x674f4c | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0xae, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0xae, 4) | inferred |
| 21 | 0x674f4c | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xae, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xae, 4) | inferred |
| 22 | 0x674f4c | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xae, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xae, 4) | inferred |
| 23 | 0x674f4c | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xae, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xae, 4) | inferred |
| 24 | 0x674f4c | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xae, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xae, 4) | inferred |
| 25 | 0x674f4c | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xae, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xae, 4) | inferred |
| 26 | 0x674f4c | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xae, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xae, 4) | inferred |
| 27 | 0x674f4c | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xae, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xae, 4) | inferred |
| 28 | 0x674f4c | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xae, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xae, 4) | inferred |
| 29 | 0x674f50 | if ((register, 0x4000, 1)) goto (ram, 0x674f88, 1) |  | (ram, 0x674f88, 1), (register, 0x4000, 1) | inferred |
| 30 | 0x674f54 | (unique, 0x100000c5, 8) = (ram, 0x328840, 8)() | (unique, 0x100000c5, 8) | (ram, 0x328840, 8) | inferred |
| 31 | 0x674f54 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xb5, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xb5, 4) | inferred |
| 32 | 0x674f54 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0xb5, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0xb5, 4) | inferred |
| 33 | 0x674f54 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xb5, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xb5, 4) | inferred |
| 34 | 0x674f54 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xb5, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xb5, 4) | inferred |
| 35 | 0x674f54 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xb5, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xb5, 4) | inferred |
| 36 | 0x674f54 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xb5, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xb5, 4) | inferred |
| 37 | 0x674f54 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xb5, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xb5, 4) | inferred |
| 38 | 0x674f54 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xb5, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xb5, 4) | inferred |
| 39 | 0x674f54 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xb5, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xb5, 4) | inferred |
| 40 | 0x674f54 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xb5, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xb5, 4) | inferred |
| 41 | 0x674f54 | (register, 0x4000, 8) = cast((unique, 0x100000c5, 8)) | (register, 0x4000, 8) | (unique, 0x100000c5, 8) | inferred |
| 42 | 0x674f74 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 43 | 0x674f80 | (ram, 0x32ef30, 8)((unique, 0x100000ad, 8), (unique, 0x1000007d, 8), (unique, 0x10000095, 8), (unique, 0x22f00, 4), (register, 0x4000, 8), (unique, 0x1000008d, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x100000ad, 8), (unique, 0x1000007d, 8... | inferred |
| 44 | 0x674f80 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0xd5, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0xd5, 4) | inferred |
| 45 | 0x674f80 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0xd5, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0xd5, 4) | inferred |
| 46 | 0x674f80 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0xd5, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0xd5, 4) | inferred |
| 47 | 0x674f80 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0xd5, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0xd5, 4) | inferred |
| 48 | 0x674f80 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0xd5, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0xd5, 4) | inferred |
| 49 | 0x674f80 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0xd5, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0xd5, 4) | inferred |
| 50 | 0x674f80 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0xd5, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0xd5, 4) | inferred |
| 51 | 0x674f80 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0xd5, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0xd5, 4) | inferred |
| 52 | 0x674f80 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0xd5, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0xd5, 4) | inferred |
| 53 | 0x674f80 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0xd5, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0xd5, 4) | inferred |
| 54 | 0x674f80 | (unique, 0x1000007d, 8) = copy((const, 0x85b0e7, 8)) | (unique, 0x1000007d, 8) | (const, 0x85b0e7, 8) | inferred |
| 55 | 0x674f80 | (unique, 0x1000008d, 8) = copy((const, 0x85e77a, 8)) | (unique, 0x1000008d, 8) | (const, 0x85e77a, 8) | inferred |
| 56 | 0x674f80 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 57 | 0x674f80 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xd9a7f8, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xd9a7f8, 8) | inferred |
| 58 | 0x674f84 | branch((ram, 0x674fb0, 1)) |  | (ram, 0x674fb0, 1) | inferred |
| 59 | 0x674f94 | (register, 0x4010, 8) = ptrsub((const, 0x0, 8), (const, 0x98cb08, 8)) | (register, 0x4010, 8) | (const, 0x0, 8), (const, 0x98cb08, 8) | inferred |
| 60 | 0x674f98 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 61 | 0x674f98 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 62 | 0x674f98 | (ram, 0xd1df00, 1) = phi((ram, 0xd1df00, 1), (ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | inferred |
| 63 | 0x674f98 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 64 | 0x674f98 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 65 | 0x674f98 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 66 | 0x674f98 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 67 | 0x674f98 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 68 | 0x674f98 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 69 | 0x674f98 | (ram, 0xd9ae1c, 4) = phi((ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | inferred |
| 70 | 0x674f98 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 71 | 0x674f9c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 72 | 0x674fac | (ram, 0x32ef30, 8)((unique, 0x100000b5, 8), (unique, 0x10000075, 8), (register, 0x4010, 8), (unique, 0x22f00, 4), (unique, 0x10000085, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x100000b5, 8), (unique, 0x10000075, 8... | inferred |
| 73 | 0x674fac | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x44, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x44, 4) | inferred |
| 74 | 0x674fac | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x44, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x44, 4) | inferred |
| 75 | 0x674fac | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x44, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x44, 4) | inferred |
| 76 | 0x674fac | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x44, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x44, 4) | inferred |
| 77 | 0x674fac | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x44, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x44, 4) | inferred |
| 78 | 0x674fac | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x44, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x44, 4) | inferred |
| 79 | 0x674fac | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x44, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x44, 4) | inferred |
| 80 | 0x674fac | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x44, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x44, 4) | inferred |
| 81 | 0x674fac | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x44, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x44, 4) | inferred |
| 82 | 0x674fac | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x44, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x44, 4) | inferred |
| 83 | 0x674fac | (unique, 0x10000075, 8) = copy((const, 0x85b0e0, 8)) | (unique, 0x10000075, 8) | (const, 0x85b0e0, 8) | inferred |
| 84 | 0x674fac | (unique, 0x10000085, 8) = copy((const, 0x85e77a, 8)) | (unique, 0x10000085, 8) | (const, 0x85e77a, 8) | inferred |
| 85 | 0x674fac | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xd9a7f8, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xd9a7f8, 8) | inferred |
| 86 | 0x674fb0 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 87 | 0x674fb0 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x46, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x46, 4) | inferred |
| 88 | 0x674fb0 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 89 | 0x674fb0 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x46, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x46, 4) | inferred |
| 90 | 0x674fb0 | (ram, 0xd1df00, 1) = phi((ram, 0xd1df00, 1), (ram, 0xd1df00, 1), (ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | inferred |
| 91 | 0x674fb0 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x46, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x46, 4) | inferred |
| 92 | 0x674fb0 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 93 | 0x674fb0 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x46, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x46, 4) | inferred |
| 94 | 0x674fb0 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 95 | 0x674fb0 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x46, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x46, 4) | inferred |
| 96 | 0x674fb0 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 97 | 0x674fb0 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x46, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x46, 4) | inferred |
| 98 | 0x674fb0 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 99 | 0x674fb0 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x46, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x46, 4) | inferred |
| 100 | 0x674fb0 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 101 | 0x674fb0 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x46, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x46, 4) | inferred |
| 102 | 0x674fb0 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 103 | 0x674fb0 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x46, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x46, 4) | inferred |
| 104 | 0x674fb0 | (ram, 0xd9ae1c, 4) = phi((ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | inferred |
| 105 | 0x674fb0 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x46, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x46, 4) | inferred |
| 106 | 0x674fb0 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 107 | 0x674fc4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000a5, 8), (unique, 0x10000065, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000a5, 8), (unique, 0x10000065, 8) | inferred |
| 108 | 0x674fc4 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x53, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x53, 4) | inferred |
| 109 | 0x674fc4 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x53, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x53, 4) | inferred |
| 110 | 0x674fc4 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x53, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x53, 4) | inferred |
| 111 | 0x674fc4 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x53, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x53, 4) | inferred |
| 112 | 0x674fc4 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x53, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x53, 4) | inferred |
| 113 | 0x674fc4 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x53, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x53, 4) | inferred |
| 114 | 0x674fc4 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x53, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x53, 4) | inferred |
| 115 | 0x674fc4 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x53, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x53, 4) | inferred |
| 116 | 0x674fc4 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x53, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x53, 4) | inferred |
| 117 | 0x674fc4 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x53, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x53, 4) | inferred |
| 118 | 0x674fc4 | (unique, 0x10000065, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000065, 8) | (const, 0x83e378, 8) | inferred |
| 119 | 0x674fc4 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd9a6f4, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xd9a6f4, 8) | inferred |
| 120 | 0x674fdc | (ram, 0x319540, 8)((unique, 0x1000006d, 8)) |  | (ram, 0x319540, 8), (unique, 0x1000006d, 8) | inferred |
| 121 | 0x674fdc | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x62, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x62, 4) | inferred |
| 122 | 0x674fdc | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x62, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x62, 4) | inferred |
| 123 | 0x674fdc | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x62, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x62, 4) | inferred |
| 124 | 0x674fdc | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x62, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x62, 4) | inferred |
| 125 | 0x674fdc | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x62, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x62, 4) | inferred |
| 126 | 0x674fdc | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x62, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x62, 4) | inferred |
| 127 | 0x674fdc | (ram, 0xd9ae10, 8) = indirect((register, 0x4000, 8), (const, 0x62, 4)) | (ram, 0xd9ae10, 8) | (register, 0x4000, 8), (const, 0x62, 4) | inferred |
| 128 | 0x674fdc | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x62, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x62, 4) | inferred |
| 129 | 0x674fdc | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x62, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x62, 4) | inferred |
| 130 | 0x674fdc | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x62, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x62, 4) | inferred |
| 131 | 0x674fdc | (unique, 0x1000006d, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000006d, 8) | (const, 0x856ffd, 8) | inferred |
| 132 | 0x674fe4 | (unique, 0x31600, 1) = int_equal((ram, 0xd9ae10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd9ae10, 8), (const, 0x0, 8) | inferred |
| 133 | 0x674fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x675054, 1) |  | (ram, 0x675054, 1), (unique, 0x31600, 1) | inferred |
| 134 | 0x674fe8 | (register, 0x4000, 4) = (ram, 0x32bd60, 8)((ram, 0xd9ae10, 8)) | (register, 0x4000, 4) | (ram, 0x32bd60, 8), (ram, 0xd9ae10, 8) | inferred |
| 135 | 0x674fe8 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x68, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x68, 4) | inferred |
| 136 | 0x674fe8 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x68, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x68, 4) | inferred |
| 137 | 0x674fe8 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x68, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x68, 4) | inferred |
| 138 | 0x674fe8 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x68, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x68, 4) | inferred |
| 139 | 0x674fe8 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x68, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x68, 4) | inferred |
| 140 | 0x674fe8 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x68, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x68, 4) | inferred |
| 141 | 0x674fe8 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x68, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x68, 4) | inferred |
| 142 | 0x674fe8 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x68, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x68, 4) | inferred |
| 143 | 0x674fe8 | (ram, 0xd9ae1c, 4) = indirect((ram, 0xd9ae1c, 4), (const, 0x68, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (const, 0x68, 4) | inferred |
| 144 | 0x674fe8 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x68, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x68, 4) | inferred |
| 145 | 0x67500c | (ram, 0xd9ae18, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ae18, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x675018 | (ram, 0x98cb04, 4) = copy((const, 0xfde8, 4)) | (ram, 0x98cb04, 4) | (const, 0xfde8, 4) | inferred |
| 147 | 0x675028 | (ram, 0xd9ae08, 4) = copy((const, 0xfde8, 4)) | (ram, 0xd9ae08, 4) | (const, 0xfde8, 4) | inferred |
| 148 | 0x67502c | (unique, 0x31400, 1) = int_equal((ram, 0xd9adf0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd9adf0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x67502c | if ((unique, 0x31400, 1)) goto (ram, 0x67504c, 1) |  | (ram, 0x67504c, 1), (unique, 0x31400, 1) | inferred |
| 150 | 0x675038 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xfde9, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xfde9, 8) | inferred |
| 151 | 0x675038 | (ram, 0x98cb04, 4) = indirect((ram, 0x98cb04, 4), (const, 0x89, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (const, 0x89, 4) | inferred |
| 152 | 0x675038 | (ram, 0xd1df00, 1) = indirect((ram, 0xd1df00, 1), (const, 0x89, 4)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (const, 0x89, 4) | inferred |
| 153 | 0x675038 | (ram, 0xd9adf0, 8) = indirect((ram, 0xd9adf0, 8), (const, 0x89, 4)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (const, 0x89, 4) | inferred |
| 154 | 0x675038 | (ram, 0xd9adf8, 8) = indirect((ram, 0xd9adf8, 8), (const, 0x89, 4)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (const, 0x89, 4) | inferred |
| 155 | 0x675038 | (ram, 0xd9ae00, 8) = indirect((ram, 0xd9ae00, 8), (const, 0x89, 4)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (const, 0x89, 4) | inferred |
| 156 | 0x675038 | (ram, 0xd9ae08, 4) = indirect((ram, 0xd9ae08, 4), (const, 0x89, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (const, 0x89, 4) | inferred |
| 157 | 0x675038 | (ram, 0xd9ae10, 8) = indirect((ram, 0xd9ae10, 8), (const, 0x89, 4)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (const, 0x89, 4) | inferred |
| 158 | 0x675038 | (ram, 0xd9ae18, 4) = indirect((ram, 0xd9ae18, 4), (const, 0x89, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (const, 0x89, 4) | inferred |
| 159 | 0x675038 | (ram, 0xd9ae1c, 4) = indirect((register, 0x4000, 4), (const, 0x89, 4)) | (ram, 0xd9ae1c, 4) | (register, 0x4000, 4), (const, 0x89, 4) | inferred |
| 160 | 0x675038 | (ram, 0xd9b318, 4) = indirect((ram, 0xd9b318, 4), (const, 0x89, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (const, 0x89, 4) | inferred |
| 161 | 0x675048 | (ram, 0xd9ae00, 8) = copy((const, 0xfde9, 8)) | (ram, 0xd9ae00, 8) | (const, 0xfde9, 8) | inferred |
| 162 | 0x675048 | (unique, 0x100000bd, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8) | inferred |
| 163 | 0x67504c | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 164 | 0x67504c | (ram, 0xd1df00, 1) = phi((ram, 0xd1df00, 1), (ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | inferred |
| 165 | 0x67504c | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (register, 0x4000, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x67504c | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (unique, 0x100000bd, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (unique, 0x100000bd, 8) | inferred |
| 167 | 0x67504c | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 168 | 0x67504c | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 169 | 0x67504c | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 170 | 0x67504c | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 171 | 0x67504c | (ram, 0xd9ae1c, 4) = phi((register, 0x4000, 4), (ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (register, 0x4000, 4), (ram, 0xd9ae1c, 4) | inferred |
| 172 | 0x67504c | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 173 | 0x67504c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 174 | 0x675050 | branch((ram, 0x675064, 1)) |  | (ram, 0x675064, 1) | inferred |
| 175 | 0x675060 | (ram, 0xd9b318, 4) = copy((const, 0x4, 4)) | (ram, 0xd9b318, 4) | (const, 0x4, 4) | inferred |
| 176 | 0x675060 | (unique, 0x1000005d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000005d, 1) | (const, 0x0, 1) | inferred |
| 177 | 0x675064 | (ram, 0x98cb04, 4) = phi((ram, 0x98cb04, 4), (ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4), (ram, 0x98cb04, 4) | inferred |
| 178 | 0x675064 | (ram, 0xd1df00, 1) = phi((ram, 0xd1df00, 1), (ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1), (ram, 0xd1df00, 1) | inferred |
| 179 | 0x675064 | (ram, 0xd9adf0, 8) = phi((ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8), (ram, 0xd9adf0, 8) | inferred |
| 180 | 0x675064 | (ram, 0xd9adf8, 8) = phi((ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8), (ram, 0xd9adf8, 8) | inferred |
| 181 | 0x675064 | (ram, 0xd9ae00, 8) = phi((ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8), (ram, 0xd9ae00, 8) | inferred |
| 182 | 0x675064 | (ram, 0xd9ae08, 4) = phi((ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4), (ram, 0xd9ae08, 4) | inferred |
| 183 | 0x675064 | (ram, 0xd9ae10, 8) = phi((ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8), (ram, 0xd9ae10, 8) | inferred |
| 184 | 0x675064 | (ram, 0xd9ae18, 4) = phi((ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4), (ram, 0xd9ae18, 4) | inferred |
| 185 | 0x675064 | (ram, 0xd9ae1c, 4) = phi((ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4), (ram, 0xd9ae1c, 4) | inferred |
| 186 | 0x675064 | (ram, 0xd9b318, 4) = phi((ram, 0xd9b318, 4), (ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4), (ram, 0xd9b318, 4) | inferred |
| 187 | 0x675064 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (unique, 0x1000005d, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (unique, 0x1000005d, 1) | inferred |
| 188 | 0x67506c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 189 | 0x67506c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 190 | 0x67506c | (ram, 0x98cb04, 4) = copy((ram, 0x98cb04, 4)) | (ram, 0x98cb04, 4) | (ram, 0x98cb04, 4) | inferred |
| 191 | 0x67506c | (ram, 0xd1df00, 1) = copy((ram, 0xd1df00, 1)) | (ram, 0xd1df00, 1) | (ram, 0xd1df00, 1) | inferred |
| 192 | 0x67506c | (ram, 0xd9adf0, 8) = copy((ram, 0xd9adf0, 8)) | (ram, 0xd9adf0, 8) | (ram, 0xd9adf0, 8) | inferred |
| 193 | 0x67506c | (ram, 0xd9adf8, 8) = copy((ram, 0xd9adf8, 8)) | (ram, 0xd9adf8, 8) | (ram, 0xd9adf8, 8) | inferred |
| 194 | 0x67506c | (ram, 0xd9ae00, 8) = copy((ram, 0xd9ae00, 8)) | (ram, 0xd9ae00, 8) | (ram, 0xd9ae00, 8) | inferred |
| 195 | 0x67506c | (ram, 0xd9ae08, 4) = copy((ram, 0xd9ae08, 4)) | (ram, 0xd9ae08, 4) | (ram, 0xd9ae08, 4) | inferred |
| 196 | 0x67506c | (ram, 0xd9ae10, 8) = copy((ram, 0xd9ae10, 8)) | (ram, 0xd9ae10, 8) | (ram, 0xd9ae10, 8) | inferred |
| 197 | 0x67506c | (ram, 0xd9ae18, 4) = copy((ram, 0xd9ae18, 4)) | (ram, 0xd9ae18, 4) | (ram, 0xd9ae18, 4) | inferred |
| 198 | 0x67506c | (ram, 0xd9ae1c, 4) = copy((ram, 0xd9ae1c, 4)) | (ram, 0xd9ae1c, 4) | (ram, 0xd9ae1c, 4) | inferred |
| 199 | 0x67506c | (ram, 0xd9b318, 4) = copy((ram, 0xd9b318, 4)) | (ram, 0xd9b318, 4) | (ram, 0xd9b318, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x674efc\n0x674f10"]
    BB1["Block 1\n0x674f14\n0x674f30"]
    BB2["Block 2\n0x674f48\n0x674f50"]
    BB3["Block 3\n0x674f88\n0x674f94"]
    BB4["Block 4\n0x674f54\n0x674f84"]
    BB5["Block 5\n0x674f34\n0x674f44"]
    BB6["Block 6\n0x674f98\n0x674fac"]
    BB7["Block 7\n0x674fb0\n0x674fe4"]
    BB8["Block 8\n0x675054\n0x675060"]
    BB9["Block 9\n0x674fe8\n0x67502c"]
    BB10["Block 10\n0x675030\n0x675048"]
    BB11["Block 11\n0x67504c\n0x675050"]
    BB12["Block 12\n0x675064\n0x67506c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674efc | 0x674f10 | 0 | 2 |
| 1 | 0x674f14 | 0x674f30 | 1 | 2 |
| 2 | 0x674f48 | 0x674f50 | 1 | 2 |
| 3 | 0x674f88 | 0x674f94 | 1 | 1 |
| 4 | 0x674f54 | 0x674f84 | 1 | 1 |
| 5 | 0x674f34 | 0x674f44 | 1 | 1 |
| 6 | 0x674f98 | 0x674fac | 2 | 1 |
| 7 | 0x674fb0 | 0x674fe4 | 3 | 2 |
| 8 | 0x675054 | 0x675060 | 1 | 1 |
| 9 | 0x674fe8 | 0x67502c | 1 | 2 |
| 10 | 0x675030 | 0x675048 | 1 | 1 |
| 11 | 0x67504c | 0x675050 | 2 | 1 |
| 12 | 0x675064 | 0x67506c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x674efc\n0x674f13"]
    BB1["Block 1\n0x674f14\n0x674f33"]
    BB2["Block 2\n0x674f34\n0x674f47"]
    BB3["Block 3\n0x674f48\n0x674f53"]
    BB4["Block 4\n0x674f54\n0x674f7f"]
    BB5["Block 5\n0x674f80\n0x674f87"]
    BB6["Block 6\n0x674f88\n0x674f97"]
    BB7["Block 7\n0x674f98\n0x674fab"]
    BB8["Block 8\n0x674fac\n0x674faf"]
    BB9["Block 9\n0x674fb0\n0x674fe7"]
    BB10["Block 10\n0x674fe8\n0x67502f"]
    BB11["Block 11\n0x675030\n0x67504b"]
    BB12["Block 12\n0x67504c\n0x675053"]
    BB13["Block 13\n0x675054\n0x675063"]
    BB14["Block 14\n0x675064\n0x67506f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x674efc | 0x674f13 | 6 |
| 1 | 0x674f14 | 0x674f33 | 8 |
| 2 | 0x674f34 | 0x674f47 | 5 |
| 3 | 0x674f48 | 0x674f53 | 3 |
| 4 | 0x674f54 | 0x674f7f | 11 |
| 5 | 0x674f80 | 0x674f87 | 2 |
| 6 | 0x674f88 | 0x674f97 | 4 |
| 7 | 0x674f98 | 0x674fab | 5 |
| 8 | 0x674fac | 0x674faf | 1 |
| 9 | 0x674fb0 | 0x674fe7 | 14 |
| 10 | 0x674fe8 | 0x67502f | 18 |
| 11 | 0x675030 | 0x67504b | 7 |
| 12 | 0x67504c | 0x675053 | 2 |
| 13 | 0x675054 | 0x675063 | 4 |
| 14 | 0x675064 | 0x67506f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNumber | typedef UInt32 dword |
| parameter | FileName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x322b60, 8) |
| call_arg | callee: (ram, 0x328840, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32bd60, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenFileForReading["OpenFileForReading"]
    CheckDataNotCorrupt_caller["CheckDataNotCorrupt"]
    CheckDataNotCorrupt_caller --> OpenFileForReading
    strcpy_callee["strcpy"]
    OpenFileForReading -->|"call"| strcpy_callee
    IsCloudSlot_callee["IsCloudSlot"]
    OpenFileForReading -->|"call"| IsCloudSlot_callee
    GetRockstarID_callee["GetRockstarID"]
    OpenFileForReading -->|"call"| GetRockstarID_callee
    sprintf_callee["sprintf"]
    OpenFileForReading -->|"call"| sprintf_callee
    sprintf_callee["sprintf"]
    OpenFileForReading -->|"call"| sprintf_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    OpenFileForReading -->|"call"| SetDirMyDocuments_callee
    OpenFile_callee["OpenFile"]
    OpenFileForReading -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    OpenFileForReading -->|"call"| SetDir_callee
    GetTotalSize_callee["GetTotalSize"]
    OpenFileForReading -->|"call"| GetTotalSize_callee
    operator_new___callee["operator.new[]"]
    OpenFileForReading -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckDataNotCorrupt` | `CGenericGameStorage` | `0x675874` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x674f20` | No | Yes | strcpy |
| `IsCloudSlot` | `—` | `0x322b60` | `0x674f4c` | No | Yes | IsCloudSlot |
| `GetRockstarID` | `<EXTERNAL>` | `0x328840` | `0x674f54` | No | Yes | GetRockstarID |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x674f80` | No | Yes | sprintf |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x674fac` | No | Yes | sprintf |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x674fb0` | No | Yes | SetDirMyDocuments |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x674fc4` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x674fdc` | No | Yes | SetDir |
| `GetTotalSize` | `CFileMgr` | `0x32bd60` | `0x674fe8` | No | Yes | GetTotalSize |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x675038` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bec0` | — | — | INDIRECTION | No | Yes |
| `0x8dece8` | — | — | DATA | No | Yes |
| `0x67589c` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | Yes | Yes |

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

